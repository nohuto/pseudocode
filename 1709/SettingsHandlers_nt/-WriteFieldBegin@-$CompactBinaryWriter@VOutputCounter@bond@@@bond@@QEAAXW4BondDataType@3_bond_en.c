/*
 * XREFs of ?WriteFieldBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800CD1D4
 * Callers:
 *     ??$Field@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x1800C5F4C (--$Field@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@-$Serializer_ea_1800C5F4C.c)
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1801C88C4 (--$Field@H@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMet.c)
 *     ??$Field@URadialControllerActions@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801C893C (--$Field@URadialControllerActions@Input@Data@Windows@@@-$Serializer@V-$CompactBinaryWriter@VOutp.c)
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801C89E0 (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serialize_ea_1801C89E0.c)
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801C8A80 (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadi_ea_1801C8A80.c)
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801C8B04 (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ve_ea_1801C8B04.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801C8B64 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputCounte.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall bond::CompactBinaryWriter<bond::OutputCounter>::WriteFieldBegin(
        _DWORD **a1,
        __int64 a2,
        unsigned __int16 a3)
{
  _DWORD *v3; // rax
  _DWORD *result; // rax

  if ( a3 <= 5u )
    goto LABEL_4;
  v3 = *a1;
  if ( a3 <= 0xFFu )
  {
    ++*v3;
LABEL_4:
    result = *a1;
    ++**a1;
    return result;
  }
  ++*v3;
  result = *a1;
  **a1 += 2;
  return result;
}
