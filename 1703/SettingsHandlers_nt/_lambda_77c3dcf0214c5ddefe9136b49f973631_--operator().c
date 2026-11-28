/*
 * XREFs of _lambda_77c3dcf0214c5ddefe9136b49f973631_::operator() @ 0x18021589C
 * Callers:
 *     _lambda_13595b5386a0817b338783ee8ec5236d_::operator() @ 0x1802152D0 (_lambda_13595b5386a0817b338783ee8ec5236d_--operator().c)
 * Callees:
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800E3114 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x180210CBC (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_77c3dcf0214c5ddefe9136b49f973631_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v4 = 0LL;
  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v8);
  v5 = *(__int64 **)(a1 + 40);
  if ( v5 )
    v4 = *v5;
  wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettingsCache>(a1, a2, v4, *(_DWORD *)(a1 + 56));
  RoUninitialize(v6);
  return a2;
}
