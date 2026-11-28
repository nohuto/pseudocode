/*
 * XREFs of ?HandleNotification@DisplayOrientation@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800BF3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayOrientation::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v4; // rbx

  if ( !a2 || a2 == 2 )
  {
    v4 = (RTL_SRWLOCK *)(a1 - 200);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_180344A18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value");
  }
  if ( !a2 || (unsigned int)(a2 - 5) <= 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_180344A18);
}
