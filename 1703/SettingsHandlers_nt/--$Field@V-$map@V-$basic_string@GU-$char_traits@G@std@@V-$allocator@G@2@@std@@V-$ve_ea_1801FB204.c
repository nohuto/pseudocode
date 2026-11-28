/*
 * XREFs of ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801FB204
 * Callers:
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerSettings@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerSettings@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180200BA8 (--$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Marshaler@V-$CompactBinaryWriter.c)
 * Callees:
 *     ?WriteFieldBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800EA6E0 (-WriteFieldBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_en.c)
 *     ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x18020BF64 (--$Write@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ve_ea_18020BF64.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
        _DWORD ***a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r9
  __int64 v5; // r10

  if ( dword_18040F1C0 || *(_DWORD *)(a4 + 8) )
  {
    bond::CompactBinaryWriter<bond::OutputCounter>::WriteFieldBegin(*a1, a2, 0x28u);
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
      v5,
      v4);
  }
  return 0;
}
