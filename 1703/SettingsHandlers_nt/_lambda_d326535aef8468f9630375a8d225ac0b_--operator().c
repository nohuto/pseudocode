/*
 * XREFs of _lambda_d326535aef8468f9630375a8d225ac0b_::operator() @ 0x180215DBC
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_d3b3b80db34c88a7e9285f58bd59d101__&___ptr64_::Run @ 0x180218FE0 (wil--details--functor_wrapper_void__lambda_d3b3b80db34c88a7e9285f58bd59d101__-___ptr64_--Run.c)
 * Callees:
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800E3114 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x180210E3C (--$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_.c)
 */

// Hidden C++ exception states: #wind=1
wil::cloud_store_save_result *__fastcall lambda_d326535aef8468f9630375a8d225ac0b_::operator()(
        __int64 a1,
        wil::cloud_store_save_result *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rcx
  char v8; // [rsp+50h] [rbp+8h] BYREF

  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v8);
  v4 = *(__int64 **)(a1 + 40);
  v5 = 0LL;
  if ( v4 )
    v5 = *v4;
  wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettings>(
    a1,
    a2,
    a1 + 56,
    v5,
    *(_QWORD *)(a1 + 200),
    *(_DWORD *)(a1 + 208));
  RoUninitialize(v6);
  return a2;
}
