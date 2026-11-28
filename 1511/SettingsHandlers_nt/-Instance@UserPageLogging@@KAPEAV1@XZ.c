/*
 * XREFs of ?Instance@UserPageLogging@@KAPEAV1@XZ @ 0x1801DD27C
 * Callers:
 *     ??1Completer@?$static_lazy@VUserPageTelemetry@@@details@wil@@QEAA@XZ @ 0x1801D5180 (--1Completer@-$static_lazy@VUserPageTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct UserPageLogging *UserPageLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`UserPageLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `UserPageLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`UserPageLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`UserPageLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1803A69A8;
    qword_1803A69A8 = &PersonalizeSettingsLogging::`vftable';
    qword_1803A69C0 = (__int64)&`UserPageLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_1803A69A8,
      (const struct _TlgProvider_t *)&`UserPageLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`UserPageLogging::Instance'::`2'::wrapper, 0, &qword_1803A69A8);
  }
  return (struct UserPageLogging *)Context;
}
