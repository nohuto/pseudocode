/*
 * XREFs of _lambda_b35561802bc2236a7bac32327c242e22_::operator() @ 0x180215CD0
 * Callers:
 *     _lambda_13f9233be50bdc365dbf3b8d0bdcbeb1_::operator() @ 0x180215384 (_lambda_13f9233be50bdc365dbf3b8d0bdcbeb1_--operator().c)
 * Callees:
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800E3114 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x180210B3C (--$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_b35561802bc2236a7bac32327c242e22_::operator()(__int64 a1, __int64 a2)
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
  wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettings>(a1, a2, v4, *(_DWORD *)(a1 + 56));
  RoUninitialize(v6);
  return a2;
}
