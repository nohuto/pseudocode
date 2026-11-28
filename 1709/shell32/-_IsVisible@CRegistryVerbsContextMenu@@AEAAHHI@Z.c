/*
 * XREFs of ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18004B45C
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18004B358 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18004B1B0 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004B29C (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800FF3D0 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsVisible(CRegistryVerbsContextMenu *this, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  const WCHAR *ItemPtr; // rax

  v3 = 0;
  if ( (a2 || !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a3, L"Extended"))
    && (!CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a3, L"OnlyInBrowserWindow")
     || (int)IUnknown_ServiceExists(*((struct IUnknown **)this + 9), (const struct _GUID *)&SID_SInPlaceBrowser) >= 0)
    && !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a3, L"ProgrammaticAccessOnly") )
  {
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), a3);
    if ( StrCmpICW(ItemPtr + 8, L"printto") )
    {
      if ( !GetSystemMetrics(67) || !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a3, L"HideInSafeMode") )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_SupportsSelectionMode((HDSA *)this, a3) )
          return 1;
      }
    }
  }
  return v3;
}
