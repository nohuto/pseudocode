/*
 * XREFs of ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x180259D48
 * Callers:
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x18024BBA0 (--$Field@H@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMet.c)
 *     ??$WriteField@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18025A1F8 (--$WriteField@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputC.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall bond::CompactBinaryWriter<bond::OutputCounter>::Write<int>(_DWORD **a1, int *a2)
{
  _DWORD *result; // rax
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx

  result = *a1;
  v3 = ((2 * *a2) ^ (unsigned int)(*a2 >> 31)) >> 7;
  if ( v3 )
  {
    v4 = v3 >> 7;
    if ( v4 )
    {
      v5 = v4 >> 7;
      if ( v5 )
      {
        if ( (v5 & 0xFFFFFF80) != 0 )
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
  }
  else
  {
    ++*result;
  }
  return result;
}
