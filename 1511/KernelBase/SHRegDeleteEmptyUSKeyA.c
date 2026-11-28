/*
 * XREFs of SHRegDeleteEmptyUSKeyA @ 0x1800A18C0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     MultiByteToWideChar @ 0x180029E90 (MultiByteToWideChar.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800A16BC (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 */

LSTATUS __stdcall SHRegDeleteEmptyUSKeyA(HUSKEY hUSKey, LPCSTR pszSubKey, SHREGDEL_FLAGS delRegFlags)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-218h] BYREF

  if ( MultiByteToWideChar(0, 0, pszSubKey, -1, WideCharStr, 256) )
    return _PrivDeleteUSKeyOrValueW((HKEY *)hUSKey, WideCharStr, delRegFlags, 1);
  else
    return GetLastError();
}
