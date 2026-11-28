/*
 * XREFs of ?Instance@SignInOptionsPageLogging@@KAPEAV1@XZ @ 0x1801DD1E4
 * Callers:
 *     ??1Completer@?$static_lazy@VSignInOptionsPageTelemetry@@@details@wil@@QEAA@XZ @ 0x1801D5110 (--1Completer@-$static_lazy@VSignInOptionsPageTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct SignInOptionsPageLogging *SignInOptionsPageLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`SignInOptionsPageLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SignInOptionsPageLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SignInOptionsPageLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SignInOptionsPageLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803A6918;
    qword_1803A6918[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A6930 = (__int64)&`SignInOptionsPageLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A6918,
      (const struct _TlgProvider_t *)&`SignInOptionsPageLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`SignInOptionsPageLogging::Instance'::`2'::wrapper, 0, qword_1803A6918);
  }
  return (struct SignInOptionsPageLogging *)Context;
}
