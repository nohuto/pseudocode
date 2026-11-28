/*
 * XREFs of ??1SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B28A8
 * Callers:
 *     ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x1800B404C (-SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVC.c)
 *     _SystemSettings::NotificationsDataModel::CTraySettingsSingleton::SetTrayItemToggleValue_::_1_::dtor$0 @ 0x1800B4205 (_SystemSettings--NotificationsDataModel--CTraySettingsSingleton--SetTrayItemToggleValue_--_1_--d.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800B2C38 (-Destroy@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::~SysTrayIconToggle(
        SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle *this)
{
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::`vftable';
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotificationSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
