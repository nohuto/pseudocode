/*
 * XREFs of ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180029270
 * Callers:
 *     <none>
 * Callees:
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ @ 0x180028820 (-v_Close@CMenuToolbarBase@@UEAAXXZ.c)
 *     RemoveWindowSubclass @ 0x180063464 (RemoveWindowSubclass.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180088F7C (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

void __fastcall CMenuStaticToolbar::v_Close(
        HWND *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4)
{
  HWND v5; // rcx

  if ( this[2] )
  {
    CNotifySubclassWndProc::_UnregisterWindow((CNotifySubclassWndProc *)(this + 34), a2, a3, a4);
    RemoveWindowSubclass(this[2], (SUBCLASSPROC)CNotifySubclassWndProc::s_SubclassWndProc, 0x43484EuLL);
  }
  CMenuToolbarBase::v_Close(this);
  v5 = this[39];
  if ( v5 )
  {
    DestroyWindow(v5);
    this[39] = 0LL;
  }
}
