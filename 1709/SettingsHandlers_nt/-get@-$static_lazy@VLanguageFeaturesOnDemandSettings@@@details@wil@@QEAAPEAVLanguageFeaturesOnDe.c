/*
 * XREFs of ?get@?$static_lazy@VLanguageFeaturesOnDemandSettings@@@details@wil@@QEAAPEAVLanguageFeaturesOnDemandSettings@@P6AXXZ@Z @ 0x18013A7CC
 * Callers:
 *     ??1?$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180138338 (--1-$ActivityData@VLanguageFeaturesOnDemandSettings@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ?NotifyFailure@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180139050 (-NotifyFailure@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgRefle.c)
 *     ?StartActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAXXZ @ 0x180139808 (-StartActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAX.c)
 *     ?Stop@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18013993C (-Stop@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?StopActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@MEAAXXZ @ 0x180139A70 (-StopActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@MEAAXX.c)
 *     ?zInternalStart@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18013A9D0 (-zInternalStart@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?StartActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18013DE84 (-StartActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QE.c)
 *     ?StopActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@MEAAXXZ @ 0x18013DFA0 (-StopActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@MEA.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F2C8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<LanguageFeaturesOnDemandSettings>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp+18h] BYREF

  fPending = a1;
  InitOnceBeginInitialize(&`LanguageFeaturesOnDemandSettings::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    Context = &qword_1803C09A8;
    qword_1803C09A8 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803C09C0 = (struct _TlgProvider_t *)&`LanguageFeaturesOnDemandSettings::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1803C09A8, qword_1803C09C0, v3);
    InitOnceComplete(&`LanguageFeaturesOnDemandSettings::Instance'::`2'::wrapper, 0, &qword_1803C09A8);
  }
  return Context;
}
