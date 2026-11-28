/*
 * XREFs of SHRegDeleteEmptyUSKeyA @ 0x1800B4240
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     MultiByteToWideChar @ 0x18004BA40 (MultiByteToWideChar.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x180081F48 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegDeleteEmptyUSKeyA(HUSKEY hUSKey, LPCSTR pszSubKey, SHREGDEL_FLAGS delRegFlags)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-218h] BYREF

  if ( MultiByteToWideChar(0, 0, pszSubKey, -1, WideCharStr, 256) )
    return _PrivDeleteUSKeyOrValueW((HKEY *)hUSKey, WideCharStr, delRegFlags, 1);
  else
    return GetLastError();
}
