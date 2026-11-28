/*
 * XREFs of ?IsUninstallActive@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180033100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsUninstallActive(SystemSettings::Environment *this, bool *a2)
{
  int Data; // [rsp+40h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  *(_BYTE *)this = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup", 0, 0x20019u, &hKey) )
  {
    Data = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"UninstallActive", 0LL, 0LL, (LPBYTE)&Data, &cbData) )
      *(_BYTE *)this = Data == 1;
    RegCloseKey(hKey);
  }
  return 0LL;
}
