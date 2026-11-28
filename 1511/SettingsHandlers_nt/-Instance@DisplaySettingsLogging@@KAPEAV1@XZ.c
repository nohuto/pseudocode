/*
 * XREFs of ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800C2FE0
 * Callers:
 *     ??1Completer@?$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BD1A8 (--1Completer@-$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QE.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct DisplaySettingsLogging *DisplaySettingsLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`DisplaySettingsLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DisplaySettingsLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`DisplaySettingsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DisplaySettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803A62E0;
    qword_1803A62E0[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A62F8 = (__int64)&`DisplaySettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A62E0,
      (const struct _TlgProvider_t *)&`DisplaySettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`DisplaySettingsLogging::Instance'::`2'::wrapper, 0, qword_1803A62E0);
  }
  return (struct DisplaySettingsLogging *)Context;
}
