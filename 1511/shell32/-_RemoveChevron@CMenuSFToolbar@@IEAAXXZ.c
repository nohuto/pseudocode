/*
 * XREFs of ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18055835C
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x180554140 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180555140 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x180556360 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x1805571E0 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1805577B0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x18055810C (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180559690 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x180546C2C (-InlineDeleteButton@CSFToolbar@@IEAA_JH@Z.c)
 */

void __fastcall CMenuSFToolbar::_RemoveChevron(HWND *this)
{
  WPARAM v1; // rax
  int v3; // eax

  v1 = *((int *)this + 109);
  if ( (_DWORD)v1 != -1 )
  {
    v3 = SendMessageW(this[30], 0x419u, v1, 0LL);
    CSFToolbar::InlineDeleteButton((CSFToolbar *)this, v3);
    *((_DWORD *)this + 109) = -1;
  }
}
