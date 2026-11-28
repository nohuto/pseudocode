/*
 * XREFs of ??$marshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBURadialControllerSettings@Input@Data@Windows@@@Z @ 0x180211C8C
 * Callers:
 *     ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x180210E3C (--$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ @ 0x1800E3410 (--1-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAXXZ @ 0x1800ED8DC (-_Tidy@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAXXZ.c)
 *     ?output_buffer_to_buffer@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800EFFF4 (-output_buffer_to_buffer@cloud_store@wil@@AEAA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@U.c)
 *     ??$Apply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801F40B4 (--$Apply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@s_ea_1801F40B4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall wil::cloud_store::marshal<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  __int64 *v7; // [rsp+30h] [rbp-D8h] BYREF
  char v8; // [rsp+38h] [rbp-D0h]
  _QWORD v9[2]; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v10; // [rsp+58h] [rbp-B0h]
  __int64 v11; // [rsp+60h] [rbp-A8h]
  int v12; // [rsp+68h] [rbp-A0h]
  int v13; // [rsp+6Ch] [rbp-9Ch]
  int v14; // [rsp+70h] [rbp-98h]
  _OWORD v15[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v16; // [rsp+98h] [rbp-70h]
  __int64 *v17; // [rsp+A0h] [rbp-68h]
  _QWORD v18[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int16 v19; // [rsp+C8h] [rbp-40h]
  int v20; // [rsp+D0h] [rbp-38h]
  int v21; // [rsp+D4h] [rbp-34h]
  char v22; // [rsp+D8h] [rbp-30h] BYREF
  char *v23; // [rsp+1D8h] [rbp+D0h]
  int v24; // [rsp+1E0h] [rbp+D8h]
  int v25; // [rsp+1E4h] [rbp+DCh]
  char v26; // [rsp+1E8h] [rbp+E0h] BYREF
  char *v27; // [rsp+2E8h] [rbp+1E0h]

  v16 = -2LL;
  v17 = a2;
  v9[1] = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 32;
  v14 = -1;
  memset(v15, 0, sizeof(v15));
  v18[0] = v9;
  v18[1] = 0LL;
  v19 = 1;
  v20 = 0;
  v21 = 64;
  v23 = &v22;
  v24 = 0;
  v25 = 64;
  v27 = &v26;
  v7 = v18;
  v8 = 0;
  bond::Apply<bond::Marshaler<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
    &v7,
    a3);
  wil::cloud_store::output_buffer_to_buffer(v4, a2, (__int64)v9);
  bond::CompactBinaryWriter<bond::OutputCounter>::~CompactBinaryWriter<bond::OutputCounter>((__int64)v18);
  std::vector<bond::blob>::_Tidy((void **)v15 + 1);
  v5 = v10;
  if ( v10 )
  {
    if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return a2;
}
