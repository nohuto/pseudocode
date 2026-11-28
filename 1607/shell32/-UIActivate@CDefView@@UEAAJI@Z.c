/*
 * XREFs of ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800B5650
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18010E19C (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800B5708 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800B582C (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800B6918 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x1800B79BC (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800B7CB4 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800B8FC0 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 */

__int64 __fastcall CDefView::UIActivate(HWND *this, unsigned int a2)
{
  if ( a2 )
  {
    if ( (CDefView::_GetViewFlags(this) & 0x200) == 0 )
      SetWindowPos(this[79], 0LL, 0, 0, 0, 0, 0x43u);
    if ( ((_DWORD)this[100] & 0x10000000) != 0 )
    {
      if ( a2 == 2 && (unsigned int)IUnknown_HasFocusIO(this[152]) )
        CDefView::_SetFocus((CDefView *)this);
    }
    else if ( a2 == 2 )
    {
      CDefView::_SetFocus((CDefView *)this);
      if ( !this[83] )
        *((_DWORD *)this + 164) = 0;
    }
    CDefView::_OnActivate((CDefView *)this, a2);
    if ( (*((_BYTE *)this + 803) & 1) != 0 )
    {
      CDefView::_LoadPersistedHistory((IUnknown *)this);
      *((_DWORD *)this + 200) &= ~0x1000000u;
    }
    CDefView::_ShowHideListView((CDefView *)this);
  }
  else
  {
    CDefView::_OnDeactivate((CDefView *)this);
  }
  return 0LL;
}
