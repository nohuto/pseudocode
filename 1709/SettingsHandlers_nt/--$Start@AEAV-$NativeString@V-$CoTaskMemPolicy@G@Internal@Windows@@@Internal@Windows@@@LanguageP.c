/*
 * XREFs of ??$Start@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@SA?AV01@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180028914
 * Callers:
 *     ?Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013B080 (-Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180026348 (--0-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXPEBG@Z @ 0x18002897C (-StartActivity@LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@QEA.c)
 */

LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest *__fastcall LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest::Start<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"LanguagePackInstallationRequest");
  *(_QWORD *)this = &LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest::`vftable';
  LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest::StartActivity(this, *a2);
  return this;
}
