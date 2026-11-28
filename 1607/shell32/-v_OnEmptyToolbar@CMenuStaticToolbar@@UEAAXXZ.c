/*
 * XREFs of ?v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ @ 0x1800565A0
 * Callers:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180055720 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 * Callees:
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ @ 0x180055B60 (-v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ.c)
 */

void __fastcall CMenuStaticToolbar::v_OnEmptyToolbar(HWND *this)
{
  CMenuToolbarBase::v_OnEmptyToolbar(this);
  *((_DWORD *)this + 86) = (_DWORD)this[43] & 0xFFFFFFE0 | 0x10;
}
