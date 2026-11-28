/*
 * XREFs of ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x18025266C
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x18028CE84 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x18007A5F0 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x180250630 (-DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180250BF0 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180251070 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z @ 0x180252A58 (-_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_GetNextImageListIndex(CThumbnailLookupTable *this, struct _tltnode **a2)
{
  int v3; // edx
  struct _tltnode *ItemPtr; // rax
  unsigned int inserted; // esi
  int AggregatedImageList; // edi
  unsigned int v8; // r14d
  int v9; // edi
  void *v11; // [rsp+20h] [rbp-69h] BYREF
  void *v12; // [rsp+28h] [rbp-61h] BYREF
  __int64 pitem[16]; // [rsp+30h] [rbp-59h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 7);
  if ( v3 == -1 )
  {
    memset_0(pitem, 0, 0x78uLL);
    inserted = DSA_InsertItem(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), 0x7FFFFFFF, pitem);
    if ( inserted != -1 )
    {
      AggregatedImageList = 0;
      v8 = 0;
      do
      {
        if ( v8 >= *((_DWORD *)this + 8) )
          break;
        v12 = 0LL;
        AggregatedImageList = CThumbnailLookupTable::GetAggregatedImageList(
                                this,
                                v8,
                                &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                                &v12);
        if ( AggregatedImageList >= 0 )
        {
          AggregatedImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v12 + 152LL))(v12, inserted + 1);
          if ( AggregatedImageList >= 0 )
          {
            v11 = 0LL;
            AggregatedImageList = CThumbnailLookupTable::GetThumbnailImageList(
                                    this,
                                    v8,
                                    &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                                    &v11);
            if ( AggregatedImageList >= 0 )
              AggregatedImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v11 + 152LL))(
                                      v11,
                                      inserted + 1);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
        ++v8;
      }
      while ( AggregatedImageList >= 0 );
      if ( AggregatedImageList >= 0 )
      {
        v9 = CThumbnailLookupTable::_ResetImage(this, (struct _tltnode *)pitem, inserted);
        if ( v9 >= 0 )
        {
          *a2 = (struct _tltnode *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), inserted);
          return inserted;
        }
      }
      g_pfn_DSA_DeleteItem(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), inserted);
      inserted = -1;
    }
    DestroyTLTItem(pitem, 0LL);
    return inserted;
  }
  ItemPtr = (struct _tltnode *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), v3);
  *a2 = ItemPtr;
  inserted = *((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = *((_DWORD *)ItemPtr + 2);
  CThumbnailLookupTable::_ResetImage(this, *a2, inserted);
  return inserted;
}
