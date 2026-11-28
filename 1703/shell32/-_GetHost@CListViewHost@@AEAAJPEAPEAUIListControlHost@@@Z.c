/*
 * XREFs of ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800C7E08
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800C6EF0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800C708C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800C75D0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800C8FE0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800C9248 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800CA088 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800CA374 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800CA3E4 (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800CA568 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x1800F5F78 (-_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z.c)
 *     ?OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z @ 0x1803AEFD0 (-OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z.c)
 *     ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z @ 0x1803AF180 (-OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z.c)
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x1803AF2E0 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 *     ?ShowContextMenu@CListViewHost@@UEAAJPEBUtagPOINT@@@Z @ 0x1803B0110 (-ShowContextMenu@CListViewHost@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x1803B0B14 (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x1803B0BBC (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x1803B0F58 (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1803B2030 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x1803B2298 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1803B254C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803B25F4 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_SetFocus@CListViewHost@@AEAAXH@Z @ 0x1803B2D68 (-_SetFocus@CListViewHost@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_GetHost(CListViewHost *this, struct IListControlHost **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IListControlHost **); // rcx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IListControlHost **))*((_QWORD *)this + 20);
  if ( v2 )
    return (**v2)(v2, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, a2);
  else
    return 2147500037LL;
}
