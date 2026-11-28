/*
 * XREFs of ??$marshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBURadialControllerSettings@Input@Data@Windows@@@Z @ 0x18025F740
 * Callers:
 *     ??$save_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261210 (--$save_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_sto.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$Apply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18024619C (--$Apply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@b.c)
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ @ 0x180266698 (--1-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x180266760 (--1-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAA@XZ.c)
 *     ?output_buffer_to_buffer@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x180277E90 (-output_buffer_to_buffer@cloud_store@wil@@AEAA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@U.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::marshal<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v6; // [rsp+30h] [rbp-D8h] BYREF
  char v7; // [rsp+38h] [rbp-D0h]
  _QWORD v8[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v9; // [rsp+68h] [rbp-A0h]
  int v10; // [rsp+6Ch] [rbp-9Ch]
  _QWORD v11[3]; // [rsp+70h] [rbp-98h]
  __int128 v12; // [rsp+88h] [rbp-80h]
  __int64 v13; // [rsp+98h] [rbp-70h]
  __int64 v14; // [rsp+A0h] [rbp-68h]
  _QWORD v15[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int16 v16; // [rsp+B8h] [rbp-50h]
  int v17; // [rsp+C0h] [rbp-48h]
  int v18; // [rsp+C4h] [rbp-44h]
  char v19; // [rsp+C8h] [rbp-40h] BYREF
  char *v20; // [rsp+1C8h] [rbp+C0h]
  int v21; // [rsp+1D0h] [rbp+C8h]
  int v22; // [rsp+1D4h] [rbp+CCh]
  char v23; // [rsp+1D8h] [rbp+D0h] BYREF
  char *v24; // [rsp+2D8h] [rbp+1D0h]

  v13 = -2LL;
  v14 = a2;
  memset(&v8[1], 0, 24);
  v9 = 0;
  v10 = 32;
  LODWORD(v11[0]) = -1;
  *(_OWORD *)&v11[1] = 0LL;
  v12 = 0LL;
  v15[0] = v8;
  v15[1] = 0LL;
  v16 = 1;
  v17 = 0;
  v18 = 64;
  v20 = &v19;
  v21 = 0;
  v22 = 64;
  v24 = &v23;
  v6 = v15;
  v7 = 0;
  bond::Apply<bond::Marshaler<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
    &v6,
    a3);
  wil::cloud_store::output_buffer_to_buffer(a1, a2, v8);
  bond::CompactBinaryWriter<bond::OutputCounter>::~CompactBinaryWriter<bond::OutputCounter>(v15);
  bond::OutputMemoryStream<std::allocator<char>>::~OutputMemoryStream<std::allocator<char>>(v8);
  return a2;
}
