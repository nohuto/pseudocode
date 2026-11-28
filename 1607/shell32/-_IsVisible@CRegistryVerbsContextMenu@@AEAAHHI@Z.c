/*
 * XREFs of ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800D0944
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800D0B68 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800919F4 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800D0A40 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D0C94 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsVisible(CRegistryVerbsContextMenu *this, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  HKEY *ItemPtr; // rax
  LSTATUS v7; // eax
  bool v8; // sf
  const WCHAR *v9; // rax

  v3 = 0;
  if ( a2 )
    goto LABEL_18;
  ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), a3);
  v7 = SHGetValueW(ItemPtr[1], 0LL, L"Extended", 0LL, 0LL, 0LL);
  v8 = v7 < 0;
  if ( v7 > 0 )
    v8 = 1;
  if ( v8 )
  {
LABEL_18:
    if ( (!CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"OnlyInBrowserWindow")
       || (int)IUnknown_ServiceExists(*((struct IUnknown **)this + 9), (const struct _GUID *)&SID_SInPlaceBrowser) >= 0)
      && !CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"ProgrammaticAccessOnly") )
    {
      v9 = (const WCHAR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), a3);
      if ( StrCmpICW(v9 + 8, L"printto") )
      {
        if ( !GetSystemMetrics(67) || !CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"HideInSafeMode") )
        {
          if ( CRegistryVerbsContextMenu::_SupportsSelectionMode(this, a3) )
            return 1;
        }
      }
    }
  }
  return v3;
}
