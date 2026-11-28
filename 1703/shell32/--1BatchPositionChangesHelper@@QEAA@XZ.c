/*
 * XREFs of ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800CD054
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180015630 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800157A0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18003A470 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800C7280 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800C7320 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800C8FE0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800CB1E0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800CB894 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800CBE70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801C7920 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1803AF5D0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800CBCA0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BatchPositionChangesHelper::~BatchPositionChangesHelper(BatchPositionChangesHelper *this)
{
  CListViewHost *v2; // rcx
  void (__fastcall *v3)(CListViewHost *, char); // rax
  void (__fastcall *v4)(CListViewHost *, char); // rdx
  __int64 v5; // rcx

  v2 = (CListViewHost *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    v4 = CListViewHost::FinishAndSaveBatchPositionChanges;
    v3 = *(void (__fastcall **)(CListViewHost *, char))(*(_QWORD *)v2 + 48LL);
    LOBYTE(v4) = *(_BYTE *)this;
    if ( v3 == CListViewHost::FinishAndSaveBatchPositionChanges )
      CListViewHost::FinishAndSaveBatchPositionChanges(v2, (char)v4);
    else
      v3(v2, (char)v4);
  }
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
