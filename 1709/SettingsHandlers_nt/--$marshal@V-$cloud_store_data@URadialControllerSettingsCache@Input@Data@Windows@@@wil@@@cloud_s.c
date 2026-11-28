/*
 * XREFs of ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1801D0AB4
 * Callers:
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1801CFD2C (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??$Serialize@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@YAXAEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@0@@Z @ 0x18002D7FC (--$Serialize@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V-$Com.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ @ 0x1800C9820 (--1-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ.c)
 *     ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ @ 0x1800CD22C (-WriteVersion@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@QEAA.c)
 *     ?_Tidy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAXXZ @ 0x1800CEFD4 (-_Tidy@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAXXZ.c)
 *     ?output_buffer_to_buffer@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800CFB80 (-output_buffer_to_buffer@cloud_store@wil@@AEAA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@U.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx
  _QWORD v8[2]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v9; // [rsp+48h] [rbp-C0h]
  int v10; // [rsp+50h] [rbp-B8h]
  int v11; // [rsp+54h] [rbp-B4h]
  int v12; // [rsp+58h] [rbp-B0h]
  int v13; // [rsp+5Ch] [rbp-ACh]
  int v14; // [rsp+60h] [rbp-A8h]
  void *v15[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v16[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int16 v17; // [rsp+B8h] [rbp-50h]
  int v18; // [rsp+C0h] [rbp-48h]
  int v19; // [rsp+C4h] [rbp-44h]
  char v20; // [rsp+C8h] [rbp-40h] BYREF
  char *v21; // [rsp+1C8h] [rbp+C0h]
  int v22; // [rsp+1D0h] [rbp+C8h]
  int v23; // [rsp+1D4h] [rbp+CCh]
  char v24; // [rsp+1D8h] [rbp+D0h] BYREF
  char *v25; // [rsp+2D8h] [rbp+1D0h]

  v15[4] = (void *)-2LL;
  v15[5] = a2;
  v8[1] = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 32;
  v14 = -1;
  memset(v15, 0, 32);
  v16[0] = (__int64)v8;
  v16[1] = 0LL;
  v17 = 1;
  v18 = 0;
  v19 = 64;
  v21 = &v20;
  v22 = 0;
  v23 = 64;
  v25 = &v24;
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteVersion((__int64)v16);
  bond::Serialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>(
    a3,
    v16);
  wil::cloud_store::output_buffer_to_buffer(v5, (void **)a2, (__int64)v8);
  bond::CompactBinaryWriter<bond::OutputCounter>::~CompactBinaryWriter<bond::OutputCounter>((__int64)v16);
  std::vector<bond::blob>::_Tidy(&v15[1]);
  v6 = v9;
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return a2;
}
