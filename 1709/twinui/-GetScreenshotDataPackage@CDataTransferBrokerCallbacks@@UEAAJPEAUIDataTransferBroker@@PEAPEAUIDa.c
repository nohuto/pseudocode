/*
 * XREFs of ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803B9110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18000F588 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803B6FC8 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803B74B8 (--$ActivateInstance@V-$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetScreenshotDataPackage(
        CDataTransferBrokerCallbacks *this,
        IDataTransferBroker *pSharingManager,
        IAppLayoutItem **ppDataPackage)
{
  _RTL_CRITICAL_SECTION *p_spunkSite; // rsi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v7; // r14
  int v8; // eax
  int StringWithSourceTitle; // ebx
  Windows::ApplicationModel::DataTransfer::IDataPackage *ptr; // rbx
  unsigned __int16 v11; // r8
  Microsoft::WRL::Details::Dummy v12; // r8
  Windows::ApplicationModel::DataTransfer::IDataPackagePropertySet *v13; // rbx
  __int64 v14; // rax
  int v15; // eax
  unsigned __int16 v16; // r8
  unsigned int v17; // edx
  Microsoft::WRL::Details::Dummy v18; // r8
  int v19; // eax
  unsigned int v20; // edx
  void *v21; // rcx
  unsigned __int64 v22; // r9
  Windows::ApplicationModel::DataTransfer::IDataPackagePropertySet *v23; // rbx
  __int64 v24; // rax
  Windows::ApplicationModel::DataTransfer::IDataPackagePropertySet *v25; // rbx
  Windows::Foundation::Collections::IVector<HSTRING__ *> *v26; // rbx
  int v27; // eax
  Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v28; // rdi
  Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v29; // rax
  Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v30; // rbx
  Microsoft::WRL::Details::ModuleBase *v31; // rcx
  Windows::ApplicationModel::DataTransfer::IDataPackage *v32; // rbx
  Windows::ApplicationModel::DataTransfer::IDataPackage *v33; // rbx
  Windows::ApplicationModel::DataTransfer::IDataPackage *v34; // rdi
  unsigned __int16 *hInstance; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v37; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 v38; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackagePropertySet> spPropSet; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> spDataPackage; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > sprgFileTypes; // [rsp+60h] [rbp-A0h] BYREF
  SOURCE_TYPE st; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v43; // [rsp+70h] [rbp-90h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDescription; // [rsp+78h] [rbp-88h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSourceAppID; // [rsp+90h] [rbp-70h] BYREF
  wchar_t *plen; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t *psz; // [rsp+B0h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderHandler> spFakeProvider; // [rsp+B8h] [rbp-48h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v50; // [rsp+D8h] [rbp-28h]
  Microsoft::WRL::Wrappers::HStringReference v51; // [rsp+E0h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v52; // [rsp+100h] [rbp+0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v53; // [rsp+120h] [rbp+20h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v54; // [rsp+140h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v55; // [rsp+160h] [rbp+60h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v56; // [rsp+180h] [rbp+80h] BYREF
  wchar_t szDescription[256]; // [rsp+1A0h] [rbp+A0h] BYREF

  p_spunkSite = (_RTL_CRITICAL_SECTION *)&this->_spunkSite;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->_spunkSite);
  v7 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->gap8;
  if ( *(_QWORD *)&this->gap8 )
    goto LABEL_45;
  spDataPackage.ptr_ = 0LL;
  v51.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v51,
    RuntimeClass_Windows_ApplicationModel_DataTransfer_DataPackage,
    0x32u,
    0x31u);
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
         v51.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> >)&spDataPackage);
  v51.hstr_ = 0LL;
  StringWithSourceTitle = v8;
  if ( v8 < 0 )
    goto LABEL_44;
  ptr = spDataPackage.ptr_;
  spPropSet.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropSet);
  StringWithSourceTitle = ptr->get_Properties(ptr, &spPropSet.ptr_);
  if ( StringWithSourceTitle >= 0 )
  {
    memset(&spszSourceAppID, 0, sizeof(spszSourceAppID));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppID);
    spszSourceAppID._cchStringData = -1LL;
    spszSourceAppID._cchStringDataCapacity = -1LL;
    StringWithSourceTitle = pSharingManager->GetSourceAppInfo(pSharingManager, &st, (wchar_t **)&spszSourceAppID);
    if ( StringWithSourceTitle < 0 )
    {
LABEL_42:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppID);
      goto LABEL_43;
    }
    memset(&spszTitle, 0, sizeof(spszTitle));
    StringWithSourceTitle = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize((HMODULE)&LInf, 0xAB8u, v11, (const wchar_t **)&plen, &v37) )
      StringWithSourceTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                &spszTitle,
                                plen,
                                v37);
    if ( StringWithSourceTitle < 0
      || (v13 = spPropSet.ptr_,
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, &spszTitle, v12),
          v15 = v13->put_Title(v13, *(HSTRING__ **)(v14 + 24)),
          v55.hstr_ = 0LL,
          StringWithSourceTitle = v15,
          v15 < 0) )
    {
LABEL_41:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
      goto LABEL_42;
    }
    memset(&spszDescription, 0, sizeof(spszDescription));
    if ( (st & 0xFFFFFFFD) != 0 )
    {
      switch ( st )
      {
        case 1:
          v17 = 2783;
          break;
        case 3:
          v17 = 2781;
          break;
        case 4:
          v17 = 2782;
          break;
        default:
          StringWithSourceTitle = -2147418113;
          goto LABEL_26;
      }
      StringWithSourceTitle = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize((HMODULE)&LInf, v17, v16, (const wchar_t **)&psz, &v38) )
      {
LABEL_24:
        if ( StringWithSourceTitle >= 0 )
        {
          v23 = spPropSet.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v56, &spszDescription, v18);
          StringWithSourceTitle = v23->put_Description(v23, *(HSTRING__ **)(v24 + 24));
          v56.hstr_ = 0LL;
        }
        goto LABEL_26;
      }
      v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &spszDescription,
              psz,
              v38);
    }
    else
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(
                                st,
                                spszSourceAppID._pszStringData,
                                (HWND__ *)this->refCount_.refCount,
                                Short,
                                0xADCu,
                                szDescription);
      if ( StringWithSourceTitle < 0 )
      {
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDescription);
        if ( StringWithSourceTitle >= 0 )
        {
          v25 = spPropSet.ptr_;
          sprgFileTypes.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sprgFileTypes);
          StringWithSourceTitle = v25->get_FileTypes(v25, &sprgFileTypes.ptr_);
          if ( StringWithSourceTitle >= 0 )
          {
            v26 = sprgFileTypes.ptr_;
            v52.hstr_ = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L".png", 5u, 4u);
            v27 = v26->Append(v26, v52.hstr_);
            v52.hstr_ = 0LL;
            StringWithSourceTitle = v27;
            if ( v27 >= 0 )
            {
              v50 = 0LL;
              v28 = 0LL;
              v29 = (Windows::ApplicationModel::DataTransfer::IDataProviderHandler *)operator new(
                                                                                       0x18uLL,
                                                                                       &std::nothrow);
              v30 = v29;
              if ( v29 )
              {
                v31 = Microsoft::WRL::Details::ModuleBase::module_;
                HIDWORD(v29[1].__vftable) = 1;
                v29->__vftable = (Windows::ApplicationModel::DataTransfer::IDataProviderHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::ApplicationModel::DataTransfer::IDataProviderHandler>::`vftable';
                if ( v31 )
                  v31->IncrementObjectCount(v31);
                v28 = v30;
                v30->__vftable = (Windows::ApplicationModel::DataTransfer::IDataProviderHandler_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::ApplicationModel::DataTransfer::IDataProviderHandler::___Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____ptr64____ptr64_::DelegateInvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_00e2116c306ac933ea0f1d11b7840c92___1_Windows::ApplicationModel::DataTransfer::IDataProviderRequest_____ptr64_::_vftable_;
              }
              spFakeProvider.ptr_ = v28;
              if ( v28 )
              {
                v32 = spDataPackage.ptr_;
                v53.hstr_ = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v53, L"Shell IDList Array", 0x13u, 0x12u);
                StringWithSourceTitle = v32->SetDataProvider(v32, v53.hstr_, v28);
                if ( StringWithSourceTitle >= 0 )
                {
                  v33 = spDataPackage.ptr_;
                  v54.hstr_ = 0LL;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v54, L"Bitmap", 7u, 6u);
                  StringWithSourceTitle = v33->SetDataProvider(v33, v54.hstr_, v28);
                  if ( StringWithSourceTitle >= 0 )
                  {
                    v34 = spDataPackage.ptr_;
                    if ( v7->ptr_ != (IAppLayoutItem *)spDataPackage.ptr_ )
                    {
                      v43.ptr_ = (IAppLayoutItem *)spDataPackage.ptr_;
                      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v43);
                      v43.ptr_ = v7->ptr_;
                      v7->ptr_ = (IAppLayoutItem *)v34;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v43);
                    }
                  }
                }
              }
              else
              {
                StringWithSourceTitle = -2147024882;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFakeProvider);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sprgFileTypes);
        }
        goto LABEL_41;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDescription);
      spszDescription._cchStringData = -1LL;
      spszDescription._cchStringDataCapacity = -1LL;
      v22 = -1LL;
      do
        ++v22;
      while ( szDescription[v22] );
      v19 = _AllocStringWorker<CTCoAllocPolicy>(
              v21,
              v20,
              szDescription,
              v22,
              (unsigned __int64)hInstance,
              &spszDescription._pszStringData);
    }
    StringWithSourceTitle = v19;
    goto LABEL_24;
  }
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropSet);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackage);
  if ( StringWithSourceTitle >= 0 )
  {
LABEL_45:
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
    StringWithSourceTitle = 0;
    *ppDataPackage = v7->ptr_;
  }
  LeaveCriticalSection(p_spunkSite);
  return (unsigned int)StringWithSourceTitle;
}
