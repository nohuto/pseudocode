/*
 * XREFs of ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1804A7458
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x1804A5A90 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1804A6A40 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x1804A7618 (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x1804A8A10 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1804A9010 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x1804A9928 (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1804AAD30 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18049A264 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x18049A4C0 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1804A1AA4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

void __fastcall CMenuSFToolbar::_AddChevron(CMenuSFToolbar *this)
{
  int v2; // eax
  __int64 v3; // rcx
  int v4; // esi
  struct IBDATA *v5; // rax
  IBDATA *v6; // rdi

  v2 = *((_DWORD *)this + 124) & 1;
  if ( v2 && (v3 = *((_QWORD *)this + 52), (*(_DWORD *)(v3 + 336) & 0x200000) == 0) && *((_DWORD *)this + 109) == -1 )
  {
    if ( (*((_DWORD *)this + 106) & 0x10000000) == 0 || *(_QWORD *)(v3 + 216) == *(_QWORD *)(v3 + 224) )
      v4 = SendMessageW(*((HWND *)this + 30), 0x418u, 0LL, 0LL);
    else
      v4 = 0;
    v5 = CSFToolbar::_AddOrderItemTB(this, (const struct _ITEMID_CHILD **)1, v4, 0LL);
    v6 = v5;
    if ( v5 )
    {
      if ( (*((_BYTE *)v5 + 12) & 8) != 0 )
        *((_DWORD *)this + 124) |= 0x10u;
      *((_DWORD *)this + 109) = GetButtonCmd(*((HWND *)this + 30), v4);
      IBDATA::Release(v6);
    }
  }
  else if ( !v2 && *((_QWORD *)this + 69) )
  {
    PostMessageW(0LL, 0x100u, 0x1BuLL, 0LL);
  }
}
