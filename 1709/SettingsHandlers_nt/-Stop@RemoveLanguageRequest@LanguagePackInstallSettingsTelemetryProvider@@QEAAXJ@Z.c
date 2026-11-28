/*
 * XREFs of ?Stop@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXJ@Z @ 0x180028A70
 * Callers:
 *     ?_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800DA060 (-_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSe.c)
 *     ?_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800DA324 (-_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSett.c)
 *     ?Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013B080 (-Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest::Stop(
        _QWORD *this,
        unsigned int a2,
        __int64 a3)
{
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    a2,
    a3);
}
