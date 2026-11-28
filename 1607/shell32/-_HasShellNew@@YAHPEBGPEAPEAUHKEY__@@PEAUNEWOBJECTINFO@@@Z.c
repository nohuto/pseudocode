/*
 * XREFs of ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180154A38
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180153588 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18015445C (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1801552C0 (-_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _HasShellNew(LPCWSTR lpSubKey, HKEY *a2, struct NEWOBJECTINFO *a3)
{
  int v3; // r15d
  unsigned int v7; // ebx
  int v9; // edi
  LPCWSTR *v10; // r13
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszAssoc[64]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v15[40]; // [rsp+140h] [rbp+40h] BYREF

  v3 = 0;
  v7 = 0;
  if ( *lpSubKey == 46 )
    goto LABEL_2;
  v9 = 0;
  v10 = (LPCWSTR *)off_1805B5250;
  do
  {
    if ( (unsigned __int64)v3 >= 2 )
      break;
    if ( !StrCmpICW(lpSubKey, *v10) )
      v9 = 1;
    ++v3;
    ++v10;
  }
  while ( !v9 );
  if ( v9 )
  {
LABEL_2:
    hKey = 0LL;
    if ( !SHRegGetStringEx(HKEY_CLASSES_ROOT, lpSubKey, 0LL, 2u, pszAssoc, 0x40u) && pszAssoc[0] )
    {
      StringCchPrintfW(SubKey, 64LL, L"%s\\CLSID", pszAssoc);
      if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, v15, 0x27u)
        || (StringCchPrintfW(SubKey, 64LL, L"CLSID\\%s", v15), (v7 = _CheckKeyForShellNew(SubKey, 0LL, &hKey, a3)) == 0) )
      {
        v7 = _CheckKeyForShellNew(lpSubKey, pszAssoc, &hKey, a3);
        if ( !v7 )
          goto LABEL_22;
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
LABEL_22:
        if ( hKey )
          RegCloseKey(hKey);
      }
    }
  }
  return v7;
}
