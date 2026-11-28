/*
 * XREFs of RegValChoice_GetAndCompareRegValues @ 0x14004E39C
 * Callers:
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x14003DD34 (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 * Callees:
 *     memcmp_0 @ 0x14002B1B6 (memcmp_0.c)
 */

__int64 __fastcall RegValChoice_GetAndCompareRegValues(
        HKEY a1,
        HKEY a2,
        DWORD a3,
        __int64 a4,
        int a5,
        DWORD lpcbData,
        LPDWORD lpType,
        LPBYTE lpData,
        LPBYTE a9,
        DWORD *a10,
        _DWORD *a11)
{
  _DWORD *v11; // r14
  unsigned __int32 v12; // ebx
  LPDWORD v13; // rdi
  LPBYTE v14; // r15
  LPBYTE v15; // rsi
  HKEY hKey; // [rsp+70h] [rbp+38h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp+40h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+48h] BYREF
  __int64 Type; // [rsp+88h] [rbp+50h] BYREF

  Type = a4;
  cbData = a3;
  phkResult = a2;
  hKey = a1;
  v11 = a11;
  *a11 = 0;
  v12 = RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x20019u,
          &hKey);
  if ( !v12 )
  {
    v12 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AlternateShells",
            0,
            0x20019u,
            &phkResult);
    if ( !v12 )
    {
      v13 = lpType;
      v14 = lpData;
      cbData = *a10;
      lpcbData = cbData;
      v12 = RegQueryValueExW(hKey, L"shell", 0LL, lpType, lpData, &cbData);
      if ( !v12 )
      {
        v15 = a9;
        v12 = RegQueryValueExW(phkResult, L"DefaultShell", 0LL, (LPDWORD)&Type, a9, &lpcbData);
        if ( !v12 && *v13 == (_DWORD)Type && cbData == lpcbData && !memcmp_0(v14, v15, cbData) )
          *v11 = 1;
      }
      RegCloseKey(phkResult);
    }
    RegCloseKey(hKey);
  }
  return v12;
}
