/*
 * XREFs of SHRegDeleteEmptyUSKeyA @ 0x1800A0A30
 * Callers:
 *     <none>
 * Callees:
 *     MultiByteToWideChar @ 0x180016990 (MultiByteToWideChar.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800A082C (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 */

LSTATUS __stdcall SHRegDeleteEmptyUSKeyA(HUSKEY hUSKey, LPCSTR pszSubKey, SHREGDEL_FLAGS delRegFlags)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-218h] BYREF

  if ( MultiByteToWideChar(0, 0, pszSubKey, -1, WideCharStr, 256) )
    return _PrivDeleteUSKeyOrValueW((HKEY *)hUSKey, WideCharStr, delRegFlags, 1);
  else
    return GetLastError();
}
