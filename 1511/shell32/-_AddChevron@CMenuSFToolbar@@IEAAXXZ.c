/*
 * XREFs of ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x180555C24
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x180554140 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180555140 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x180555DCC (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x1805571E0 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1805577B0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x18055810C (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180559690 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18054756C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18054FD38 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x180555DA0 (-_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 */

void __fastcall CMenuSFToolbar::_AddChevron(CMenuSFToolbar *this)
{
  int v2; // eax
  __int64 v3; // rcx
  int v4; // edi
  IBDATA *v5; // rsi

  v2 = *((_DWORD *)this + 124) & 1;
  if ( v2 && (v3 = *((_QWORD *)this + 52), (*(_DWORD *)(v3 + 336) & 0x200000) == 0) && *((_DWORD *)this + 109) == -1 )
  {
    if ( (*((_DWORD *)this + 106) & 0x10000000) == 0 || *(_QWORD *)(v3 + 216) == *(_QWORD *)(v3 + 224) )
      v4 = SendMessageW(*((HWND *)this + 30), 0x418u, 0LL, 0LL);
    else
      v4 = 0;
    v5 = CMenuSFToolbar::_AddOrderItemTB(this, (struct ORDERITEM *)1, v4, 0LL);
    if ( v5 )
    {
      *((_DWORD *)this + 109) = GetButtonCmd(*((HWND *)this + 30), v4);
      IBDATA::Release(v5);
    }
  }
  else if ( !v2 && *((_QWORD *)this + 69) )
  {
    PostMessageW(0LL, 0x100u, 0x1BuLL, 0LL);
  }
}
