/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@QEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEBQEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x180362000
 * Callers:
 *     ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x180368DB0 (-SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??0CObservableItemCollectionSink@@QEAA@XZ @ 0x180363268 (--0CObservableItemCollectionSink@@QEAA@XZ.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1804807D8 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection * const,enum ITEM_COLLECTION_FLAGS &>(
        __int64 *a1,
        _QWORD *a2,
        int *a3)
{
  CObservableItemCollectionSink *v6; // rax
  int v7; // edi
  CObservableItemCollectionSink *v8; // rax
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v6 = (CObservableItemCollectionSink *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
  {
    v8 = CObservableItemCollectionSink::CObservableItemCollectionSink(v6);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v14, (__int64)v8);
    v9 = *a3;
    v10 = v14;
    v11 = *a2 + 80LL;
    v12 = -(__int64)(*a2 != 0LL);
    *(_DWORD *)(v14 + 104) = v9;
    *(_QWORD *)(v10 + 40) = v11 & v12;
    *(_BYTE *)(v10 + 101) = (v9 & 1) == 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(v10 + 48));
    v7 = CNotificationDispatcher::GetForCurrentThread((struct INotificationDispatcher **)(v10 + 48));
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
      v7 = 0;
      *a1 = v10;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return (unsigned int)v7;
}
