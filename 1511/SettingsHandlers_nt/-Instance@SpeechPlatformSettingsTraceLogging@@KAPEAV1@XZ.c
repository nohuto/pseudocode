/*
 * XREFs of ?Instance@SpeechPlatformSettingsTraceLogging@@KAPEAV1@XZ @ 0x1800EEC6C
 * Callers:
 *     ??$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x1800ED3B0 (--$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ.c)
 *     ??$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ@Z @ 0x1800ED51C (--$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ.c)
 *     ??$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z @ 0x1800ED73C (--$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z.c)
 *     ??$TextToSpeechVoice@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x1800ED89C (--$TextToSpeechVoice@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct SpeechPlatformSettingsTraceLogging *SpeechPlatformSettingsTraceLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`SpeechPlatformSettingsTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SpeechPlatformSettingsTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SpeechPlatformSettingsTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SpeechPlatformSettingsTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803A6398;
    qword_1803A6398[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A63B0 = (__int64)&`SpeechPlatformSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A6398,
      (const struct _TlgProvider_t *)&`SpeechPlatformSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`SpeechPlatformSettingsTraceLogging::Instance'::`2'::wrapper, 0, qword_1803A6398);
  }
  return (struct SpeechPlatformSettingsTraceLogging *)Context;
}
