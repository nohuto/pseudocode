/*
 * XREFs of ?Instance@CPPIInternarLogger@@KAPEAV1@XZ @ 0x180173340
 * Callers:
 *     ??1Completer@?$static_lazy@VCPPIInternalTracing@@@details@wil@@QEAA@XZ @ 0x180170DE4 (--1Completer@-$static_lazy@VCPPIInternalTracing@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct CPPIInternarLogger *CPPIInternarLogger::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`CPPIInternarLogger::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CPPIInternarLogger::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CPPIInternarLogger::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CPPIInternarLogger::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803A6590;
    qword_1803A6590[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A65A8 = (__int64)&`CPPIInternarLogger::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A6590,
      (const struct _TlgProvider_t *)&`CPPIInternarLogger::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`CPPIInternarLogger::Instance'::`2'::wrapper, 0, qword_1803A6590);
  }
  return (struct CPPIInternarLogger *)Context;
}
