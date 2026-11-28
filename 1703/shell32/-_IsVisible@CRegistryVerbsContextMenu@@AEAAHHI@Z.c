/*
 * XREFs of ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x180049BEC
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800498E0 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180049A10 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180049CE4 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800FCEBC (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsVisible(CRegistryVerbsContextMenu *this, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  HKEY *ItemPtr; // rax
  int v7; // eax
  const WCHAR *v8; // rax

  v3 = 0;
  if ( a2 )
    goto LABEL_18;
  ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), a3);
  v7 = SHGetValueW(ItemPtr[1], 0LL, L"Extended", 0LL, 0LL, 0LL);
  if ( v7 > 0 )
    v7 = (unsigned __int16)v7 | 0x80070000;
  if ( v7 < 0 )
  {
LABEL_18:
    if ( (!CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"OnlyInBrowserWindow")
       || (int)IUnknown_ServiceExists(*((struct IUnknown **)this + 9), (const struct _GUID *)&SID_SInPlaceBrowser) >= 0)
      && !CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"ProgrammaticAccessOnly") )
    {
      v8 = (const WCHAR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), a3);
      if ( StrCmpICW(v8 + 8, L"printto") )
      {
        if ( !GetSystemMetrics(67) || !CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"HideInSafeMode") )
        {
          if ( (unsigned int)CRegistryVerbsContextMenu::_SupportsSelectionMode((HDSA *)this, a3) )
            return 1;
        }
      }
    }
  }
  return v3;
}
