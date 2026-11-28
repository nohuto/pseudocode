/*
 * XREFs of ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804381B8
 * Callers:
 *     ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x180433AA0 (-InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x180437C1C (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18043842C (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180436430 (-_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x180438C74 (-_IsPermittedNewMenuExtension@@YAHPEBG@Z.c)
 */

__int64 __fastcall _HasShellNew(LPCWSTR lpSubKey, HKEY *a2, struct NEWOBJECTINFO *a3)
{
  unsigned int v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszAssoc[64]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v12[40]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0;
  if ( (unsigned int)_IsPermittedNewMenuExtension(lpSubKey) )
  {
    hKey = 0LL;
    if ( !SHRegGetStringEx(HKEY_CLASSES_ROOT, lpSubKey, 0LL, 2u, pszAssoc, 0x40u) )
    {
      if ( pszAssoc[0] )
      {
        StringCchPrintfW(SubKey, 64LL, L"%s\\CLSID", pszAssoc);
        if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, v12, 0x27u)
          || (StringCchPrintfW(SubKey, 64LL, L"CLSID\\%s", v12), (v4 = _CheckKeyForShellNew(SubKey, 0LL, &hKey, a3)) == 0) )
        {
          v4 = _CheckKeyForShellNew(lpSubKey, pszAssoc, &hKey, a3);
          if ( !v4 )
            goto LABEL_14;
        }
        pcchOut = 64;
        if ( AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, &pcchOut) < 0 )
        {
          v4 = 0;
        }
        else if ( a3 )
        {
          StringCchCopyW((char *)a3 + 32, 64LL, (char *)SubKey);
        }
        if ( v4 && a2 )
        {
          *a2 = hKey;
        }
        else
        {
LABEL_14:
          if ( hKey )
            RegCloseKey(hKey);
        }
      }
    }
  }
  return v4;
}
