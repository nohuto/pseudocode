/*
 * XREFs of ??$Serialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@YAXAEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@0@@Z @ 0x18002D7DC
 * Callers:
 *     ??$marshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBURadialControllerSettings@Input@Data@Windows@@@Z @ 0x1801D05BC (--$marshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$com_ptr_t@UI.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x1801D090C (--$marshal@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@.c)
 * Callees:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18002CCB8 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_18002CCB8.c)
 */

char __fastcall bond::Serialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  v3 = a2;
  v4 = 0;
  return bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
           &v3,
           a1);
}
