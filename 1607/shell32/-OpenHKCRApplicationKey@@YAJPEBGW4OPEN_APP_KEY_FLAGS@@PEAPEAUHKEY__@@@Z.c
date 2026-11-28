/*
 * XREFs of ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x180020ABC
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x180021A20 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     IsBlockedFromOpenWithBrowse @ 0x1802A2100 (IsBlockedFromOpenWithBrowse.c)
 *     IsPathInOpenWithKillList @ 0x1802F4988 (IsPathInOpenWithKillList.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall OpenHKCRApplicationKey(const WCHAR *a1, char a2, HKEY *a3)
{
  unsigned int v6; // ebx
  LSTATUS v7; // eax
  HKEY hkey; // [rsp+30h] [rbp-248h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-240h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v6 = -2147024809;
  if ( !a3 || (a2 & 4) == 0 )
  {
    if ( (int)StringCchPrintfW(SubKey, 0x104uLL, L"%s\\%s", L"Applications", a1) >= 0 && !*PathFindExtensionW(a1) )
      StringCchCatW(SubKey, 0x104uLL, L".exe");
    v7 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hkey);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( (v6 & 0x80000000) == 0 )
    {
      if ( (a2 & 2) != 0 )
      {
        if ( !SHQueryValueExW(hkey, L"NoOpenWith", 0LL, 0LL, 0LL, 0LL) )
        {
LABEL_13:
          v6 = -2147024891;
LABEL_14:
          RegCloseKey(hkey);
          return v6;
        }
        v6 = 0;
      }
      if ( (a2 & 1) != 0 )
      {
        if ( AssocQueryStringByKeyW(0, ASSOCSTR_COMMAND, hkey, 0LL, 0LL, &pcchOut) < 0 )
          goto LABEL_13;
        v6 = 0;
      }
      if ( a3 )
      {
        *a3 = hkey;
        return v6;
      }
      goto LABEL_14;
    }
    if ( (a2 & 4) != 0 )
      return 0;
  }
  return v6;
}
