/*
 * XREFs of ?DoGenericAsyncWork@BluetoothEnabledToggle@CDPDataModel@SystemSettings@@MEAAXXZ @ 0x1800927C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

void __fastcall SystemSettings::CDPDataModel::BluetoothEnabledToggle::DoGenericAsyncWork(
        SystemSettings::CDPDataModel::BluetoothEnabledToggle *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  HWND v4; // rdx

  v4 = (HWND)L"TurnOnCDPBluetooth";
  if ( !*((_BYTE *)this + 200) )
    v4 = (HWND)&stru_18038D1F0;
  SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, v4, a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
}
