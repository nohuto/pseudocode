/*
 * XREFs of ?Get@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180451470
 * Callers:
 *     ?GetResults@?$AsyncOperationStub@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAUIStorageFolder@Storage@4@@Z @ 0x180451D50 (-GetResults@-$AsyncOperationStub@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801FB974 (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     ??$Unmarshal@UIStreamedFileDataRequestedCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803A5AB8 (--$Unmarshal@UIStreamedFileDataRequestedCallback@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$Com.c)
 *     ?Close@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ @ 0x180450F68 (-Close@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ.c)
 */

__int64 __fastcall CStorageItemResult<Windows::Storage::IStorageFolder>::Get(
        CStorageItemResult<Windows::Storage::IStorageFolder> *this,
        IAppLayoutItem **ppResult)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *p_spStorageItem; // rsi
  int v3; // ebx
  CMarshaledInterface *p_marshalShellItem; // rcx
  STORAGEITEM_CREATION_FLAGS sicf; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // rcx
  Windows::Storage::IStorageFolder *v9; // rdx
  Windows::Storage::IStorageFolder *ptr; // rax
  STORAGEITEM_FROM_SHELLITEM_CREATE_OPTIONS options; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder> spStorageItem; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IStorageFileInternal> spInternal; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> spCallback; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+88h] [rbp+48h] BYREF

  *ppResult = 0LL;
  p_spStorageItem = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spStorageItem;
  v3 = 0;
  if ( !this->_spStorageItem.ptr_ )
  {
    p_marshalShellItem = &this->_marshalShellItem;
    if ( p_marshalShellItem->_spMarshal.ptr_ )
    {
      spShellItem.ptr_ = 0LL;
      v3 = CMarshaledInterface::Unmarshal<IShellItem>(
             p_marshalShellItem,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem> >)&spShellItem);
      if ( v3 < 0 )
        goto LABEL_17;
      sicf = this->_sicf;
      spStorageItem.ptr_ = 0LL;
      options.sicfFlags = sicf;
      options.packageFamilyName = this->_spszPackageFamilyName._pszStringData;
      options.processHandle = this->_hProcess;
      options.storageProviderPropertyHandler = this->_storageProviderPropertyHandler.ptr_;
      v3 = CreateStorageItemFromShellItem(
             spShellItem.ptr_,
             &options,
             &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
             (void **)&spStorageItem.ptr_);
      if ( v3 >= 0 )
      {
        if ( this->_marshalCallback._spMarshal.ptr_ )
        {
          spCallback.ptr_ = 0LL;
          v3 = CMarshaledInterface::Unmarshal<IStreamedFileDataRequestedCallback>(
                 &this->_marshalCallback,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> >)&spCallback);
          if ( v3 >= 0 )
          {
            spInternal.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInternal);
            v3 = spStorageItem.ptr_->QueryInterface(
                   spStorageItem.ptr_,
                   &GUID_2a3c71ec_1ede_449c_898d_ec71de350ed7,
                   (void **)&spInternal);
            if ( v3 >= 0 )
              v3 = spInternal.ptr_->SetStreamedFileCallback(spInternal.ptr_, spCallback.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInternal);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
        }
        if ( v3 >= 0 )
        {
          CStorageItemResult<Windows::Storage::IStorageFolder>::Close(this);
          v8.ptr_ = p_spStorageItem->ptr_;
          v9 = 0LL;
          ptr = spStorageItem.ptr_;
          spStorageItem.ptr_ = 0LL;
          p_spStorageItem->ptr_ = (IAppLayoutItem *)ptr;
          if ( !v8.ptr_ )
            goto LABEL_15;
          ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutItem>))v8.ptr_->Release)(v8);
        }
      }
      v9 = spStorageItem.ptr_;
LABEL_15:
      if ( v9 )
      {
        spStorageItem.ptr_ = 0LL;
        v9->Release(v9);
      }
LABEL_17:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
      if ( v3 < 0 )
        return (unsigned int)v3;
    }
  }
  if ( p_spStorageItem->ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(p_spStorageItem);
    v3 = 0;
    *ppResult = p_spStorageItem->ptr_;
  }
  return (unsigned int)v3;
}
