/*
 * XREFs of ??$Start@AEAU_LanguageSettingNotificationItem@@@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x180028548
 * Callers:
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180122714 (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180026348 (--0-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800285B0 (-StartActivity@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_Langua.c)
 */

LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest *__fastcall LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest::Start<_LanguageSettingNotificationItem &>(
        LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest *this,
        struct _LanguageSettingNotificationItem *a2)
{
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"AddLanguageRequest");
  *(_QWORD *)this = &LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest::`vftable';
  LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest::StartActivity(this, a2);
  return this;
}
