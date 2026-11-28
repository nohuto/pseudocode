/*
 * XREFs of ??$Write@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18025A144
 * Callers:
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18024BE3C (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo.c)
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x180259CD4 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x18025A290 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Write<std::vector<int>>(
        __int64 **a1,
        int **a2)
{
  __int64 *v3; // rsi
  __int64 v5; // rbx
  __int64 v6; // rcx
  char result; // al
  __int64 v8; // rcx
  int *v9; // rbx
  int *v10; // rdi
  int v11; // eax
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  v5 = a2[1] - *a2;
  if ( *((_WORD *)*a1 + 8) == 2 && (unsigned int)v5 < 7 )
  {
    v6 = *v3;
    v12 = (32 * (v5 + 1)) | 0x10;
    result = bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v6, &v12);
  }
  else
  {
    v8 = *v3;
    v12 = 16;
    bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v8, &v12);
    result = bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(*v3, (unsigned int)v5);
  }
  v9 = *a2;
  v10 = a2[1];
  while ( v9 != v10 )
  {
    v11 = *v9++;
    result = bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(
               **a1,
               (2 * v11) ^ (unsigned int)((unsigned __int64)v11 >> 31));
  }
  return result;
}
