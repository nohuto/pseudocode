/*
 * XREFs of ?HandleNotification@CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAXK@Z @ 0x1801CAAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemGetPendingPCName::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this - 25;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 25, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)L"IsApplicable");
}
