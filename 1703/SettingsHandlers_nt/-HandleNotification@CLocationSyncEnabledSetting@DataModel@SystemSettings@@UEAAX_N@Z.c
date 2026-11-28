/*
 * XREFs of ?HandleNotification@CLocationSyncEnabledSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1801E8610
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::HandleNotification(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CLocationSyncEnabledSetting *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CLocationSyncEnabledSetting *)((char *)this - 208),
    (const WCHAR *)&stru_1802F59A0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"ActionDescription");
}
