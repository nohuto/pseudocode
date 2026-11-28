/*
 * XREFs of ?Instance@CBSWrappers@@KAPEAV1@XZ @ 0x18011DA08
 * Callers:
 *     ??1Completer@?$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x18011AD28 (--1Completer@-$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct CBSWrappers *CBSWrappers::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`CBSWrappers::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CBSWrappers::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CBSWrappers::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CBSWrappers::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803A63E0;
    qword_1803A63E0[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A63F8 = (__int64)&`CBSWrappers::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A63E0,
      (const struct _TlgProvider_t *)&`CBSWrappers::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`CBSWrappers::Instance'::`2'::wrapper, 0, qword_1803A63E0);
  }
  return (struct CBSWrappers *)Context;
}
