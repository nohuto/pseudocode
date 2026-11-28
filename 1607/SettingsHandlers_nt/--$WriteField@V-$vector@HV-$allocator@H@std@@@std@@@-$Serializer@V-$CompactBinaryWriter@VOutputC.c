/*
 * XREFs of ??$WriteField@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18025A1F8
 * Callers:
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18024BE94 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputCounte.c)
 * Callees:
 *     ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x180259D48 (--$Write@H@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x18026F814 (-WriteFieldBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_en.c)
 */

_DWORD *__fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::WriteField<std::vector<int>>(
        _QWORD *a1,
        __int64 a2)
{
  int **v2; // r9
  _DWORD ***v3; // r11
  _DWORD **v4; // r8
  __int64 v5; // rdx
  _DWORD *result; // rax
  int *v7; // r8
  int *v8; // r10
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx

  bond::CompactBinaryWriter<bond::OutputCounter>::WriteFieldBegin(*a1, a2, (unsigned __int16)a2);
  v4 = *v3;
  v5 = v2[1] - *v2;
  if ( *((_WORD *)*v3 + 8) == 2 && (unsigned int)v5 < 7 )
  {
    result = *v4;
LABEL_4:
    ++*result;
    goto LABEL_5;
  }
  v9 = (unsigned int)v5 >> 7;
  ++**v4;
  result = *v4;
  if ( !v9 )
    goto LABEL_4;
  v10 = v9 >> 7;
  if ( v10 )
  {
    v11 = v10 >> 7;
    if ( v11 )
    {
      if ( (v11 & 0xFFFFFF80) != 0 )
        *result += 5;
      else
        *result += 4;
    }
    else
    {
      *result += 3;
    }
  }
  else
  {
    *result += 2;
  }
LABEL_5:
  v7 = *v2;
  v8 = v2[1];
  while ( v7 != v8 )
    result = bond::CompactBinaryWriter<bond::OutputCounter>::Write<int>(*v3, v7);
  return result;
}
