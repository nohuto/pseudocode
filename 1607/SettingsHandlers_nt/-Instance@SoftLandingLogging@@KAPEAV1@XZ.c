/*
 * XREFs of ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x1800EE7BC
 * Callers:
 *     ??$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z @ 0x1800EE25C (--$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005A644 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct SoftLandingLogging *SoftLandingLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`SoftLandingLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SoftLandingLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SoftLandingLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SoftLandingLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180457E88;
    qword_180457E88 = &SoftLandingLogging::`vftable';
    qword_180457EA0 = (__int64)&`SoftLandingLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180457E88,
      (const struct _TlgProvider_t *)&`SoftLandingLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`SoftLandingLogging::Instance'::`2'::wrapper, 0, &qword_180457E88);
  }
  return (struct SoftLandingLogging *)Context;
}
