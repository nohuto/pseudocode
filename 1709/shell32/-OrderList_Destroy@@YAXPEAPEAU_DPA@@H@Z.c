/*
 * XREFs of ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1804928EC
 * Callers:
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18049291C (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x18049409C (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x180498540 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x18049B8AC (--1CSFToolbar@@MEAA@XZ.c)
 *     ?EmptyToolbar@CSFToolbar@@UEAAXXZ @ 0x18049BBA0 (-EmptyToolbar@CSFToolbar@@UEAAXXZ.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18049C180 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18049DB70 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x18049DF30 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x18049E140 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18049FF68 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x1804AAD70 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1804AB350 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ @ 0x1804AD2D0 (-v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 */

void __fastcall OrderList_Destroy(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
    *a1 = 0LL;
  }
}
