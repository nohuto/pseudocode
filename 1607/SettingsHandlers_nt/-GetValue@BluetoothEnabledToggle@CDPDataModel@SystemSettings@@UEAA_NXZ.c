/*
 * XREFs of ?GetValue@BluetoothEnabledToggle@CDPDataModel@SystemSettings@@UEAA_NXZ @ 0x1800928A0
 * Callers:
 *     ??0BluetoothEnabledToggle@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x180092288 (--0BluetoothEnabledToggle@CDPDataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::CDPDataModel::BluetoothEnabledToggle::GetValue(
        SystemSettings::CDPDataModel::BluetoothEnabledToggle *this)
{
  int v2; // [rsp+58h] [rbp+10h] BYREF
  DWORD v3; // [rsp+60h] [rbp+18h] BYREF

  v3 = 4;
  v2 = 0;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\SmartGlass",
    L"BluetoothPolicy",
    0x20000018u,
    0LL,
    &v2,
    &v3);
  return v2 == 1;
}
