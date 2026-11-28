/*
 * XREFs of GetFindMyDeviceSwitch @ 0x180206354
 * Callers:
 *     ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802063F0 (-GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     <none>
 */

bool GetFindMyDeviceSwitch()
{
  bool v0; // bl
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+58h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+60h] [rbp+18h] BYREF

  pcbData = 4;
  v0 = 0;
  hkey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Settings\\FindMyDevice", 0, 0x20019u, &hkey)
    && !RegGetValueW(hkey, 0LL, L"LocationSyncEnabled", 0x10u, 0LL, &pvData, &pcbData) )
  {
    v0 = pvData != 0;
  }
  RegCloseKey(hkey);
  return v0;
}
