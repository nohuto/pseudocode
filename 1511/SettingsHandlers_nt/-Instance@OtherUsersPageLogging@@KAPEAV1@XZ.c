/*
 * XREFs of ?Instance@OtherUsersPageLogging@@KAPEAV1@XZ @ 0x1801DD14C
 * Callers:
 *     ??1Completer@?$static_lazy@VOtherUsersPageTelemetry@@@details@wil@@QEAA@XZ @ 0x1801D50A0 (--1Completer@-$static_lazy@VOtherUsersPageTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct OtherUsersPageLogging *OtherUsersPageLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`OtherUsersPageLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `OtherUsersPageLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`OtherUsersPageLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`OtherUsersPageLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803A6960;
    qword_1803A6960[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A6978 = (__int64)&`OtherUsersPageLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A6960,
      (const struct _TlgProvider_t *)&`OtherUsersPageLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`OtherUsersPageLogging::Instance'::`2'::wrapper, 0, qword_1803A6960);
  }
  return (struct OtherUsersPageLogging *)Context;
}
