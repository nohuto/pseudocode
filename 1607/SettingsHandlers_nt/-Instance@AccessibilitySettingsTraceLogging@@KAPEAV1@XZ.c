/*
 * XREFs of ?Instance@AccessibilitySettingsTraceLogging@@KAPEAV1@XZ @ 0x180059E6C
 * Callers:
 *     ??$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z @ 0x18005485C (--$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005A644 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct AccessibilitySettingsTraceLogging *AccessibilitySettingsTraceLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`AccessibilitySettingsTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AccessibilitySettingsTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`AccessibilitySettingsTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AccessibilitySettingsTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1804571C0;
    qword_1804571C0[0] = &AccessibilitySettingsTraceLogging::`vftable';
    qword_1804571D8 = (__int64)&`AccessibilitySettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1804571C0,
      (const struct _TlgProvider_t *const)&`AccessibilitySettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`AccessibilitySettingsTraceLogging::Instance'::`2'::wrapper, 0, qword_1804571C0);
  }
  return (struct AccessibilitySettingsTraceLogging *)Context;
}
