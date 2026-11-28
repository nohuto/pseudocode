/*
 * XREFs of ?HandleNotification@WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@UEAAXW4WiFiSenseNotificationType@23@@Z @ 0x180093C20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::WiFiSenseFriendSharingSocialNetworkListSetting::HandleNotification(
        __int64 a1,
        int a2)
{
  if ( (unsigned int)(a2 - 1) <= 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)L"IsApplicable");
}
