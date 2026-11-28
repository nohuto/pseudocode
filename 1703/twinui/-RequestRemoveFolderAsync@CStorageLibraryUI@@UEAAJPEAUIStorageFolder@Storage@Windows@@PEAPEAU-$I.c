/*
 * XREFs of ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1804531A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18008AF10 (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18008AF4C (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801C2998 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z @ 0x1801C29EC (--0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1801C3E98 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??$As@UIStorageItemInternalAvailableCrossProcess@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044EC28 (--$As@UIStorageItemInternalAvailableCrossProcess@@@-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92___ @ 0x18044F6D0 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_18044F6D0.c)
 */

__int64 __fastcall CStorageLibraryUI::RequestRemoveFolderAsync(
        CStorageLibraryUI *this,
        Windows::Storage::IStorageFolder *pFolder,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  int ValidatedStorageItem; // ebx
  IStorageItemInternalAvailableCrossProcess *ptr; // rbx
  CMarshaledInterface::CMarshalStream *v8; // rcx
  int v9; // eax
  IShellItem *v10; // r9
  TrustLevel v11; // r8d
  CSmuggledObject<CStorageLibraryUI> spThis; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spStorageItemTrusted; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess> spStorageItemInternal; // [rsp+48h] [rbp-21h] BYREF
  Windows::Internal::ComTaskPoolHandler arg2; // [rsp+50h] [rbp-19h] BYREF
  CMarshaledInterface v17; // [rsp+60h] [rbp-9h] BYREF
  CStorageLibraryUI *wpObject; // [rsp+68h] [rbp-1h]
  Windows::Internal::AsyncWindowOperation v19; // [rsp+70h] [rbp+7h] BYREF
  Windows::Internal::AsyncWindowOperation awo; // [rsp+90h] [rbp+27h] BYREF
  MARSHAL_KIND arg3; // [rsp+E0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+E8h] [rbp+7Fh] BYREF

  *ppOperation = 0LL;
  spStorageItemTrusted.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemTrusted);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(pFolder, 0LL, &spStorageItemTrusted);
  if ( ValidatedStorageItem >= 0 )
  {
    spStorageItemInternal.ptr_ = 0LL;
    ValidatedStorageItem = Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<IStorageItemInternalAvailableCrossProcess>(
                             &spStorageItemTrusted,
                             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess> >)&spStorageItemInternal);
    if ( ValidatedStorageItem >= 0 )
    {
      spsi.ptr_ = 0LL;
      ptr = spStorageItemInternal.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
      ValidatedStorageItem = ptr->GetShellItem(ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&spsi.ptr_);
      if ( ValidatedStorageItem >= 0 )
      {
        spThis._marshal._spMarshal.ptr_ = 0LL;
        arg3 = MK_STRONG;
        *(_QWORD *)&arg2._apartment = this;
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spThis);
        v8 = spThis._marshal._spMarshal.ptr_;
        if ( spThis._marshal._spMarshal.ptr_ )
        {
          spThis._marshal._spMarshal.ptr_ = 0LL;
          v8->Release(v8);
        }
        Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          &spThis._marshal._spMarshal.ptr_,
          &GUID_00000000_0000_0000_c000_000000000046,
          (IUnknown **)&arg2,
          &arg3);
        spThis._wpObject = 0LL;
        if ( !spThis._marshal._spMarshal.ptr_
          || (spThis._wpObject = (CStorageLibraryUI *)((char *)this - 16), this == (CStorageLibraryUI *)16) )
        {
          v9 = -1;
        }
        else
        {
          v9 = 0;
        }
        if ( v9 == -1 )
        {
          ValidatedStorageItem = -2147024882;
        }
        else
        {
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(&awo, TraceLogging);
          CMarshaledInterface::CMarshaledInterface(&v17, &spThis._marshal);
          wpObject = spThis._wpObject;
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(&v19, &awo);
          v10 = *(IShellItem **)&this->gap18;
          arg2._dwThreadId = 0;
          *(_QWORD *)&arg2._apartment = 0x8000000001LL;
          ValidatedStorageItem = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92___(
                                   &arg2,
                                   ppOperation,
                                   v11,
                                   v10,
                                   (CStorageLibraryUI::RequestRemoveFolderAsync::__l14::<lambda_8c36aea1ec6999dfd6ecf5ea5c785b92> *)spsi.ptr_);
          Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(&v19);
          CMarshaledInterface::~CMarshaledInterface(&v17);
          Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(&awo);
        }
        CMarshaledInterface::~CMarshaledInterface(&spThis._marshal);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemInternal);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemTrusted);
  return (unsigned int)ValidatedStorageItem;
}
