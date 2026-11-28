/*
 * XREFs of ?CheckShortcutRename@@YAXPEBG0@Z @ 0x180152808
 * Callers:
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18015260C (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 * Callees:
 *     PathIsLnk @ 0x180044A14 (PathIsLnk.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x18029B910 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     ?LoadUseLinkPrefixCount@@YAXXZ @ 0x1802E068C (-LoadUseLinkPrefixCount@@YAXXZ.c)
 *     ?SaveUseLinkPrefixCount@@YAXXZ @ 0x1802E07D0 (-SaveUseLinkPrefixCount@@YAXXZ.c)
 *     ?_StripNumber@@YAXPEAG@Z @ 0x1802E0F6C (-_StripNumber@@YAXPEAG@Z.c)
 */

void __fastcall CheckShortcutRename(LPCWSTR pszPath, LPCWSTR a2)
{
  char *FileNameW; // rbx
  char *v5; // rax
  _DWORD *v6; // rax
  unsigned __int16 v7[80]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPatha[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR String1[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  if ( *(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() )
  {
    FileNameW = (char *)PathFindFileNameW(pszPath);
    if ( (unsigned int)PathIsLnk((const WCHAR *)FileNameW) )
    {
      memset_0(pszPatha, 0, 0x208uLL);
      memset_0(v7, 0, sizeof(v7));
      memset_0(String1, 0, 0x208uLL);
      v5 = (char *)PathFindFileNameW(a2);
      StringCchCopyW((char *)pszPatha, 260LL, v5);
      PathRemoveExtensionW(pszPatha);
      LoadNameTemplate(0LL, v7, 80LL);
      StringCchPrintfW(String1, 260LL, v7, pszPatha);
      StringCchCopyW((char *)pszPatha, 260LL, FileNameW);
      _StripNumber(String1);
      _StripNumber(pszPatha);
      if ( !lstrcmpW(String1, pszPatha) )
      {
        LoadUseLinkPrefixCount();
        v6 = (_DWORD *)Global_WindowsStorage_iUseLinkPrefix();
        *v6 -= 5;
        if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() < 0 )
          *(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() = 0;
        SaveUseLinkPrefixCount();
      }
    }
  }
}
