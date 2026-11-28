/*
 * XREFs of ??1LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ @ 0x180028954
 * Callers:
 *     ?Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013B080 (-Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CLanguagePackInstallSetting::Invoke_::_1_::dtor$0 @ 0x18013B1C0 (_SystemSettings--DataModel--CLanguagePackInstallSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800264E0 (-Destroy@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

void __fastcall LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest::~LanguagePackInstallationRequest(
        LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest *this)
{
  *(_QWORD *)this = &LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest::`vftable';
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
