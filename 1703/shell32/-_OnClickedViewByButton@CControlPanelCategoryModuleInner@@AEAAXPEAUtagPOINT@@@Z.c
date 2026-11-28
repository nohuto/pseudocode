/*
 * XREFs of ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18039AD18
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18039A1D0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18009C280 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E5E64 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x18010119C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18021B7DC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x1802747D4 (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18039AC90 (-_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18039AF88 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 */

void __fastcall CControlPanelCategoryModuleInner::_OnClickedViewByButton(
        CControlPanelCategoryModuleInner *this,
        struct tagPOINT *a2)
{
  HMENU v4; // r14
  UINT v5; // ebp
  UINT v6; // ebx
  int v7; // eax
  int v8; // ebx
  enum CPVIEW v9; // ebp
  enum CPVIEW v10; // ecx
  HWND hWnd[2]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-248h] BYREF

  v4 = (HMENU)SHLoadMenuPopup(g_hinst, 320LL);
  if ( v4 )
  {
    if ( *((_BYTE *)this + 344) )
      v5 = 50;
    else
      v5 = 52 - (*((_BYTE *)this + 291) != 0);
    if ( !CheckMenuRadioItem(v4, 0x32u, 0x34u, v5, 8u) || (int)DUI_GetElementRootHWND(this, hWnd) < 0 )
      goto LABEL_20;
    v6 = 386;
    if ( DirectUI::Element::IsRTL(this) )
      v6 = 33162;
    v7 = TrackPopupMenu(v4, v6, a2->x, a2->y, 0, hWnd[0], 0LL);
    v8 = v7;
    if ( !v7 || v5 == v7 )
      goto LABEL_20;
    v9 = CPVIEW_CATEGORY;
    if ( v7 == 50 )
    {
      v10 = CPVIEW_CATEGORY;
    }
    else
    {
      if ( (unsigned int)(v7 - 51) > 1 )
      {
LABEL_20:
        DestroyMenu(v4);
        return;
      }
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
        L"AllItemsIconView",
        v7 != 51);
      if ( *((_BYTE *)this + 290) )
      {
        *((_BYTE *)this + 291) = v8 == 51;
        CControlPanelCategoryModuleInner::_AddElements(this);
        CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        goto LABEL_20;
      }
      v9 = CPVIEW_CLASSIC;
      v10 = CPVIEW_CLASSIC;
    }
    CPL_SetPreferredView(v10);
    if ( (int)CPL_GetControlPanelPath(v9, pszName) >= 0 )
    {
      hWnd[0] = 0LL;
      if ( SHParseDisplayName(pszName, 0LL, (LPITEMIDLIST *)hWnd, 0, 0LL) >= 0 )
      {
        CControlPanelCategoryModuleInner::_Navigate((IUnknown **)this, (const struct _ITEMIDLIST_ABSOLUTE *)hWnd[0]);
        CoTaskMemFree(hWnd[0]);
      }
    }
    goto LABEL_20;
  }
}
