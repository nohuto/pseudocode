/*
 * XREFs of ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x18051BA70
 * Callers:
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18051BAA4 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x18053FFB0 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x180542C80 (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x180546640 (--1CSFToolbar@@MEAA@XZ.c)
 *     ?EmptyToolbar@CSFToolbar@@UEAAXXZ @ 0x180546870 (-EmptyToolbar@CSFToolbar@@UEAAXXZ.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180546F20 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180548570 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180548960 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x180548B90 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18054AC0C (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x180556EE0 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1805574A0 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ @ 0x1805599E0 (-v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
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
