/*
 * XREFs of ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804DF730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800423B0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x1801A4B6C (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803EBF7C (--$GetActivationFactory@V-$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@.c)
 *     Microsoft::WRL::Callback_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Microsoft::WRL::FtmBase_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil___lambda_dea6ba2389cd41274e2d17195508953e___ @ 0x1804DE2B0 (Microsoft--WRL--Callback_Microsoft--WRL--Implements_Microsoft--WRL--RuntimeClassFla_ea_1804DE2B0.c)
 *     ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z @ 0x1804DE4E4 (--$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHa.c)
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804DF2C8 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 */

__int64 __fastcall CScreenshotDataProviderHandler::Invoke(
        CScreenshotDataProviderHandler *this,
        Windows::ApplicationModel::DataTransfer::IDataProviderRequest *pRequest)
{
  Windows::ApplicationModel::DataTransfer::IDataProviderRequest_vtbl *v4; // rax
  int ActivationFactory; // edi
  const _GUID *v6; // rdx
  Windows::Storage::IStorageFileStatics *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // rbx
  Windows::Storage::IStorageFileStatics *ptr; // rdi
  Windows::Storage::IStreamedFileDataRequestedHandler *v11; // rbx
  Microsoft::WRL::Details::Dummy v12; // r8
  __int64 v13; // rax
  Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *> *v14; // rbx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderDeferral> spDeferral; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStreamedFileDataRequestedHandler> spDataRequestedHandler; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> > spOperation; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFileStatics> spStorageFileStatics; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::Wrappers::HString hstrFormatId; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *> > spCallback; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR szDisplayName[264]; // [rsp+80h] [rbp-80h] BYREF

  hstrFormatId.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v4 = pRequest->__vftable;
  hstrFormatId.hstr_ = 0LL;
  ActivationFactory = v4->get_FormatId(pRequest, &hstrFormatId.hstr_);
  if ( ActivationFactory >= 0 )
  {
    v22.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v22, L"Bitmap", 7u, 6u);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(hstrFormatId.hstr_, v22.hstr_) )
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x1BD6u, szDisplayName, 260) - 1) <= 0x103 )
      {
        ActivationFactory = PathCchAddExtension(szDisplayName, 0x104uLL, L".png");
        if ( ActivationFactory >= 0 )
        {
          spStorageFileStatics.ptr_ = 0LL;
          Windows::Internal::StringReference::StringReference(
            (Windows::Internal::StringReference *)&v22,
            (const wchar_t (*)[28])RuntimeClass_Windows_Storage_StorageFile);
          v9 = *v8;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageFileStatics);
          ActivationFactory = RoGetActivationFactory(
                                v9,
                                &GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f,
                                &spStorageFileStatics);
          if ( ActivationFactory >= 0 )
          {
            spDataRequestedHandler.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataRequestedHandler);
            ActivationFactory = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
                                  &spDataRequestedHandler.ptr_,
                                  &this->_spshbmpScreenshot);
            if ( ActivationFactory >= 0 )
            {
              ptr = spStorageFileStatics.ptr_;
              spDeferral.ptr_ = (Windows::ApplicationModel::DataTransfer::IDataProviderDeferral *)szDisplayName;
              spOperation.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOperation);
              v11 = spDataRequestedHandler.ptr_;
              Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const wchar_t **)&spDeferral, v12);
              ActivationFactory = ptr->CreateStreamedFileAsync(
                                    ptr,
                                    *(HSTRING__ **)(v13 + 24),
                                    v11,
                                    0LL,
                                    &spOperation.ptr_);
              if ( ActivationFactory >= 0 )
              {
                spDeferral.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeferral);
                ActivationFactory = pRequest->GetDeferral(
                                      pRequest,
                                      (Windows::ApplicationModel::DataTransfer::IDataProviderDeferral **)&spDeferral);
                if ( ActivationFactory >= 0 )
                {
                  v22.header_.Reserved.Reserved1 = pRequest;
                  *(Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderDeferral> *)&v22.header_.Reserved.Reserved2[8] = spDeferral;
                  if ( spDeferral.ptr_ )
                    spDeferral.ptr_->AddRef(spDeferral.ptr_);
                  Microsoft::WRL::Callback_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Microsoft::WRL::FtmBase_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil___lambda_dea6ba2389cd41274e2d17195508953e___(
                    &spCallback,
                    (CScreenshotDataProviderHandler::Invoke::__l40::<lambda_dea6ba2389cd41274e2d17195508953e> *)&v22);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v22.header_.Reserved.Reserved2[8]);
                  v14 = spCallback.ptr_;
                  if ( spCallback.ptr_ )
                    ActivationFactory = spOperation.ptr_->put_Completed(spOperation.ptr_, spCallback.ptr_);
                  else
                    ActivationFactory = -2147024882;
                  if ( ActivationFactory < 0 )
                    spDeferral.ptr_->Complete(spDeferral.ptr_);
                  if ( v14 )
                    v14->Release(v14);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeferral);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOperation);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataRequestedHandler);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageFileStatics);
        }
      }
      else
      {
        ActivationFactory = -2147024774;
      }
    }
    else
    {
      spOperation.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOperation);
      ActivationFactory = CreateReadOnlyRandomAccessStreamFromHBITMAP(
                            this->_spshbmpScreenshot.ptr_->_obj,
                            v6,
                            (Windows::Storage::Streams::IRandomAccessStream **)&spOperation);
      if ( ActivationFactory >= 0 )
      {
        spStorageFileStatics.ptr_ = 0LL;
        v22.hstr_ = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v22,
          RuntimeClass_Windows_Storage_Streams_RandomAccessStreamReference,
          0x34u,
          0x33u);
        ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                              v22.hstr_,
                              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics> >)&spStorageFileStatics);
        if ( ActivationFactory >= 0 )
        {
          v7 = spStorageFileStatics.ptr_;
          spDataRequestedHandler.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataRequestedHandler);
          ActivationFactory = ((__int64 (__fastcall *)(Windows::Storage::IStorageFileStatics *, Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *, Microsoft::WRL::ComPtr<Windows::Storage::IStreamedFileDataRequestedHandler> *))v7->CreateStreamedFileAsync)(
                                v7,
                                spOperation.ptr_,
                                &spDataRequestedHandler);
          if ( ActivationFactory >= 0 )
          {
            spDeferral.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&spDeferral);
            ActivationFactory = spDataRequestedHandler.ptr_->QueryInterface(
                                  spDataRequestedHandler.ptr_,
                                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                  (void **)&spDeferral);
            if ( ActivationFactory >= 0 )
              pRequest->SetData(pRequest, spDeferral.ptr_);
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&spDeferral);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataRequestedHandler);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageFileStatics);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOperation);
    }
  }
  WindowsDeleteString(hstrFormatId.hstr_);
  return (unsigned int)ActivationFactory;
}
