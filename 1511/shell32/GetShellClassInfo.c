/*
 * XREFs of GetShellClassInfo @ 0x180244B9C
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x18022E258 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1802847AC (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180464E34 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetShellClassInfo(PCWSTR pszPathIn, __int64 a2, _WORD *a3)
{
  unsigned int v5; // ebx
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-238h] BYREF

  v5 = 0;
  *a3 = 0;
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"Desktop.ini") < 0 )
    return 0LL;
  LOBYTE(v5) = (unsigned int)SHGetIniStringW(L".ShellClassInfo", a2, a3, 260LL, pszPathOut) != 0;
  return v5;
}
