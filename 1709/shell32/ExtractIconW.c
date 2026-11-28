/*
 * XREFs of ExtractIconW @ 0x180197E00
 * Callers:
 *     ExtractAssociatedIconW @ 0x180197C40 (ExtractAssociatedIconW.c)
 *     ExtractIconA @ 0x180197D00 (ExtractIconA.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x180238A08 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180238BE4 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18040231C (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x180461C84 (-_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180461FE0 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHPrivateExtractIcons @ 0x180077780 (SHPrivateExtractIcons.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

HICON __stdcall ExtractIconW(HINSTANCE hInst, LPCWSTR pszExeFileName, UINT nIconIndex)
{
  int SystemMetrics; // ebx
  unsigned int v7; // eax
  HICON phicon; // [rsp+50h] [rbp-18h] BYREF

  phicon = 0LL;
  if ( nIconIndex == -1 )
    return (HICON)(int)SHPrivateExtractIcons(pszExeFileName, 0, 0, 0, 0LL, 0LL, 0, 0, 0);
  SystemMetrics = GetSystemMetrics(12);
  v7 = GetSystemMetrics(11);
  SHPrivateExtractIcons(pszExeFileName, nIconIndex, v7, SystemMetrics, &phicon, 0LL, 1u, 0, 0);
  return phicon;
}
