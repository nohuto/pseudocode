/*
 * XREFs of ??$Apply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerSettingsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x180246234
 * Callers:
 *     ??$DoublePassApply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18024B6A8 (--$DoublePassApply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$all_ea_18024B6A8.c)
 *     ??$marshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBURadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x18025F8A4 (--$marshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$com_ptr.c)
 * Callees:
 *     ??$DoublePassApply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18024B6A8 (--$DoublePassApply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$all_ea_18024B6A8.c)
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x18024BDAC (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadi_ea_18024BDAC.c)
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x180259CD4 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ?Begin@?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2@@Z @ 0x18026AF00 (-Begin@-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond.c)
 */

char __fastcall bond::Apply<bond::Marshaler<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::Input::RadialControllerSettingsCache>(
        _BYTE *a1,
        __int64 a2)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // di
  __int64 v8; // rcx
  bool v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_WORD *)(*(_QWORD *)a1 + 16LL) == 2 && !*(_QWORD *)(*(_QWORD *)a1 + 8LL) )
    return bond::detail::DoublePassApply<bond::Marshaler<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(a1);
  bond::Marshaler<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Begin(a1);
  v7 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
         a1,
         v5,
         v6,
         a2);
  v8 = **(_QWORD **)a1;
  v9 = a1[8] != 0;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v8, &v9);
  return v7;
}
