/*
 * XREFs of ?HandleNotification@DisplayBrightness@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800CDC20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayBrightness::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v3; // rcx
  const HSTRING__ *v4; // rdx
  RTL_SRWLOCK *v5; // rbx

  if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)L"IsApplicable");
LABEL_7:
    v5 = (RTL_SRWLOCK *)(a1 - 184);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)&stru_18028EEF8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"QuickActionIsActive");
    v4 = &stru_180304028;
    v3 = v5;
    goto LABEL_8;
  }
  if ( a2 == 2 || a2 == 9 )
    goto LABEL_7;
  if ( a2 != 12 )
    return;
  v3 = (RTL_SRWLOCK *)(a1 - 184);
  v4 = &stru_180303308;
LABEL_8:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)v4);
}
