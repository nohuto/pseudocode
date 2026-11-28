/*
 * XREFs of ?HandleNotification@CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800658E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::HandleNotification(RTL_SRWLOCK *this)
{
  if ( *((_DWORD *)this[-23].Ptr + 9) != 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 33, (const WCHAR *)&stru_180344A18);
}
