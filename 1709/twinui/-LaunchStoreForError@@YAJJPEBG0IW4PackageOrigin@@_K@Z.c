/*
 * XREFs of ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x18016DC98
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18016D710 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027B24 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18009909C (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x1800990C4 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18016D008 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x18016D224 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x18016DC50 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 */

HRESULT __fastcall LaunchStoreForError(
        HRESULT error,
        const wchar_t *packageFullName,
        const wchar_t *appUserModelId,
        char appxPackageStatus,
        PackageOrigin userContext,
        unsigned __int64 error_0)
{
  HRESULT v9; // esi
  char v10; // di
  unsigned int v11; // eax
  int v13; // eax
  HRESULT v14; // eax
  int v15; // ebx
  unsigned int v16; // edx
  int v17; // eax
  int v18; // eax
  HRESULT v19; // eax
  int Instance; // eax
  HRESULT v21; // eax
  Windows::Foundation::IExtensionCatalog *ptr; // rdi
  HSTRING__ *hstr; // rbx
  HRESULT v24; // eax
  HRESULT v25; // r14d
  Windows::Foundation::Collections::IIterator<Windows::Foundation::IExtensionRegistration *> *v26; // rbx
  HRESULT v27; // eax
  Windows::Foundation::IExtensionRegistration *v28; // rbx
  HRESULT v29; // eax
  Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *v30; // rbx
  HRESULT v31; // eax
  RoVariant *v32; // rbx
  bool v33; // di
  bool v34; // r8
  IInspectable *v35; // rcx
  HRESULT hrState; // eax
  HRESULT String; // eax
  const wchar_t *StringRawBuffer; // rax
  IApplicationActivationManagerPriv2 *v39; // rdi
  Windows::ApplicationModel::Activation::IActivatedEventArgs *v40; // rbx
  int v41; // eax
  unsigned __int8 hasCurrent[8]; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::Wrappers::HString attributeValueAsString; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> currentRegistration; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> > mapView; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::Foundation::IExtensionRegistration *> > registrations; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv2> aamPriv; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spActivatedEventArgs; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> shellItemArray; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int familyNameCount; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int unused; // [rsp+ACh] [rbp-54h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog> _catalog; // [rsp+B0h] [rbp-50h] BYREF
  RoVariant attributeValueVariant; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING__ *acid; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING__ *packageId; // [rsp+D0h] [rbp-30h] BYREF
  RoVariant v57; // [rsp+D8h] [rbp-28h] BYREF
  RoVariant *p_attributeValueVariant; // [rsp+E8h] [rbp-18h]
  IInspectable *pI; // [rsp+F0h] [rbp-10h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appStorePath; // [rsp+F8h] [rbp-8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v61; // [rsp+110h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v62; // [rsp+130h] [rbp+30h] BYREF
  wchar_t familyName[72]; // [rsp+150h] [rbp+50h] BYREF
  void *retaddr; // [rsp+218h] [rbp+118h]

  v9 = error;
  v10 = 0;
  if ( error == -2147217664 )
    goto LABEL_4;
  if ( error == -2147217656 )
  {
    v10 = 1;
LABEL_4:
    v9 = -2147009284;
  }
  familyNameCount = 65;
  v11 = PackageFamilyNameFromFullName(packageFullName, &familyNameCount, familyName);
  if ( v11 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0x57u,
             "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             (const char *)v11);
  if ( (appxPackageStatus & 4) != 0 )
  {
    v13 = 3;
  }
  else
  {
    v13 = 2;
    if ( (appxPackageStatus & 2) == 0 )
    {
      if ( (appxPackageStatus & 1) != 0 )
      {
        v13 = 1;
      }
      else if ( (appxPackageStatus & 0x20) != 0 )
      {
        v13 = 16;
      }
      else
      {
        v13 = (appxPackageStatus & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  memset(&appStorePath, 0, sizeof(appStorePath));
  if ( v10 )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &appStorePath,
            L"ms-windows-store://pdp/?PFN=%s",
            familyName);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 135;
      goto LABEL_20;
    }
  }
  else
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &appStorePath,
            L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
            familyName,
            packageFullName,
            appUserModelId,
            0,
            v13);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 131;
LABEL_20:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v14);
      goto LABEL_59;
    }
  }
  shellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
  v17 = SHCreateItemFromParsingName(
          appStorePath._pszStringData,
          0LL,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          (void **)&shellItem.ptr_);
  v15 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Bu,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v17);
    goto LABEL_58;
  }
  shellItemArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemArray);
  v18 = SHCreateShellItemArrayFromShellItem(
          shellItem.ptr_,
          &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
          (void **)&shellItemArray.ptr_);
  v15 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Eu,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v18);
    goto LABEL_57;
  }
  mapView.ptr_ = (Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *)shellItemArray.ptr_;
  spActivatedEventArgs.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
  v19 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
          &spActivatedEventArgs.ptr_,
          (IShellItemArray **)&mapView);
  v15 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x91u,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v19);
    goto LABEL_56;
  }
  aamPriv.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&aamPriv);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_8a8ac515_10a5_4f40_8900_ec8358afa740,
               (LPVOID *)&aamPriv.ptr_);
  v15 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x95u,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      Instance);
    goto LABEL_55;
  }
  _catalog.ptr_ = 0LL;
  v61.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v61,
    RuntimeClass_Windows_Foundation_ExtensionCatalog,
    0x24u,
    0x23u);
  v21 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
          v61.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog> >)&_catalog);
  v15 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x99u,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v21);
    goto LABEL_54;
  }
  ptr = _catalog.ptr_;
  registrations.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&registrations);
  v61.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v61,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe",
    0x25u,
    0x24u);
  hstr = v61.hstr_;
  v62.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v62, L"Windows.Protocol", 0x11u, 0x10u);
  v24 = ptr->QueryCatalogByPackageFamilyName(ptr, v62.hstr_, hstr, &registrations.ptr_);
  v15 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA0u,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v24);
    goto LABEL_53;
  }
  acid = 0LL;
  packageId = 0LL;
  hasCurrent[0] = 0;
  while ( 1 )
  {
    v25 = registrations.ptr_->get_HasCurrent(registrations.ptr_, hasCurrent);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xC2u,
        "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v25);
      v15 = v25;
      goto LABEL_53;
    }
    if ( !hasCurrent[0] )
      goto LABEL_44;
    v26 = registrations.ptr_;
    currentRegistration.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentRegistration);
    v27 = v26->get_Current(v26, &currentRegistration.ptr_);
    v15 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xABu,
        "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v27);
      goto LABEL_51;
    }
    v28 = currentRegistration.ptr_;
    mapView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&mapView);
    v29 = v28->get_Attributes(v28, &mapView.ptr_);
    v15 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xAFu,
        "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v29);
      goto LABEL_49;
    }
    v30 = mapView.ptr_;
    attributeValueVariant._pI = 0LL;
    attributeValueVariant._hrState = 0;
    p_attributeValueVariant = &attributeValueVariant;
    pI = 0LL;
    v61.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v61, L"Name", 5u, 4u);
    v31 = v30->Lookup(v30, v61.hstr_, &pI);
    v32 = p_attributeValueVariant;
    v61.hstr_ = 0LL;
    v33 = v31 >= 0;
    RoVariant::RoVariant(&v57, pI, v34);
    v35 = v32->_pI;
    v32->_pI = v57._pI;
    hrState = v57._hrState;
    v57._pI = v35;
    v57._hrState = v32->_hrState;
    v32->_hrState = hrState;
    RoVariant::~RoVariant(&v57);
    if ( v33 )
      break;
LABEL_42:
    RoVariant::~RoVariant(&attributeValueVariant);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&mapView);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentRegistration);
    registrations.ptr_->MoveNext(registrations.ptr_, hasCurrent);
  }
  attributeValueAsString.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v62.header_.Reserved.Reserved1 = attributeValueVariant._pI;
  *(_DWORD *)&v62.header_.Reserved.Reserved2[8] = attributeValueVariant._hrState;
  attributeValueAsString.hstr_ = 0LL;
  String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v62, &attributeValueAsString.hstr_);
  v15 = String;
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB4u,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      String);
    WindowsDeleteString(attributeValueAsString.hstr_);
    attributeValueAsString.hstr_ = 0LL;
    RoVariant::~RoVariant(&attributeValueVariant);
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&mapView);
LABEL_51:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentRegistration);
    goto LABEL_53;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(attributeValueAsString.hstr_, 0LL);
  if ( StrCmpIW(L"ms-windows-store", StringRawBuffer) )
  {
    WindowsDeleteString(attributeValueAsString.hstr_);
    attributeValueAsString.hstr_ = 0LL;
    goto LABEL_42;
  }
  currentRegistration.ptr_->get_ActivatableClassId(currentRegistration.ptr_, &acid);
  currentRegistration.ptr_->get_PackageId(currentRegistration.ptr_, &packageId);
  WindowsDeleteString(attributeValueAsString.hstr_);
  attributeValueAsString.hstr_ = 0LL;
  RoVariant::~RoVariant(&attributeValueVariant);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&mapView);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentRegistration);
LABEL_44:
  v39 = aamPriv.ptr_;
  v40 = spActivatedEventArgs.ptr_;
  unused = 0;
  v61.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v61, L"Windows.Protocol", 0x11u, 0x10u);
  v41 = v39->ActivateApplicationForContractByAcidAsUserWithHost(
          v39,
          packageId,
          acid,
          0LL,
          v61.hstr_,
          v40,
          AOI_REMEDIATION,
          error_0,
          0LL,
          &unused);
  v15 = v9;
  if ( v41 >= 0 )
    v15 = 2556504;
LABEL_53:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&registrations);
LABEL_54:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&_catalog);
LABEL_55:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&aamPriv);
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
LABEL_57:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemArray);
LABEL_58:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
LABEL_59:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appStorePath);
  return v15;
}
