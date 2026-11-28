/*
 * XREFs of IsInternetESCEnabled @ 0x180071580
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 */

BOOL __stdcall IsInternetESCEnabled()
{
  BOOL v0; // ebx
  int Data; // [rsp+40h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v0 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExInternalW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Internet Settings\\ZoneMap",
          0,
          0x20019u,
          &hKey,
          0LL) )
  {
    Data = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"IEharden", 0LL, 0LL, (LPBYTE)&Data, &cbData) )
      LOBYTE(v0) = Data == 1;
    RegCloseKey(hKey);
  }
  return v0;
}
