/*
 * XREFs of ?Instance@CBSWrappers@@KAPEAV1@XZ @ 0x18012A7A4
 * Callers:
 *     ??1Completer@?$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x180127A74 (--1Completer@-$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ.c)
 *     ?LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z @ 0x18012AC80 (-LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005A644 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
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
    Context = qword_180457318;
    qword_180457318[0] = &CBSWrappers::`vftable';
    qword_180457330 = (__int64)&`CBSWrappers::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180457318,
      (const struct _TlgProvider_t *)&`CBSWrappers::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`CBSWrappers::Instance'::`2'::wrapper, 0, qword_180457318);
  }
  return (struct CBSWrappers *)Context;
}
