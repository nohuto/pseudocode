/*
 * XREFs of ?Instance@DisplayLogging@@KAPEAV1@XZ @ 0x1800C2F48
 * Callers:
 *     ??1Completer@?$static_lazy@VDisplayTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BD218 (--1Completer@-$static_lazy@VDisplayTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1800C92C0 (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_C.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct DisplayLogging *DisplayLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`DisplayLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DisplayLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`DisplayLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DisplayLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803A6E50;
    qword_1803A6E50[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A6E68 = (__int64)&`DisplayLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A6E50,
      (const struct _TlgProvider_t *)&`DisplayLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`DisplayLogging::Instance'::`2'::wrapper, 0, qword_1803A6E50);
  }
  return (struct DisplayLogging *)Context;
}
