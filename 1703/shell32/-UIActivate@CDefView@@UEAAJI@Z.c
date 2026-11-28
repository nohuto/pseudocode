/*
 * XREFs of ?UIActivate@CDefView@@UEAAJI@Z @ 0x18003AFA0
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18007B2C8 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x18003B050 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x18003B174 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x18003C204 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x18003D100 (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18003D390 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18003E57C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 */

__int64 __fastcall CDefView::UIActivate(HWND *this, unsigned int a2)
{
  if ( a2 )
  {
    if ( (CDefView::_GetViewFlags() & 0x200) == 0 )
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
    if ( ((_DWORD)this[100] & 0x1000000) != 0 )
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
