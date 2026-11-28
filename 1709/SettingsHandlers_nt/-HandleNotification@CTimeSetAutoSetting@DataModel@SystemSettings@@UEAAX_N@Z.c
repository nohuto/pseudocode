/*
 * XREFs of ?HandleNotification@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x18018B520
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::HandleNotification(
        SystemSettings::DataModel::CTimeSetAutoSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CTimeSetAutoSetting *)((char *)this - 216);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CTimeSetAutoSetting *)((char *)this - 216),
    (const WCHAR *)&stru_1802AB650);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
