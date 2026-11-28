/*
 * XREFs of ?DoesExtensionOptOutOfLowIL@@YAHAEBU_GUID@@@Z @ 0x180249750
 * Callers:
 *     SHExtCoCreateLocalServerLowIL @ 0x180249F70 (SHExtCoCreateLocalServerLowIL.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall DoesExtensionOptOutOfLowIL(const struct _GUID *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  int v3; // r9d
  WCHAR *v4; // rcx
  WCHAR v5; // ax
  HKEY hkey; // [rsp+40h] [rbp-1C8h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-1C0h] BYREF
  int pvData; // [rsp+4Ch] [rbp-1BCh] BYREF
  char v10[80]; // [rsp+50h] [rbp-1B8h] BYREF
  WCHAR SubKey[168]; // [rsp+A0h] [rbp-168h] BYREF

  v1 = 0;
  if ( (int)SHStringFromGUIDW(a1, v10, 39LL) >= 0 )
  {
    v2 = 167LL;
    v3 = 0;
    v4 = SubKey;
    while ( v2 != -2147483479 )
    {
      v5 = *(WCHAR *)((char *)v4 + (char *)L"Software\\Classes\\CLSID\\" - (char *)SubKey);
      if ( !v5 )
        break;
      *v4++ = v5;
      if ( !--v2 )
      {
        --v4;
        v3 = -2147024774;
        break;
      }
    }
    *v4 = 0;
    if ( v3 >= 0
      && (int)StringCchCatW(SubKey, 167LL, v10) >= 0
      && (!RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x101u, &hkey)
       || !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x201u, &hkey)) )
    {
      pcbData = 4;
      if ( !RegGetValueW(hkey, 0LL, L"DisableLowILProcessIsolation", 0x18u, 0LL, &pvData, &pcbData) && pvData )
        v1 = 1;
      RegCloseKey(hkey);
    }
  }
  return v1;
}
