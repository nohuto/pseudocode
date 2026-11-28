/*
 * XREFs of ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B3EB8
 * Callers:
 *     ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x1804B1560 (-InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804B38C4 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804B40B0 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B1E74 (-_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 */

__int64 __fastcall _HasShellNew(LPCWSTR lpSubKey, HKEY *a2, struct NEWOBJECTINFO *a3)
{
  int v3; // r15d
  unsigned int v7; // ebx
  int v8; // edi
  LPCWSTR *v9; // r13
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszAssoc[64]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v15[40]; // [rsp+140h] [rbp+40h] BYREF

  v3 = 0;
  v7 = 0;
  if ( *lpSubKey == 46 )
    goto LABEL_8;
  v8 = 0;
  v9 = (LPCWSTR *)off_18069F108;
  do
  {
    if ( (unsigned __int64)v3 >= 2 )
      break;
    if ( !StrCmpICW(lpSubKey, *v9) )
      v8 = 1;
    ++v3;
    ++v9;
  }
  while ( !v8 );
  if ( v8 )
  {
LABEL_8:
    hKey = 0LL;
    if ( !SHRegGetStringExW(HKEY_CLASSES_ROOT, lpSubKey, 0LL, 2u, pszAssoc, 0x40u) && pszAssoc[0] )
    {
      StringCchPrintfW(SubKey, 64LL, L"%s\\CLSID", pszAssoc);
      if ( SHRegGetStringExW(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, v15, 0x27u)
        || (StringCchPrintfW(SubKey, 64LL, L"CLSID\\%s", v15), (v7 = _CheckKeyForShellNew(SubKey, 0LL, &hKey, a3)) == 0) )
      {
        v7 = _CheckKeyForShellNew(lpSubKey, pszAssoc, &hKey, a3);
        if ( !v7 )
          goto LABEL_20;
      }
      pcchOut = 64;
      if ( AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, &pcchOut) < 0 )
      {
        v7 = 0;
      }
      else if ( a3 )
      {
        StringCchCopyW((char *)a3 + 32, 64LL, (char *)SubKey);
      }
      if ( v7 && a2 )
      {
        *a2 = hKey;
      }
      else
      {
LABEL_20:
        if ( hKey )
          RegCloseKey(hKey);
      }
    }
  }
  return v7;
}
