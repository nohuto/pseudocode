/*
 * XREFs of ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18004A680
 * Callers:
 *     HDXA_GetCommandString @ 0x18007ED7C (HDXA_GetCommandString.c)
 * Callees:
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x18004B0B8 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18004B7DC (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x18029AAC0 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     ?_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z @ 0x18029ABB0 (-_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x18029ACCC (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18029AE48 (-_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetCommandString(
        HDSA *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *pszDst,
        int cchBuf)
{
  CRegistryVerbsContextMenu *v6; // rsi
  unsigned int Index; // ebx
  int CommandStringFromSubMenu; // ecx
  const unsigned __int16 *ItemPtr; // rax
  int HelpText; // eax
  const WCHAR *v16; // rax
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
            goto LABEL_25;
          case 2u:
            goto LABEL_11;
          case 4u:
            ItemPtr = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(this[14], Index);
            HelpText = StringCchCopyW((unsigned __int16 *)pszDst, (unsigned int)cchBuf, ItemPtr + 8);
LABEL_10:
            CommandStringFromSubMenu = HelpText;
            goto LABEL_11;
          case 5u:
LABEL_25:
            HelpText = CRegistryVerbsContextMenu::_GetHelpText(v6, Index, a3, pszDst, cchBuf);
            goto LABEL_10;
          case 6u:
LABEL_11:
            if ( CommandStringFromSubMenu >= 0 )
              return (unsigned int)CommandStringFromSubMenu;
            break;
          case 0x14u:
            HelpText = CRegistryVerbsContextMenu::_GetIcon(v6, Index, (unsigned __int16 *)pszDst, cchBuf);
            goto LABEL_10;
        }
      }
      else
      {
        v16 = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[14], Index);
        if ( SHUnicodeToAnsi(v16 + 8, pszDst, cchBuf) )
          return 0;
      }
    }
  }
  CommandStringFromSubMenu = CRegistryVerbsContextMenu::_GetCommandStringFromSubMenu(v6, a2, a3, a4, pszDst, cchBuf);
  if ( CommandStringFromSubMenu < 0 && ((a3 - 2) & 0xFFFFFFFB) == 0 )
    return 1;
  return (unsigned int)CommandStringFromSubMenu;
}
