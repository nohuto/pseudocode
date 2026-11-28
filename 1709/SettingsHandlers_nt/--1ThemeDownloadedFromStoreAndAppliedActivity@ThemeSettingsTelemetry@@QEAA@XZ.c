/*
 * XREFs of ??1ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180172D18
 * Callers:
 *     _SystemSettings::Personalization::STAThreadProc_::_1_::dtor$1 @ 0x18017628E (_SystemSettings--Personalization--STAThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180142364 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::~ThemeDownloadedFromStoreAndAppliedActivity(
        ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
