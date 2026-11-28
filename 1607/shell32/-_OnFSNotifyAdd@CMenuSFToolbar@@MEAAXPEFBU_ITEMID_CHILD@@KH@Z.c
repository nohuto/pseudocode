/*
 * XREFs of ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x180526240
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x1805198C0 (-_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18051A4D8 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180522930 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1805239C0 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ @ 0x18052596C (-_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1805259F0 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x180525A6C (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x180525DB0 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x180527050 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 */

void __fastcall CMenuSFToolbar::_OnFSNotifyAdd(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int NSSeparatorPlacement)
{
  _DWORD v8[4]; // [rsp+30h] [rbp-48h] BYREF

  if ( (*((_DWORD *)this + 106) & 0x800) == 0
    || (v8[0] = 2,
        *(_QWORD *)&v8[1] = 0LL,
        v8[3] = 0,
        CMenuSFToolbar::CallCB(this, a2, 6u, 0LL, (__int64)v8),
        SLOBYTE(v8[2]) >= 0) )
  {
    if ( (a3 & 1) == 0 )
    {
      if ( CMenuSFToolbar::_IsBelowNSSeparator((HWND *)this, NSSeparatorPlacement) )
        --NSSeparatorPlacement;
      CMenuSFToolbar::_NotifyBulkOperation(this, 1);
    }
    if ( (a3 & 2) != 0
      && (*((_DWORD *)this + 106) & 0x200) != 0
      && (unsigned int)CMenuSFToolbar::_IsAboveNSSeparator(this, a2) )
    {
      a3 &= ~2u;
      if ( (*((_DWORD *)this + 106) & 0x400) != 0 )
        NSSeparatorPlacement = 0;
      else
        NSSeparatorPlacement = CMenuSFToolbar::_GetNSSeparatorPlacement(this);
    }
    CSFToolbar::_OnFSNotifyAdd((struct _DPA **)this, a2, a3, NSSeparatorPlacement);
    IUnknown_RefreshParent(
      *(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL),
      *((const ITEMIDLIST **)this + 26),
      0x20u);
    if ( (a3 & 1) == 0 )
    {
      CMenuSFToolbar::_NotifyBulkOperation(this, 0);
      CSFToolbar::_RememberOrder((struct _DPA **)this);
      CMenuSFToolbar::_SaveOrderStream(this);
    }
  }
}
