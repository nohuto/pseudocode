/*
 * XREFs of ??$Start@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA?AV01@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18016CE48
 * Callers:
 *     ?Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18016DBC0 (-Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180133E6C (--0-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?StartActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18016DC58 (-StartActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QE.c)
 */

struct wil::details::IFailureCallback *__fastcall LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::Start<std::wstring &,std::wstring &>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        __int64 a3)
{
  wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    (__int64)"SettingsInstallationRequest");
  *(_QWORD *)a1 = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::`vftable';
  LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::StartActivity(a1, a2, a3);
  return a1;
}
