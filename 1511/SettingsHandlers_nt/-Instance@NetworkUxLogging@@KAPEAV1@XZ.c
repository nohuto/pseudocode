/*
 * XREFs of ?Instance@NetworkUxLogging@@KAPEAV1@XZ @ 0x180094374
 * Callers:
 *     ??1Completer@?$static_lazy@VNetworkUxTelemetry@@@details@wil@@QEAA@XZ @ 0x18008B7CC (--1Completer@-$static_lazy@VNetworkUxTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct NetworkUxLogging *NetworkUxLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`NetworkUxLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `NetworkUxLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`NetworkUxLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`NetworkUxLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803A6DE0;
    qword_1803A6DE0[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A6DF8 = (__int64)&`NetworkUxLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A6DE0,
      (const struct _TlgProvider_t *)&`NetworkUxLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`NetworkUxLogging::Instance'::`2'::wrapper, 0, qword_1803A6DE0);
  }
  return (struct NetworkUxLogging *)Context;
}
