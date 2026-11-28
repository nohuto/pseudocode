/*
 * XREFs of ?StartActivity@Initialization@BannerTelemetry@@QEAAXXZ @ 0x18007BCC8
 * Callers:
 *     _lambda_2f59d4bb1b871df7f4311e9432259db9_::operator() @ 0x18007BDF8 (_lambda_2f59d4bb1b871df7f4311e9432259db9_--operator().c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007B454 (-zInternalStart@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@XZ @ 0x18007B64C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@XZ.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F9F30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

void __fastcall BannerTelemetry::Initialization::StartActivity(BannerTelemetry::Initialization *this)
{
  LPVOID v2; // rax
  const struct _TlgProvider_t *v3; // rdi
  const GUID *v4; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  if ( (`BannerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `BannerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`BannerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v2 = wil::details::static_lazy<BannerLogging>::get();
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v2 + 1), 0x200000000000uLL) )
  {
    v9 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v8 = 4;
    v4 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v3, &unk_1806387C3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((BannerTelemetry::Initialization *)((char *)this + 8));
}
