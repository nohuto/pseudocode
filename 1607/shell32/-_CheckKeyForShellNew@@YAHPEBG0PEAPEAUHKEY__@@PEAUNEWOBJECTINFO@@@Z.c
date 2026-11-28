/*
 * XREFs of ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1801552C0
 * Callers:
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180154A38 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x180154D90 (-InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801554AC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _CheckKeyForShellNew(LPCWSTR lpSubKey, LPCWSTR a2, HKEY *a3, struct NEWOBJECTINFO *a4)
{
  int v8; // r14d
  unsigned int v9; // ebx
  HKEY v10; // rcx
  const unsigned __int16 *v12; // r8
  HKEY v13; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-20h] BYREF

  v8 = 0;
  v9 = 0;
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &hKey) )
  {
    if ( a2 && !RegOpenKeyExW(hKey, a2, 0, 0x20019u, &phkResult) )
    {
      RegCloseKey(hKey);
      v10 = phkResult;
      v8 = 1;
      hKey = phkResult;
    }
    else
    {
      v10 = hKey;
    }
    if ( !RegOpenKeyExW(v10, L"ShellNew", 0, 0x20019u, &v13) )
    {
      if ( SHRegValueExists(v13, L"FileName", &v16) && v16 - 1 <= 1
        || SHRegValueExists(v13, L"Command", &v16) && v16 - 1 <= 1
        || SHRegValueExists(v13, L"Data", 0LL)
        || SHRegValueExists(v13, L"NullFile", 0LL)
        || SHRegValueExists(v13, L"Directory", 0LL) )
      {
        v9 = 1;
        *a3 = v13;
      }
      else
      {
        RegCloseKey(v13);
      }
    }
    RegCloseKey(hKey);
    if ( v9 && a4 )
    {
      v12 = L"%s\\%s\\ShellNew";
      if ( !v8 )
        v12 = L"%s\\ShellNew";
      StringCchPrintfW((unsigned __int16 *)a4 + 340, 260LL, v12, lpSubKey, a2);
    }
  }
  return v9;
}
