/*
 * XREFs of ?ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x180371B18
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1803718EC (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x18036F4B0 (-Instance@SoftLandingLogging@@KAPEAV1@XZ.c)
 */

void __fastcall SoftLandingTelemetry::EM_TransitionToStateActivity::ViewHidden(
        SoftLandingTelemetry::EM_TransitionToStateActivity *this)
{
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)SoftLandingLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_1806896D2, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
