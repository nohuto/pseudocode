/*
 * XREFs of ??$GenericWriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z @ 0x18024BFC4
 * Callers:
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x18025A290 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x180259CD4 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$WriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z @ 0x18025A2D4 (--$WriteVariableUnsigned@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@I@bond@@YAXAEAV-$Outpu.c)
 */

__int64 __fastcall bond::GenericWriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v3; // ebx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2 >> 7;
  if ( a2 >> 7 )
  {
    v5 = a2 | 0x80;
    bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(a1, &v5);
    return bond::WriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>(a1, v3);
  }
  else
  {
    v5 = a2;
    return bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(a1, &v5);
  }
}
