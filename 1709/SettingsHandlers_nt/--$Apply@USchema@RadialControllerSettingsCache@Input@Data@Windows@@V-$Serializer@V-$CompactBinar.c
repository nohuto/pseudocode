/*
 * XREFs of ??$Apply@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBURadialControllerSettingsCache@Input@Data@Windows@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x18002CC54
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerSettingsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x18002CCF8 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_18002CCF8.c)
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800C6DCC (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ?WriteStructBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z @ 0x1800CD1FC (-WriteStructBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@.c)
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801C8A34 (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerA.c)
 */

char __fastcall bond::StaticParser<Windows::Data::Input::RadialControllerSettingsCache const &>::Apply<Windows::Data::Input::RadialControllerSettingsCache::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>>(
        _QWORD *a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  LOBYTE(a3) = *((_BYTE *)a2 + 8);
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteStructBegin(
    *a2,
    &Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata,
    a3);
  LOBYTE(a1) = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
                 a2,
                 v5,
                 v6,
                 *a1);
  v7 = **a2;
  LOBYTE(v9) = *((_BYTE *)a2 + 8) != 0;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v7, &v9);
  return (char)a1;
}
