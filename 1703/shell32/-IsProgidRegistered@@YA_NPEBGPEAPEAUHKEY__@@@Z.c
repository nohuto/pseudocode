/*
 * XREFs of ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x1800B9364
 * Callers:
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x180013264 (-_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180066CF0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x1803BB910 (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 */

char __fastcall IsProgidRegistered(StateRepoHelpers *lpSubKey, HKEY *a2)
{
  char v4; // di
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( !*(_WORD *)lpSubKey || RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)lpSubKey, 0, 0x20019u, &hKey) )
    return StateRepoHelpers::QueryStateRepoForProgIdPresence(lpSubKey, (const unsigned __int16 *)a2);
  v4 = 1;
  if ( a2 )
    *a2 = hKey;
  else
    RegCloseKey(hKey);
  return v4;
}
