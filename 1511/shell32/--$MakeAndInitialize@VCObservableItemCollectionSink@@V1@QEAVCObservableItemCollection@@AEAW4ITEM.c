/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@QEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEBQEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x1803CB434
 * Callers:
 *     ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x1803D2A90 (-SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x180221A20 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0CObservableItemCollectionSink@@QEAA@XZ @ 0x1803CCA60 (--0CObservableItemCollectionSink@@QEAA@XZ.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x180517A18 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection * const,enum ITEM_COLLECTION_FLAGS &>(
        __int64 *a1,
        __int64 *a2,
        int *a3)
{
  CObservableItemCollectionSink *v6; // rax
  int v7; // edi
  CObservableItemCollectionSink *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rbx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (CObservableItemCollectionSink *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CObservableItemCollectionSink::CObservableItemCollectionSink(v6);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v13, (__int64)v8);
    v9 = *a2;
    if ( *a2 )
      v9 += 80LL;
    v10 = *a3;
    v11 = v13;
    *(_DWORD *)(v13 + 104) = *a3;
    *(_QWORD *)(v11 + 40) = v9;
    *(_BYTE *)(v11 + 101) = (v10 & 1) == 0;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(v11 + 48));
    v7 = CNotificationDispatcher::GetForCurrentThread((struct INotificationDispatcher **)(v11 + 48));
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
      v7 = 0;
      *a1 = v11;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  return (unsigned int)v7;
}
