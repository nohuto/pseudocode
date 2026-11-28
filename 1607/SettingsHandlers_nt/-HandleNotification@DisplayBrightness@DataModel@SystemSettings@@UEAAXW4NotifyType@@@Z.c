/*
 * XREFs of ?HandleNotification@DisplayBrightness@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800C9D30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800C9DD4 (-Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayBrightness::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v3; // rcx
  const HSTRING__ *v4; // rdx
  RTL_SRWLOCK *v5; // rbx

  if ( !a2 )
  {
    v5 = (RTL_SRWLOCK *)(a1 - 200);
    SystemSettings::DataModel::DisplayBrightness::Initialize(
      (SystemSettings::DataModel::DisplayBrightness *)(a1 - 200),
      0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const WCHAR *)L"IsApplicable");
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_180344A18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), L"QuickActionIsActive");
    v4 = &stru_180393250;
    v3 = (RTL_SRWLOCK *)(a1 - 200);
    goto LABEL_8;
  }
  if ( a2 == 2 || a2 == 9 )
    goto LABEL_7;
  if ( a2 != 12 )
    return;
  v3 = (RTL_SRWLOCK *)(a1 - 200);
  v4 = &stru_1803931C0;
LABEL_8:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)v4);
}
