/*
 * XREFs of ?HandleNotification@WiFiPaidConnectSetting@DataModel@SystemSettings@@UEAAXW4WiFiSenseNotificationType@23@@Z @ 0x180093B30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::WiFiPaidConnectSetting::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( a2 == 2 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_18028EEF8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
