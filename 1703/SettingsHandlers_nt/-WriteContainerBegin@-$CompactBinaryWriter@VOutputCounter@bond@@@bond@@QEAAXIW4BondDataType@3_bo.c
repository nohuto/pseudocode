/*
 * XREFs of ?WriteContainerBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802197D0
 * Callers:
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801FB264 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputCounte.c)
 *     ??$Write@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x18020BB80 (--$Write@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialCont.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall bond::CompactBinaryWriter<bond::OutputCounter>::WriteContainerBegin(__int64 a1, unsigned int a2)
{
  _DWORD *result; // rax
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx

  if ( *(_WORD *)(a1 + 16) == 2 && a2 < 7 )
  {
    result = *(_DWORD **)a1;
LABEL_4:
    ++*result;
    return result;
  }
  v3 = a2 >> 7;
  ++**(_DWORD **)a1;
  result = *(_DWORD **)a1;
  if ( !v3 )
    goto LABEL_4;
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
  return result;
}
