/*
 * XREFs of ?IsBluetoothPageEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805693B0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::Environment::IsBluetoothPageEnabled(SystemSettings::Environment *this, bool *a2)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  v4 = 0;
  if ( SHRegGetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Bluetooth", L"IsBluetoothPageEnabled", &v4) >= 0 )
    *(_BYTE *)this = v4 != 0;
  return 0LL;
}
