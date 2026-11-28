/*
 * XREFs of ?ShouldDisplayNetworkDevicesPage@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18054A250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::ShouldDisplayNetworkDevicesPage(
        SystemSettings::Environment *this,
        bool *a2)
{
  int v4; // [rsp+50h] [rbp+8h] BYREF
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  *(_BYTE *)this = 0;
  v5 = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network",
          L"ShowNetworkDevices",
          0x10u,
          0LL,
          &v4,
          &v5)
    && v4 == 1 )
  {
    *(_BYTE *)this = 1;
  }
  return 0LL;
}
