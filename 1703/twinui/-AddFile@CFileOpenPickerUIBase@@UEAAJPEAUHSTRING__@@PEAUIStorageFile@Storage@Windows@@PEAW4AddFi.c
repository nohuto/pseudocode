/*
 * XREFs of ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x180390000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801C87D4 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ??$Start@PEBG@PickerProviderAddFile@FilePickerTelemetryDesktop@@SA?AV01@$$QEAPEBG@Z @ 0x18038E694 (--$Start@PEBG@PickerProviderAddFile@FilePickerTelemetryDesktop@@SA-AV01@$$QEAPEBG@Z.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18038F73C (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180390634 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?EnsureApplicationId@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x1803906D0 (-EnsureApplicationId@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180391DEC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x180392640 (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z @ 0x18039271C (-_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z.c)
 *     ?_EnsureSinkRegistered@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x1803927F8 (-_EnsureSinkRegistered@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@.c)
 *     ?_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorageItem@34@@Z @ 0x180392960 (-_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorage.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x180395C9C (BindCtx_CreateWithObjectParam_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileOpenPickerUIBase::AddFile(
        CFileOpenPickerUIBase *this,
        HSTRING__ *hstrId,
        Windows::Storage::IStorageFile *pFile,
        Windows::Storage::Pickers::Provider::AddFileResult *pResult)
{
  CFileOpenPickerUIBase *v8; // rcx
  HRESULT ValidatedItem; // ebx
  bool v10; // r8
  const wchar_t *v11; // rcx
  int v12; // eax
  unsigned __int8 fAlreadyAdded[8]; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> spbc; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spValidatedStorageItem; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *pszId[2]; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::String v18; // [rsp+48h] [rbp-B8h] BYREF
  FilePickerTelemetryDesktop::PickerProviderAddFile telemetryAddFile; // [rsp+70h] [rbp-90h] BYREF

  pszId[1] = (const wchar_t *)-2LL;
  *pResult = AddFileResult_Added;
  spValidatedStorageItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValidatedStorageItem);
  ValidatedItem = CFileOpenPickerUIBase::_GetValidatedItem(v8, pFile, &spValidatedStorageItem.ptr_);
  if ( ValidatedItem >= 0 )
  {
    ValidatedItem = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::EnsureApplicationId(this);
    if ( ValidatedItem >= 0 )
    {
      spbc.ptr_ = (IBindCtx *)this->m_applicationId._pszStringData;
      FilePickerTelemetryDesktop::PickerProviderAddFile::Start<unsigned short const *>(
        &telemetryAddFile,
        (const wchar_t **)&spbc,
        v10);
      ValidatedItem = CFileOpenPickerUIBase::_CanAddValidatedItem(this, spValidatedStorageItem.ptr_, fAlreadyAdded);
      if ( ValidatedItem >= 0 )
      {
        if ( fAlreadyAdded[0] )
        {
          ValidatedItem = this->ContainsFile(this, hstrId, fAlreadyAdded);
          if ( ValidatedItem >= 0 )
          {
            if ( fAlreadyAdded[0] )
            {
              *pResult = AddFileResult_AlreadyAdded;
            }
            else
            {
              ValidatedItem = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_EnsureSinkRegistered(this);
              if ( ValidatedItem >= 0 )
              {
                v18._hstring = hstrId;
                ValidatedItem = Windows::Internal::String::GetLpcwstr(&v18, pszId);
                if ( ValidatedItem >= 0 )
                {
                  spbc.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbc);
                  ValidatedItem = BindCtx_CreateWithObjectParam_0(v11, spValidatedStorageItem.ptr_, &spbc.ptr_);
                  if ( ValidatedItem >= 0 )
                  {
                    v12 = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_AddItemToBasket(
                            this,
                            pszId[0],
                            spbc.ptr_);
                    ValidatedItem = v12;
                    if ( v12 < 0 )
                    {
                      if ( v12 == -2147024891 )
                      {
                        ValidatedItem = 0;
                        *pResult = AddFileResult_Unavailable;
                      }
                    }
                    else
                    {
                      *pResult = AddFileResult_Added;
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbc);
                }
              }
            }
          }
        }
        else
        {
          *pResult = AddFileResult_NotAllowed;
        }
      }
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &telemetryAddFile,
        ValidatedItem);
      telemetryAddFile.__vftable = (FilePickerTelemetryDesktop::PickerProviderAddFile_vtbl *)FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&telemetryAddFile);
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(&telemetryAddFile);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValidatedStorageItem);
  return (unsigned int)ValidatedItem;
}
