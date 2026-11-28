/*
 * XREFs of wil::details::functor_wrapper_void__lambda_eb02e0150b802de6d4f2f71d508d0a7a__&___ptr64_::Run @ 0x1801D6A50
 * Callers:
 *     <none>
 * Callees:
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800C95A4 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1801CFD2C (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_void__lambda_eb02e0150b802de6d4f2f71d508d0a7a______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 *v2; // rax
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v7);
  v2 = *(__int64 **)(v1 + 40);
  v3 = 0LL;
  if ( v2 )
    v3 = *v2;
  wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettingsCache>(
    v1,
    (wil::cloud_store_save_result *)&v8,
    v1 + 56,
    v3,
    *(_QWORD *)(v1 + 96),
    *(_DWORD *)(v1 + 104));
  RoUninitialize(v5, v4);
  **(_QWORD **)(v1 + 112) = v8;
  return 0LL;
}
