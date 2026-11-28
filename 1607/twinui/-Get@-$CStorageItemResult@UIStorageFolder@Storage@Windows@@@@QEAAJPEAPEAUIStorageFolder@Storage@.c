/*
 * XREFs of ?Get@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180521FD8
 * Callers:
 *     ?GetResults@?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAUIStorageFolder@Storage@4@@Z @ 0x1805228C0 (-GetResults@-$AsyncOperationStub@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundati.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180300394 (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     ??$Unmarshal@UIStreamedFileDataRequestedCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18048B964 (--$Unmarshal@UIStreamedFileDataRequestedCallback@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$Com.c)
 *     ?Close@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ @ 0x180521A80 (-Close@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ.c)
 */

__int64 __fastcall CStorageItemResult<Windows::Storage::IStorageFolder>::Get(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rdi
  int StorageItemFromShellItem; // ebx
  SizeConversionViewInfo **v6; // rcx
  int v7; // eax
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v9; // rax
  int v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+38h] [rbp-8h]
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF
  void *v17; // [rsp+80h] [rbp+40h] BYREF
  void *v18; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 24);
  StorageItemFromShellItem = 0;
  if ( *(_QWORD *)(a1 + 24) )
    goto LABEL_20;
  v6 = (SizeConversionViewInfo **)(a1 + 32);
  if ( !*v6 )
    goto LABEL_20;
  v18 = 0LL;
  StorageItemFromShellItem = CMarshaledInterface::Unmarshal<IShellItem>(v6, &v18);
  if ( StorageItemFromShellItem >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 48);
    v15 = 0LL;
    v11 = v7;
    v12 = *(_QWORD *)(a1 + 56);
    v13 = *(_QWORD *)(a1 + 40);
    v14 = *(_QWORD *)(a1 + 88);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    StorageItemFromShellItem = CreateStorageItemFromShellItem(
                                 (struct IShellItem *)v18,
                                 (const struct STORAGEITEM_FROM_SHELLITEM_CREATE_OPTIONS *)&v11,
                                 &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                                 (void **)&v15);
    if ( StorageItemFromShellItem >= 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
      {
        v17 = 0LL;
        StorageItemFromShellItem = CMarshaledInterface::Unmarshal<IStreamedFileDataRequestedCallback>(
                                     (SizeConversionViewInfo **)(a1 + 80),
                                     &v17);
        if ( StorageItemFromShellItem >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          StorageItemFromShellItem = (**v15)(v15, &GUID_2a3c71ec_1ede_449c_898d_ec71de350ed7, &v16);
          if ( StorageItemFromShellItem >= 0 )
            StorageItemFromShellItem = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v16 + 48LL))(v16, v17);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
      if ( StorageItemFromShellItem >= 0 )
      {
        CStorageItemResult<Windows::Storage::IStorageFolder>::Close(a1);
        v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
        v9 = *v2;
        v15 = 0LL;
        *v2 = (__int64)v8;
        v16 = v9;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  if ( StorageItemFromShellItem >= 0 )
  {
LABEL_20:
    if ( *v2 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v2);
      StorageItemFromShellItem = 0;
      *a2 = *v2;
    }
  }
  return (unsigned int)StorageItemFromShellItem;
}
