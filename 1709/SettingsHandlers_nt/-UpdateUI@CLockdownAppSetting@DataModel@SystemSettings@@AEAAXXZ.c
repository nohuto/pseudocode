/*
 * XREFs of ?UpdateUI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18019BFB8
 * Callers:
 *     ?HandleNotification@CLockdownAppSetting@DataModel@SystemSettings@@UEAAXW4LockdownUpdate@23@@Z @ 0x18019B880 (-HandleNotification@CLockdownAppSetting@DataModel@SystemSettings@@UEAAXW4LockdownUpdate@23@@Z.c)
 *     ?Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18019BA40 (-Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLockdownAppSetting::UpdateUI(
        SystemSettings::DataModel::CLockdownAppSetting *this)
{
  *((_BYTE *)this + 345) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032E600);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030EC58);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180308618);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AB650);
}
