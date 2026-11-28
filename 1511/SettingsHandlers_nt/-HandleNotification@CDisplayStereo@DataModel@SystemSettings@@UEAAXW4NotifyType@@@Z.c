/*
 * XREFs of ?HandleNotification@CDisplayStereo@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x18015B680
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDisplayStereo::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( !a2 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 184);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"IsApplicable");
  }
}
