/*
 * XREFs of ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x18005EFA0
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180013160 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800132D0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800538B0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180059DD0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180059E70 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x18005B8F0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18005DA60 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18005E12C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18005E660 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801C8270 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1803B36A0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005E5D0 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BatchPositionChangesHelper::SetListViewHost(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        char a3)
{
  CListViewHost *v5; // rcx
  void (__fastcall *v6)(CListViewHost *, char); // rax
  void (__fastcall *v7)(CListViewHost *, char); // rdx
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
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    }
    v5 = (CListViewHost *)*((_QWORD *)this + 1);
    if ( v5 )
    {
      v7 = CListViewHost::PrepareForBatchPositionChanges;
      v6 = *(void (__fastcall **)(CListViewHost *, char))(*(_QWORD *)v5 + 40LL);
      LOBYTE(v7) = *(_BYTE *)this;
      if ( v6 == CListViewHost::PrepareForBatchPositionChanges )
        CListViewHost::PrepareForBatchPositionChanges(v5, (char)v7);
      else
        v6(v5, (char)v7);
      *((_BYTE *)this + 1) = 1;
    }
  }
}
