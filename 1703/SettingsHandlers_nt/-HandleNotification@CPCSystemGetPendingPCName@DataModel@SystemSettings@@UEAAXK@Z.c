/*
 * XREFs of ?HandleNotification@CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAXK@Z @ 0x1801C4440
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemGetPendingPCName::HandleNotification(
        SystemSettings::DataModel::CPCSystemGetPendingPCName *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CPCSystemGetPendingPCName *)((char *)this - 200);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CPCSystemGetPendingPCName *)((char *)this - 200),
    L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)L"IsApplicable");
}
