/*
 * XREFs of ?HandleNotification@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800D0510
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 15 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)L"IsApplicable");
}
