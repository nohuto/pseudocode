/*
 * XREFs of ?HandleNotification@CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x180078D30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::HandleNotification(
        SystemSettings::DataModel::CMouseKeyBooleanSetting *this)
{
  if ( *(_DWORD *)(*((_QWORD *)this - 23) + 36LL) != 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMouseKeyBooleanSetting *)((char *)this - 264),
      (const WCHAR *)&stru_1802F59A0);
}
