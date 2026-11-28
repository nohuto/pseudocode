/*
 * XREFs of ?HandleNotification@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x1801438E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetDefaultInputMode@CCHTIMEDataBase@@QEAAJW4CHTIME_DefaultInputMode@@@Z @ 0x18010D868 (-SetDefaultInputMode@CCHTIMEDataBase@@QEAAJW4CHTIME_DefaultInputMode@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode::HandleNotification(__int64 a1, _DWORD *a2)
{
  if ( *a2 != 10 )
  {
    if ( *a2 != 11 )
      return;
    CCHTIMEDataBase::SetDefaultInputMode(*(_DWORD **)(a1 + 32), 1u);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 240), L"Value");
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 240), (const WCHAR *)&stru_18028EEF8);
}
