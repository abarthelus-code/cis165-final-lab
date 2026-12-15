# cis165-final-lab



Test / data	                                                                      Expected result
Assigned five records	                                  Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7. |Order Matches|         
Assigned records already in sorted order	                    Same five records and pairings, in the same order.    |Matches|
Assigned records in reverse name order	                  Same expected ascending records; checks multiple moves/swaps.|Matches|

Deebo 219 3.1                                             Brock       262     3.8
Mac 220 2.7                                               Christian   217     3.5
Brock 262 3.8                                             Deebo       219     3.1            | Everything Matches |
Christian 217 3.5                                         George      218     3.4
George 218 3.4                                            Mac         220     2.7
Temporarily missing or renamed student.txt	              Clear file-open error; program does not claim success. | Matches |

Final run with assigned student.txt restored	Submitted sorted_student.txt matches the assigned expected records and uses aligned columns.
- Matches


Explain Your Code

How do you read the three fields, and how do you keep each record together during sorting?
- I used a loop to read the names id's and the GPA's and put them in different arrays. I swap everything together so they stay together.
Name the sorting algorithm you used and trace one pass or insertion with the assigned records.
- I used Bubble Sort.
  Alex Maria John Zoe Brian
  Alex and Maria - No swap
  Maria and John - swap (Alex John Maria Zoe Brian)
  Maria and Zoe - No swap
  Zoe and Brian - Swap (Alex John Maria Brian Zoe)
  
  Alex        1023    3.8   
  John        1001    3.9   
  Maria       1044    3.2   
  Brian       1033    3.6   
  Zoe         1066    2.7

How do you ensure an already sorted file and a reverse-ordered file both work?
- if a file is sorted no swaps would happen and if it was reversed it would keep swapping till its sorted.

How do fstream, setw, your working directory, and the file-open checks affect the result? If you attempt the optional average, show its calculation.
- Fstream lets it open the file student.txt, setw makes the columns line up and the working directory allows it to create sorted_student.txt.
  the file open check affects the result because if there isn't a file it will display a error message.

To run code open file in onlineGDB put on c++ and attach the file of student records then click "Run". 
  
  
