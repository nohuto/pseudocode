/*
 * XREFs of ?HandleNotification@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180162F10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetDefaultInputMode@CCHTIMEDataBase@@QEAAJW4CHTIME_DefaultInputMode@@@Z @ 0x180116F04 (-SetDefaultInputMode@CCHTIMEDataBase@@QEAAJW4CHTIME_DefaultInputMode@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::HandleNotification(__int64 a1, _DWORD *a2)
{
  if ( *a2 != 18 )
  {
    if ( *a2 != 19 )
      return;
    CCHTIMEDataBase::SetDefaultInputMode(*(_DWORD **)(a1 + 32), 1u);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 256), L"Value");
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 256), (const WCHAR *)&stru_180344A18);
}
