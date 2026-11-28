/*
 * XREFs of ?Instance@LanguageFeaturesOnDemandSettings@@KAPEAV1@XZ @ 0x1801280D8
 * Callers:
 *     ??1Completer@?$static_lazy@VLanguageFeaturesOnDemandSettingsTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x180127300 (--1Completer@-$static_lazy@VLanguageFeaturesOnDemandSettingsTelemetryProvider@@@details@wil@@QEA.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct LanguageFeaturesOnDemandSettings *LanguageFeaturesOnDemandSettings::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`LanguageFeaturesOnDemandSettings::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `LanguageFeaturesOnDemandSettings::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`LanguageFeaturesOnDemandSettings::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`LanguageFeaturesOnDemandSettings::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1803A6448;
    qword_1803A6448 = &PersonalizeSettingsLogging::`vftable';
    qword_1803A6460 = (__int64)&`LanguageFeaturesOnDemandSettings::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_1803A6448,
      (const struct _TlgProvider_t *)&`LanguageFeaturesOnDemandSettings::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`LanguageFeaturesOnDemandSettings::Instance'::`2'::wrapper, 0, &qword_1803A6448);
  }
  return (struct LanguageFeaturesOnDemandSettings *)Context;
}
