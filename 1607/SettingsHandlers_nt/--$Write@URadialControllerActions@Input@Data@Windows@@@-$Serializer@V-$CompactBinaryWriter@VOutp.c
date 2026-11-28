/*
 * XREFs of ??$Write@URadialControllerActions@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x180259D8C
 * Callers:
 *     ??$Field@URadialControllerActions@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x18024BC28 (--$Field@URadialControllerActions@Input@Data@Windows@@@-$Serializer@V-$CompactBinaryWriter@VOutp.c)
 *     ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x180259F20 (--$Write@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadi_ea_180259F20.c)
 * Callees:
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x18025028C (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$Compac_ea_18025028C.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<Windows::Data::Input::RadialControllerActions>(
        _QWORD **a1,
        _QWORD *a2)
{
  _QWORD *v3; // [rsp+20h] [rbp-38h] BYREF
  char v4; // [rsp+28h] [rbp-30h]
  _QWORD *v5; // [rsp+30h] [rbp-28h] BYREF
  char v6; // [rsp+38h] [rbp-20h]

  v3 = *a1;
  v5 = a2;
  v4 = 0;
  v6 = 0;
  return bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActions const &,bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>>::Read<Windows::Data::Input::RadialControllerActions::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
           &v5,
           (__int64)a2,
           &v3);
}
