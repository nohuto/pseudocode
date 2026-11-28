/*
 * XREFs of ??$Apply@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBURadialControllerSettings@Input@Data@Windows@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@RadialControllerSettings@Input@Data@Windows@@@Z @ 0x18002CBD0
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18002CCB8 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_18002CCB8.c)
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800C6DCC (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ?WriteStructBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z @ 0x1800CD1FC (-WriteStructBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@.c)
 *     ??$Field@URadialControllerActions@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801C88F4 (--$Field@URadialControllerActions@Input@Data@Windows@@@-$Serializer@V-$CompactBinaryWriter@V-$Ou.c)
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801C8AB8 (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialC.c)
 */

char __fastcall bond::StaticParser<Windows::Data::Input::RadialControllerSettings const &>::Apply<Windows::Data::Input::RadialControllerSettings::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>>(
        _QWORD *a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  char v8; // di
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = a3;
  LOBYTE(a3) = *((_BYTE *)a2 + 8);
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteStructBegin(
    *a2,
    &Windows::Data::Input::RadialControllerSettings::Schema::metadata,
    a3);
  v8 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<Windows::Data::Input::RadialControllerActions>(
         a2,
         v5,
         v6,
         *a1);
  if ( !v8 )
    v8 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
           a2,
           v7,
           v9,
           *a1 + 104LL);
  v10 = **a2;
  LOBYTE(v12) = *((_BYTE *)a2 + 8) != 0;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v10, &v12);
  return v8;
}
