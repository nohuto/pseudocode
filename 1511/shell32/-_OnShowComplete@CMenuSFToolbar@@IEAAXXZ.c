/*
 * XREFs of ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x180557B2C
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180556290 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18011D3D8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x18054AE78 (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 *     ?_FlashChevron@CMenuToolbarBase@@MEAAXXZ @ 0x1805511A0 (-_FlashChevron@CMenuToolbarBase@@MEAAXXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180553BC0 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x180554140 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180554CCC (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z @ 0x180556404 (-_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x18055802C (-_RefreshInfo@CMenuSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_OnShowComplete(CMenuSFToolbar *this)
{
  int v2; // ebp
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // esi
  int v7; // eax

  v2 = *((_DWORD *)this + 144);
  if ( (*((_BYTE *)this + 368) & 2) != 0 )
  {
    CMenuBand::SetTracked(*((CMenuBand **)this + 52), 0LL);
    SendMessageW(*((HWND *)this + 30), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v3 = *((_DWORD *)this + 124);
    if ( (v3 & 8) != 0 && (*((_BYTE *)this + 424) & 4) != 0 )
    {
      *((_DWORD *)this + 124) = v3 | 0x10000;
    }
    else if ( (*((_DWORD *)this + 124) & 0x8000) != 0 && (*((_BYTE *)this + 368) & 4) == 0 )
    {
      CMenuSFToolbar::_RefreshInfo(this);
    }
    v4 = *((_QWORD *)this + 52);
    v5 = *(_QWORD *)(v4 + 272);
    if ( v5 )
      v6 = *(_DWORD *)(v5 + 72) & 1;
    else
      v6 = 0;
    if ( ((*(_DWORD *)(v4 + 336) >> 21) & 1) != v6
      || (*((_BYTE *)this + 368) & 4) != 0
      || (*((_DWORD *)this + 124) & 0x8000) != 0 )
    {
      v2 = 1;
      CMenuSFToolbar::Expand((HWND *)this + 47, v6);
    }
    if ( (*((_DWORD *)this + 124) & 0x2000) != 0 )
    {
      CMenuSFToolbar::CallCB(this, 0LL, 0x18u, 0LL, (__int64)this + 532);
      if ( *((_DWORD *)this + 110) < *((_DWORD *)this + 133) )
      {
        CMenuSFToolbar::_FindMinPromotedItems((HWND *)this, 0);
        CMenuSFToolbar::Expand((HWND *)this + 47, v6);
      }
    }
    IUnknown_QueryServiceExec(
      *(_QWORD *)(*((_QWORD *)this + 52) + 8LL),
      &SID_SMenuPopup,
      &CGID_MENUDESKBAR,
      3LL,
      (*(_DWORD *)(*((_QWORD *)this + 52) + 336LL) >> 21) & 1,
      0LL,
      0LL);
    if ( (*((_BYTE *)this + 368) & 4) != 0 )
      IUnknown_RefreshParent(
        *(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL),
        *((const ITEMIDLIST **)this + 26),
        (*((_DWORD *)this + 110) != 0 ? 32 : 64) | 0x10);
    if ( !*((_DWORD *)this + 110) && (*(_DWORD *)(*((_QWORD *)this + 52) + 336LL) & 0x200000) == 0 )
      CMenuSFToolbar::Expand((HWND *)this + 47, 1);
    if ( v2 )
      CSFToolbar::_UpdateButtons((HWND *)this);
    if ( (*((_BYTE *)this + 496) & 1) != 0 && !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x2Au, 0LL, 0LL) )
      CMenuToolbarBase::_FlashChevron((CMenuSFToolbar *)((char *)this + 376));
    *((_DWORD *)this + 124) &= 0xFFFF5FFF;
  }
  *((_DWORD *)this + 124) &= ~0x1000u;
  v7 = *((_DWORD *)this + 92);
  *((_DWORD *)this + 65) = -1;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 124) |= (v7 & 2) << 11;
  *((_DWORD *)this + 115) = -1;
}
