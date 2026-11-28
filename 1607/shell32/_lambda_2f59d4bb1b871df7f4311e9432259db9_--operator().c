/*
 * XREFs of _lambda_2f59d4bb1b871df7f4311e9432259db9_::operator() @ 0x18007BDF8
 * Callers:
 *     _lambda_2f59d4bb1b871df7f4311e9432259db9_::_lambda_invoker_cdecl_ @ 0x18007B160 (_lambda_2f59d4bb1b871df7f4311e9432259db9_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??0?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007B3AC (--0-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007B4EC (-Stop@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007B594 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18007B5E0 (--1-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?StartActivity@Initialization@BannerTelemetry@@QEAAXXZ @ 0x18007BCC8 (-StartActivity@Initialization@BannerTelemetry@@QEAAXXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18007BECC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_2f59d4bb1b871df7f4311e9432259db9_::operator()(__int64 a1, __int64 a2)
{
  wil::details *v3; // rcx
  void *v4; // rdx
  _QWORD v6[40]; // [rsp+20h] [rbp-158h] BYREF

  if ( CoInitializeEx(0LL, 2u) < 0 )
    return 0xFFFFFFFFLL;
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"Initialization");
  v6[0] = &BannerTelemetry::Initialization::`vftable';
  BannerTelemetry::Initialization::StartActivity((BannerTelemetry::Initialization *)v6);
  (**(void (__fastcall ***)(__int64))a2)(a2);
  v3 = *(wil::details **)(a2 + 56);
  *(_BYTE *)(a2 + 81) = 0;
  wil::details::SetEvent(v3, v4);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v6);
  CoUninitialize();
  v6[0] = &BannerTelemetry::Initialization::`vftable';
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
  return 0LL;
}
