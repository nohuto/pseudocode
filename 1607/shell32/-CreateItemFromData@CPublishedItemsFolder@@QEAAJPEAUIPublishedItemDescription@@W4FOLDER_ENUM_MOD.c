/*
 * XREFs of ?CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18036C7EC
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18036E070 (-Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180370F90 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18036ED34 (-_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMI.c)
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z @ 0x18036ED9C (-_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPro.c)
 */

__int64 __fastcall CPublishedItemsFolder::CreateItemFromData(
        CPublishedItemsFolder *this,
        struct IPublishedItemDescription *a2,
        enum FOLDER_ENUM_MODE a3,
        struct _ITEMID_CHILD **a4)
{
  int ItemId; // ebx
  struct IPropertyStore *v9; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  ItemId = CPublishedItemsFolder::_CreateItemPropertyStore(this, a2, &v9);
  if ( ItemId >= 0 )
  {
    ItemId = CPublishedItemsFolder::_CreateItemId(this, v9, a3, a4);
    ((void (__fastcall *)(struct IPropertyStore *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)ItemId;
}
