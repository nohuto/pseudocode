/*
 * XREFs of ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x18051B024
 * Callers:
 *     ?OrderItem_FreeItem@@YAHPEAX0@Z @ 0x18051B0A0 (-OrderItem_FreeItem@@YAHPEAX0@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18051B974 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z @ 0x180546850 (-DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x180547A80 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x180548CBC (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18054A120 (-_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z @ 0x18051B058 (-OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z.c)
 */

void __fastcall OrderItem_Free(LPVOID *a1, int a2)
{
  if ( a2 )
    CoTaskMemFree(*a1);
  OrderItem_FreeIconInfo((struct ORDERITEM *)a1);
  LocalFree(a1);
}
