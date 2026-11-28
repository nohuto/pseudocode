/*
 * XREFs of ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x18002FBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18002D0B4 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x18002EA80 (-v_Show@CMenuToolbarBase@@UEAAXHH@Z.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x18002F4C8 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x18002F840 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     ?Init@CDelegateDropTarget@@QEAAJXZ @ 0x1800BCB2C (-Init@CDelegateDropTarget@@QEAAJXZ.c)
 */

void __fastcall CMenuStaticToolbar::v_Show(CMenuStaticToolbar *this, int a2, int a3)
{
  CMenuToolbarBase::v_Show(this, a2);
  *((_DWORD *)this + 30) &= ~0x1000u;
  *((_DWORD *)this + 30) |= (a2 & 1) << 12;
  if ( a2 )
  {
    *((_DWORD *)this + 30) &= 0xFFFFDFBF;
    CMenuStaticToolbar::_FillToolbar(this);
    CMenuBand::SetTracked(*((CMenuBand **)this + 5), 0LL);
    SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    IUnknown_QueryServiceExec(
      *(_QWORD *)(*((_QWORD *)this + 5) + 8LL),
      &SID_SMenuPopup,
      &CGID_MENUDESKBAR,
      3LL,
      (*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) >> 21) & 1,
      0LL,
      0LL);
    if ( a3 )
      CMenuStaticToolbar::v_UpdateButtons(this, 0);
    CDelegateDropTarget::Init((CMenuStaticToolbar *)((char *)this + 128));
  }
  else
  {
    KillTimer(*((HWND *)this + 2), 0x8008uLL);
  }
}
