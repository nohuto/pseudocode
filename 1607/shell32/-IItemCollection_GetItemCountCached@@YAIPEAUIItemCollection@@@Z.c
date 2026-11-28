/*
 * XREFs of ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180085934
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180021F30 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800BAC4C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800BAD90 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1800BB090 (-OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800BB154 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800BC150 (-GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800BCB6C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800BEBB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180158E20 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180444400 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x180444770 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     ?GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x180444860 (-GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180446658 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x1804493B0 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IItemCollection_GetItemCountCached(struct IItemCollection *a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+40h] [rbp-28h] BYREF
  int v3; // [rsp+44h] [rbp-24h] BYREF
  __int64 v4; // [rsp+48h] [rbp-20h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IItemCollection *, _QWORD, __int64, unsigned int *, __int64 *, int *))(*(_QWORD *)a1 + 32LL))(
      a1,
      0LL,
      1LL,
      &v2,
      &v4,
      &v3);
    return v2;
  }
  return result;
}
