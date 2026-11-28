/*
 * XREFs of ??$DoublePassApply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801FAA48
 * Callers:
 *     ??$Apply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerSettingsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x1801F4154 (--$Apply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@s_ea_1801F4154.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ @ 0x1800E3410 (--1-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ.c)
 *     ?WithPass0@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAA?AUPass1@12@AEAV?$CompactBinaryWriter@VOutputCounter@bond@@@2@@Z @ 0x1800EA40C (-WithPass0@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@QEAA-AU.c)
 *     ??$Apply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerSettingsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x1801F4154 (--$Apply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@s_ea_1801F4154.c)
 *     ??$Read@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@AEBV?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180200C88 (--$Read@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V-$Marshaler@V-$CompactBinaryW.c)
 *     ??$Rebind@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA?AV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@AEAV?$CompactBinaryWriter@VOutputCounter@bond@@@1@@Z @ 0x18020A074 (--$Rebind@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@-$Serializer@V-$CompactBinaryWrite.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::Marshaler<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v8; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v9[3]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+48h] [rbp-C0h] BYREF
  char v11; // [rsp+50h] [rbp-B8h]
  _QWORD v12[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v13; // [rsp+78h] [rbp-90h]
  int v14; // [rsp+80h] [rbp-88h]
  int v15; // [rsp+84h] [rbp-84h]
  char v16; // [rsp+88h] [rbp-80h] BYREF
  char *v17; // [rsp+188h] [rbp+80h]
  int v18; // [rsp+190h] [rbp+88h]
  int v19; // [rsp+194h] [rbp+8Ch]
  char v20; // [rsp+198h] [rbp+90h] BYREF
  char *v21; // [rsp+298h] [rbp+190h]

  v9[2] = -2LL;
  v3 = a1;
  LODWORD(v8) = 0;
  v4 = *a1;
  v12[0] = &v8;
  LOWORD(v13) = *(_WORD *)(v4 + 16);
  v14 = 0;
  v15 = 64;
  v17 = &v16;
  v18 = 0;
  v19 = 64;
  v21 = &v20;
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Rebind<bond::CompactBinaryWriter<bond::OutputCounter>>(
         64LL,
         v9,
         v12);
  v10 = a2;
  v11 = 0;
  bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache> const &>>::Read<Windows::Data::Input::RadialControllerSettingsCache::Schema,bond::Marshaler<bond::CompactBinaryWriter<bond::OutputCounter>>>(
    &v10,
    v6,
    v5);
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WithPass0(*v3, v9, (__int64)v12);
  LOBYTE(v3) = bond::Apply<bond::Marshaler<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::Input::RadialControllerSettingsCache>(
                 (__int64)v3,
                 a2);
  *(_QWORD *)(v9[0] + 8LL) = 0LL;
  bond::CompactBinaryWriter<bond::OutputCounter>::~CompactBinaryWriter<bond::OutputCounter>((__int64)v12);
  return (char)v3;
}
