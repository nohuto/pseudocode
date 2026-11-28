/*
 * XREFs of ?_SupportLFNGroups@@YAHXZ @ 0x1804B7464
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x1804B4820 (-DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z.c)
 * Callees:
 *     IsLFNDriveW @ 0x180080980 (IsLFNDriveW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

BOOL _SupportLFNGroups(void)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(pszPath, 0, 0x208uLL);
  SHGetSpecialFolderPathW(0LL, pszPath, 2, 1);
  return IsLFNDriveW(pszPath);
}
