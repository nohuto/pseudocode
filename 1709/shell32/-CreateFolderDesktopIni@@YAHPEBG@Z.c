/*
 * XREFs of ?CreateFolderDesktopIni@@YAHPEBG@Z @ 0x1803515F8
 * Callers:
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x180353240 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     SHGetSetFolderCustomSettings @ 0x180198640 (SHGetSetFolderCustomSettings.c)
 */

_BOOL8 __fastcall CreateFolderDesktopIni(PCWSTR pszPath)
{
  $EC893833BD5056AD53916225206BDC9F pfcs; // [rsp+20h] [rbp-78h] BYREF

  memset_0(&pfcs.dwMask, 0, 0x64uLL);
  pfcs.dwSize = 104;
  pfcs.pclsid = &CLSID_FolderShortcut;
  pfcs.dwFlags = 2;
  pfcs.dwMask = 72;
  return SHGetSetFolderCustomSettings(&pfcs, pszPath, 2u) >= 0;
}
