/*
 * XREFs of ?HandleNotification@DisplayDPIOverride@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800C2A20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800CA178 (-_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayDPIOverride::HandleNotification(__int64 a1, int a2)
{
  int v3; // ebx
  RTL_SRWLOCK *v4; // rdi
  const HSTRING__ *v5; // rdx

  if ( a2 >= 0 && (a2 <= 2 || a2 == 13) )
  {
    v3 = *(_DWORD *)(a1 + 44);
    v4 = (RTL_SRWLOCK *)(a1 - 184);
    SystemSettings::DataModel::DisplayDPIOverride::_Initialize(
      (SystemSettings::DataModel::DisplayDPIOverride *)(a1 - 184),
      1);
    if ( v3 >= *(_DWORD *)(a1 + 56) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180303318);
      v5 = &stru_180303308;
    }
    else
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180303308);
      v5 = &stru_180303318;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180303388);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_18028EEF8);
  }
}
