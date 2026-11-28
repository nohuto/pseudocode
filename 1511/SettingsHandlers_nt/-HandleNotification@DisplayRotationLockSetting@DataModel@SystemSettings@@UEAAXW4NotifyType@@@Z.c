/*
 * XREFs of ?HandleNotification@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800CF150
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayRotationLockSetting::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( !a2 || a2 == 2 || a2 == 6 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 192);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18028EEF8);
  }
}
