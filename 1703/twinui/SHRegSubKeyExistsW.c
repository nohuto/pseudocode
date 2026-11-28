/*
 * XREFs of SHRegSubKeyExistsW @ 0x1804B9700
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x1804C8E80 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x1804CC420 (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x1804CC758 (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegSubKeyExistsW(HKEY hkey, const wchar_t *pwszSubKey)
{
  unsigned int v2; // ebx
  HKEY__ *hkSubKey; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( !RegOpenKeyExW(hkey, pwszSubKey, 0, 1u, &hkSubKey) )
  {
    RegCloseKey(hkSubKey);
    return 1;
  }
  return v2;
}
