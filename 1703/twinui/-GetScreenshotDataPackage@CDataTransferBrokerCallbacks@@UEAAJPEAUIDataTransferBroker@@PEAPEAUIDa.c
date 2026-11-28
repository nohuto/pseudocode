/*
 * XREFs of ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803EE850
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x18004234C (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803EC558 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ECA48 (--$ActivateInstance@V-$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     Microsoft::WRL::Callback_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_00e2116c306ac933ea0f1d11b7840c92___ @ 0x1803ED164 (Microsoft--WRL--Callback_Windows--ApplicationModel--DataTransfer--IDataProviderHandler__lambda_0.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetScreenshotDataPackage(
        CDataTransferBrokerCallbacks *this,
        IDataTransferBroker *pSharingManager,
        IAppLayoutItem **ppDataPackage)
{
  IAppLayoutItem **v6; // r14
  int StringWithSourceTitle; // esi
  Windows::ApplicationModel::DataTransfer::IDataPackage *ptr; // rbx
  unsigned __int16 v9; // r8
  Microsoft::WRL::Details::Dummy v10; // r8
  Windows::ApplicationModel::DataTransfer::IDataPackagePropertySet *v11; // rbx
  __int64 v12; // rax
  unsigned __int16 v13; // r8
  unsigned int v14; // edx
  Microsoft::WRL::Details::Dummy v15; // r8
  int v16; // eax
  unsigned int v17; // edx
  void *v18; // rcx
  unsigned __int64 v19; // r9
  Windows::ApplicationModel::DataTransfer::IDataPackagePropertySet *v20; // rbx
  __int64 v21; // rax
  Windows::ApplicationModel::DataTransfer::IDataPackagePropertySet *v22; // rbx
  Windows::Foundation::Collections::IVector<HSTRING__ *> *v23; // rbx
  CDataTransferBrokerCallbacks::GetScreenshotDataPackage::__l45::<lambda_00e2116c306ac933ea0f1d11b7840c92> *v24; // rdx
  Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v25; // rbx
  Windows::ApplicationModel::DataTransfer::IDataPackage *v26; // rsi
  Windows::ApplicationModel::DataTransfer::IDataPackage *v27; // rsi
  Windows::ApplicationModel::DataTransfer::IDataPackage *v28; // rbx
  unsigned __int16 *hInstance; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v31; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackagePropertySet> spPropSet; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> spDataPackage; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderHandler> spFakeProvider; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > sprgFileTypes; // [rsp+60h] [rbp-A0h] BYREF
  SOURCE_TYPE st; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v37; // [rsp+70h] [rbp-90h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSourceAppID; // [rsp+78h] [rbp-88h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDescription; // [rsp+90h] [rbp-70h] BYREF
  HSTRING__ *v40; // [rsp+A8h] [rbp-58h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING__ *activatableClassId; // [rsp+C8h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v43; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t szDescription[256]; // [rsp+F0h] [rbp-10h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil> > > >,1,0>);
  v6 = (IAppLayoutItem **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil> > > > >,1,0>;
  if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil> > > > > > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil> > > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil> > > > > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil> > > > >,1,0>::IInputObject::IUnknown::__vftable )
    goto LABEL_41;
  spDataPackage.ptr_ = 0LL;
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&spszTitle,
    RuntimeClass_Windows_ApplicationModel_DataTransfer_DataPackage,
    0x32u,
    0x31u);
  StringWithSourceTitle = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
                            activatableClassId,
                            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> >)&spDataPackage);
  if ( StringWithSourceTitle < 0 )
    goto LABEL_40;
  spPropSet.ptr_ = 0LL;
  ptr = spDataPackage.ptr_;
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
LABEL_38:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppID);
      goto LABEL_39;
    }
    memset(&spszTitle, 0, sizeof(spszTitle));
    StringWithSourceTitle = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HMODULE)&CLSID_OpenControlPanel,
           0xAB8u,
           v9,
           (const wchar_t **)&spFakeProvider,
           &v31) )
    {
      StringWithSourceTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                &spszTitle,
                                (const wchar_t *)spFakeProvider.ptr_,
                                v31);
    }
    if ( StringWithSourceTitle < 0
      || (v11 = spPropSet.ptr_,
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (Microsoft::WRL::Wrappers::HStringReference *)&spszDescription,
            (const wchar_t **)&spszTitle._pszStringData,
            v10),
          StringWithSourceTitle = v11->put_Title(v11, *(HSTRING__ **)(v12 + 24)),
          StringWithSourceTitle < 0) )
    {
LABEL_37:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
      goto LABEL_38;
    }
    memset(&spszDescription, 0, sizeof(spszDescription));
    if ( (st & 0xFFFFFFFD) != 0 )
    {
      switch ( st )
      {
        case 1:
          v14 = 2783;
          break;
        case 3:
          v14 = 2781;
          break;
        case 4:
          v14 = 2782;
          break;
        default:
          StringWithSourceTitle = -2147418113;
          goto LABEL_26;
      }
      StringWithSourceTitle = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HMODULE)&CLSID_OpenControlPanel,
              v14,
              v13,
              (const wchar_t **)&spFakeProvider,
              &v31) )
      {
LABEL_24:
        if ( StringWithSourceTitle >= 0 )
        {
          v20 = spPropSet.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v43,
            (const wchar_t **)&spszDescription._pszStringData,
            v15);
          StringWithSourceTitle = v20->put_Description(v20, *(HSTRING__ **)(v21 + 24));
        }
        goto LABEL_26;
      }
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &spszDescription,
              (const wchar_t *)spFakeProvider.ptr_,
              v31);
    }
    else
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(
                                st,
                                spszSourceAppID._pszStringData,
                                (HWND__ *)this->_spScreenshotDataPackage.ptr_,
                                Short,
                                0xADCu,
                                szDescription);
      if ( StringWithSourceTitle < 0 )
      {
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDescription);
        if ( StringWithSourceTitle >= 0 )
        {
          sprgFileTypes.ptr_ = 0LL;
          v22 = spPropSet.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sprgFileTypes);
          StringWithSourceTitle = v22->get_FileTypes(v22, &sprgFileTypes.ptr_);
          if ( StringWithSourceTitle >= 0 )
          {
            v23 = sprgFileTypes.ptr_;
            v40 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              (Microsoft::WRL::Wrappers::HStringReference *)&spszDescription,
              L".png",
              5u,
              4u);
            StringWithSourceTitle = v23->Append(v23, v40);
            if ( StringWithSourceTitle >= 0 )
            {
              Microsoft::WRL::Callback_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_00e2116c306ac933ea0f1d11b7840c92___(
                &spFakeProvider,
                v24);
              v25 = spFakeProvider.ptr_;
              if ( spFakeProvider.ptr_ )
              {
                v26 = spDataPackage.ptr_;
                v40 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  (Microsoft::WRL::Wrappers::HStringReference *)&spszDescription,
                  L"Shell IDList Array",
                  0x13u,
                  0x12u);
                StringWithSourceTitle = v26->SetDataProvider(v26, v40, v25);
                if ( StringWithSourceTitle >= 0 )
                {
                  v27 = spDataPackage.ptr_;
                  v40 = 0LL;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                    (Microsoft::WRL::Wrappers::HStringReference *)&spszDescription,
                    L"Bitmap",
                    7u,
                    6u);
                  StringWithSourceTitle = v27->SetDataProvider(v27, v40, v25);
                  if ( StringWithSourceTitle >= 0 )
                  {
                    v28 = spDataPackage.ptr_;
                    if ( *v6 != (IAppLayoutItem *)spDataPackage.ptr_ )
                    {
                      v37.ptr_ = (IAppLayoutItem *)spDataPackage.ptr_;
                      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v37);
                      v37.ptr_ = *v6;
                      *v6 = (IAppLayoutItem *)v28;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v37);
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
        goto LABEL_37;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDescription);
      spszDescription._cchStringData = -1LL;
      spszDescription._cchStringDataCapacity = -1LL;
      v19 = -1LL;
      do
        ++v19;
      while ( szDescription[v19] );
      v16 = _AllocStringWorker<CTCoAllocPolicy>(
              v18,
              v17,
              szDescription,
              v19,
              (unsigned __int64)hInstance,
              &spszDescription._pszStringData);
    }
    StringWithSourceTitle = v16;
    goto LABEL_24;
  }
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropSet);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackage);
  if ( StringWithSourceTitle >= 0 )
  {
LABEL_41:
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil> > > > >,1,0>);
    StringWithSourceTitle = 0;
    *ppDataPackage = *v6;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil> > > >,1,0>);
  return (unsigned int)StringWithSourceTitle;
}
