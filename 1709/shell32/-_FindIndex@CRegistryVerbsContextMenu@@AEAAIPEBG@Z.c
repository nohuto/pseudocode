/*
 * XREFs of ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x18029AAC0
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18004A680 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z @ 0x18004A880 (-_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z.c)
 * Callees:
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x18004B0B8 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_FindIndex(HDSA *this, LPCWSTR pszStr1)
{
  unsigned int i; // ebx
  const WCHAR *ItemPtr; // rax

  for ( i = 0; i < (unsigned int)CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)this); ++i )
  {
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[15], i);
    if ( !StrCmpICW(pszStr1, ItemPtr + 8) )
      return i;
  }
  return 0xFFFFFFFFLL;
}
