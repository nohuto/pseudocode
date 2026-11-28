/*
 * XREFs of ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800CFC10
 * Callers:
 *     HDXA_GetCommandString @ 0x180078168 (HDXA_GetCommandString.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x1800D0884 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800D0FE4 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x180191D24 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z @ 0x180340BEC (-_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x180340D0C (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x180340E90 (-_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetCommandString(
        HDSA *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        wchar_t *pszDest,
        unsigned int cchDest)
{
  CRegistryVerbsContextMenu *v6; // rsi
  unsigned int Index; // ebx
  int CommandStringFromSubMenu; // ecx
  const wchar_t *ItemPtr; // rax
  HRESULT HelpText; // eax
  const WCHAR *v16; // rax
  int v17; // eax
  char *v18; // [rsp+20h] [rbp-68h]
  LPWSTR ppwsz; // [rsp+30h] [rbp-58h] BYREF

  v6 = (CRegistryVerbsContextMenu *)(this - 1);
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)(this - 1), 0) >= 0 )
  {
    if ( (a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( (a3 & 4) != 0 )
      {
        Index = CRegistryVerbsContextMenu::_FindIndex(v6, (LPCWSTR)a2);
      }
      else
      {
        Index = -1;
        if ( SHStrDupA((LPCSTR)a2, &ppwsz) >= 0 )
        {
          Index = CRegistryVerbsContextMenu::_FindIndex(v6, ppwsz);
          CoTaskMemFree(ppwsz);
        }
      }
    }
    else
    {
      Index = a2;
    }
    if ( Index < CRegistryVerbsContextMenu::_VerbCount(v6) )
    {
      CommandStringFromSubMenu = 0;
      if ( a3 )
      {
        switch ( a3 )
        {
          case 1u:
            goto LABEL_28;
          case 2u:
            goto LABEL_14;
          case 4u:
            ItemPtr = (const wchar_t *)g_pfn_DSA_GetItemPtr(this[14], Index);
            CommandStringFromSubMenu = 0;
            if ( (unsigned __int64)cchDest - 1 > 0x7FFFFFFE )
              CommandStringFromSubMenu = -2147024809;
            if ( CommandStringFromSubMenu >= 0 )
            {
              HelpText = StringCopyWorkerW_1(pszDest, cchDest, 0LL, ItemPtr + 8, (size_t)v18);
LABEL_13:
              CommandStringFromSubMenu = HelpText;
              goto LABEL_14;
            }
            if ( cchDest )
              *pszDest = 0;
LABEL_14:
            if ( CommandStringFromSubMenu >= 0 )
              return (unsigned int)CommandStringFromSubMenu;
            break;
          case 5u:
LABEL_28:
            HelpText = CRegistryVerbsContextMenu::_GetHelpText(v6, Index, a3, (char *)pszDest, cchDest);
            goto LABEL_13;
          case 6u:
            goto LABEL_14;
          case 0x14u:
            HelpText = CRegistryVerbsContextMenu::_GetIcon(v6, Index, pszDest, cchDest);
            goto LABEL_13;
        }
      }
      else
      {
        v16 = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[14], Index);
        v17 = SHUnicodeToAnsi(v16 + 8, (PSTR)pszDest, cchDest);
        CommandStringFromSubMenu = 0;
        if ( v17 )
          return (unsigned int)CommandStringFromSubMenu;
      }
    }
  }
  CommandStringFromSubMenu = CRegistryVerbsContextMenu::_GetCommandStringFromSubMenu(
                               v6,
                               a2,
                               a3,
                               a4,
                               (char *)pszDest,
                               cchDest);
  if ( CommandStringFromSubMenu < 0 && ((a3 - 2) & 0xFFFFFFFB) == 0 )
    return 1;
  return (unsigned int)CommandStringFromSubMenu;
}
