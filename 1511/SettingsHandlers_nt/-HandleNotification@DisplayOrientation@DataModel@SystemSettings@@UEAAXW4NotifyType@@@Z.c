/*
 * XREFs of ?HandleNotification@DisplayOrientation@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800C2AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayOrientation::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v4; // rbx

  if ( !a2 || a2 == 2 )
  {
    v4 = (RTL_SRWLOCK *)(a1 - 184);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_18028EEF8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value");
  }
  if ( !a2 || (unsigned int)(a2 - 5) <= 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_18028EEF8);
}
