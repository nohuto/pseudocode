/*
 * XREFs of ?IsShellDefaultCommandExists@@YAHPEBU_GUID@@@Z @ 0x1804606C4
 * Callers:
 *     ?_Class@CFileSysItemString@@IEAAPEBGH@Z @ 0x180097D54 (-_Class@CFileSysItemString@@IEAAPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRegSubKeyExistsW @ 0x1800D7C08 (SHRegSubKeyExistsW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsShellDefaultCommandExists(const struct _GUID *a1)
{
  unsigned int v1; // ebx
  HKEY hkey; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v5[80]; // [rsp+48h] [rbp-C0h] BYREF
  char pvData[528]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR SubKey[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  v1 = 1;
  if ( !a1 || (int)SHStringFromGUIDW(a1, v5, 40LL) < 0 )
    return 0;
  if ( (int)StringCchPrintfW(SubKey, 260LL, L"CLSID\\%s\\shell", v5) < 0 )
    return v1;
  if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hkey) )
    return 0;
  pcbData = 520;
  if ( SHQueryValueExW(hkey, 0LL, 0LL, 0LL, pvData, &pcbData) || !*(_WORD *)pvData )
    StringCchCopyW(pvData, 260LL, (char *)L"open");
  if ( (int)StringCchPrintfW(SubKey, 260LL, L"%s\\command", pvData) >= 0 )
    v1 = SHRegSubKeyExistsW(hkey, SubKey);
  RegCloseKey(hkey);
  return v1;
}
