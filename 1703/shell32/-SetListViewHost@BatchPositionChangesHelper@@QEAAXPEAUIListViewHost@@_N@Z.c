/*
 * XREFs of ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800CD0AC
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
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800CBDC0 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BatchPositionChangesHelper::SetListViewHost(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        char a3)
{
  HWND *v5; // rcx
  void (__fastcall *v6)(HWND *, char); // rax
  void (__fastcall *v7)(HWND *, char); // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 1) )
  {
    *(_BYTE *)this = a3;
    if ( *((struct IListViewHost **)this + 1) != a2 )
    {
      if ( a2 )
        (*(void (__fastcall **)(struct IListViewHost *))(*(_QWORD *)a2 + 8LL))(a2);
      v8 = *((_QWORD *)this + 1);
      *((_QWORD *)this + 1) = a2;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v8);
    }
    v5 = (HWND *)*((_QWORD *)this + 1);
    if ( v5 )
    {
      v7 = CListViewHost::PrepareForBatchPositionChanges;
      v6 = (void (__fastcall *)(HWND *, char))*((_QWORD *)*v5 + 5);
      LOBYTE(v7) = *(_BYTE *)this;
      if ( v6 == CListViewHost::PrepareForBatchPositionChanges )
        CListViewHost::PrepareForBatchPositionChanges(v5, (char)v7);
      else
        v6(v5, (char)v7);
      *((_BYTE *)this + 1) = 1;
    }
  }
}
