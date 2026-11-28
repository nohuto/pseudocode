/*
 * XREFs of ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x1801951D0
 * Callers:
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x1801958BC (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 * Callees:
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x180194E14 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x1801957B8 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1804AD198 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall SHDeleteProtectedValue(HKEY hkey, const wchar_t *pszValue, const wchar_t *fCleanupKey, int a4)
{
  unsigned int Key; // ebx
  LSTATUS v8; // eax
  BOOL v9; // edi
  HKEY__ *hkeySubKey; // [rsp+68h] [rbp+17h] BYREF
  _BYTE regLock[40]; // [rsp+70h] [rbp+1Fh] OVERLAPPED BYREF
  const wchar_t *cSubKeys; // [rsp+C0h] [rbp+6Fh] OVERLAPPED BYREF

  cSubKeys = pszValue;
  memset(&regLock[8], 0, 32);
  if ( SHQueryToken<_TOKEN_USER>(
         hkey,
         (_TOKEN_INFORMATION_CLASS)pszValue,
         (int)fCleanupKey,
         (_TOKEN_USER **)&regLock[8]) >= 0 )
  {
    Key = RegCreateKeyExW(hkey, L"UserChoice", 0, 0LL, 0, 0x60000u, 0LL, (PHKEY)&regLock[16], 0LL);
    if ( !Key )
    {
      CShellProtectedRegLock::Unlock((CShellProtectedRegLock *)&regLock[8]);
      v8 = SHDeleteValueW(hkey, L"UserChoice", fCleanupKey);
      v9 = 1;
      Key = v8;
      if ( !a4 || RegOpenKeyExW(hkey, L"UserChoice", 0, 1u, (PHKEY)regLock) )
        goto LABEL_11;
      if ( !RegQueryInfoKeyW(
              *(HKEY *)regLock,
              0LL,
              0LL,
              0LL,
              (LPDWORD)&cSubKeys,
              0LL,
              0LL,
              (LPDWORD)&hkeySubKey,
              0LL,
              0LL,
              0LL,
              0LL)
        && !(_DWORD)cSubKeys
        && !(_DWORD)hkeySubKey )
      {
        v9 = RegDeleteKeyExW(hkey, L"UserChoice", 0, 0) != 0;
      }
      RegCloseKey(*(HKEY *)regLock);
      if ( v9 )
LABEL_11:
        CShellProtectedRegLock::Lock((CShellProtectedRegLock *)&regLock[8]);
    }
  }
  else
  {
    Key = 8;
  }
  if ( *(_QWORD *)&regLock[16] )
    RegCloseKey(*(HKEY *)&regLock[16]);
  LocalFree(*(HLOCAL *)&regLock[8]);
  LocalFree(*(HLOCAL *)&regLock[32]);
  return Key;
}
