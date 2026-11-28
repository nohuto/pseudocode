/*
 * XREFs of ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x1800C6E30
 * Callers:
 *     ??$Field@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x1800C5F4C (--$Field@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@-$Serializer_ea_1800C5F4C.c)
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1801C88C4 (--$Field@H@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMet.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801C8B64 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputCounte.c)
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
        if ( v5 < 0x80 )
          *result += 4;
        else
          *result += 5;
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
