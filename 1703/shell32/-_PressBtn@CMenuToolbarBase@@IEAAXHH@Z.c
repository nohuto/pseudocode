/*
 * XREFs of ?_PressBtn@CMenuToolbarBase@@IEAAXHH@Z @ 0x1804A4594
 * Callers:
 *     ?PopupClose@CMenuToolbarBase@@QEAAXXZ @ 0x1804A1F58 (-PopupClose@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x1804A2078 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x1804A20F8 (-PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::_PressBtn(HWND *this, int a2, int a3)
{
  WPARAM v5; // rdi
  int v6; // eax
  unsigned int v7; // eax

  if ( ((_BYTE)this[15] & 2) == 0 )
  {
    v5 = a2;
    v6 = SendMessageW(this[2], 0x412u, a2, 0LL);
    if ( a3 )
      v7 = v6 | 2;
    else
      v7 = v6 & 0xFFFFFFFD;
    SendMessageW(this[2], 0x411u, v5, v7);
    UpdateWindow(this[2]);
  }
}
