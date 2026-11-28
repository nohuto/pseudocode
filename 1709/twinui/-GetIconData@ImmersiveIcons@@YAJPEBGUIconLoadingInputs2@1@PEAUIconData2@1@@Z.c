/*
 * XREFs of ?GetIconData@ImmersiveIcons@@YAJPEBGUIconLoadingInputs2@1@PEAUIconData2@1@@Z @ 0x18047877C
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x180479448 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180051020 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x180061668 (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18015F59C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801603D8 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020A6A0 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180341880 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$As@UIResourceCandidate@@@?$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResourceCandidate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180477A1C (--$As@UIResourceCandidate@@@-$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z @ 0x180478498 (-DpiToMrtScale@ImmersiveIcons@@YA-AW4RESOURCE_SCALE@@I@Z.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x1804AEBC8 (-ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveIcons::GetIconData(
        const wchar_t *pszAppId,
        IResourceCandidate2 *inputData,
        ImmersiveIcons::IconData2 *pIconData)
{
  int v6; // eax
  HRESULT FailIf; // ebx
  HRESULT v8; // eax
  HRESULT v9; // eax
  wchar_t *pszStringData; // r13
  int Instance; // eax
  HRESULT v12; // eax
  wchar_t *v13; // r12
  HRESULT PackageFullNameFromAppId; // eax
  HRESULT v15; // eax
  IMrtResourceManager *ptr; // rbx
  HRESULT v17; // eax
  IResourceContext_vtbl *v18; // rax
  HRESULT v19; // eax
  HRESULT v20; // eax
  HRESULT v21; // eax
  HRESULT v22; // eax
  unsigned int v23; // eax
  __int64 v24; // r11
  __int64 v25; // r10
  HRESULT v26; // eax
  IMrtResourceManager *v27; // rbx
  HRESULT v28; // eax
  HRESULT v29; // eax
  unsigned __int64 cchStringData; // rax
  wchar_t *v31; // rcx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // r15
  wchar_t *v36; // rax
  unsigned __int64 v37; // rdx
  char *v38; // r8
  wchar_t v39; // ax
  char *v40; // rax
  HRESULT v41; // r9d
  unsigned int v42; // edx
  int v43; // eax
  IResourceMap2 *v44; // rbx
  wchar_t *v45; // rdi
  HRESULT v46; // eax
  ITaskService *v47; // rbx
  int v48; // eax
  IResourceCandidate2 *v49; // r15
  bool v50; // si
  __int64 v51; // rdx
  HRESULT v52; // eax
  IResourceMap2 *v53; // rbx
  HRESULT v54; // eax
  HRESULT v55; // eax
  ITaskService *v56; // rbx
  ITaskService *v57; // rbx
  bool v58; // di
  ITaskService *v59; // rbx
  HRESULT v60; // eax
  unsigned int v61; // edx
  unsigned int StagedPackagePathByFullName; // eax
  HRESULT v63; // eax
  unsigned int v64; // edx
  HRESULT v65; // eax
  Microsoft::WRL::ComPtr<IResourceContext> spContext; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> iconPathLength; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IResourceCandidate2> spCandidatePlated; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQualifierValue; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IMrtResourceManager> spResourceManager; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IResourceMap2> spResourceMap2; // [rsp+78h] [rbp-88h] BYREF
  wil::PropertyStoreHelper appPropStore; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IResourceCandidate2> spCandidate2; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IResourceMap> spResourceMap; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> appsFolderItem; // [rsp+98h] [rbp-68h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+A0h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszIconPathOrUri; // [rsp+B8h] [rbp-48h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszIconPath; // [rsp+D0h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPath; // [rsp+E8h] [rbp-18h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszIconMrtPath; // [rsp+100h] [rbp+0h] BYREF
  WCHAR iconPath[264]; // [rsp+120h] [rbp+20h] BYREF
  void *retaddr; // [rsp+378h] [rbp+278h]

  spCandidatePlated.ptr_ = inputData;
  appsFolderItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appsFolderItem);
  v6 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszAppId,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&appsFolderItem.ptr_);
  FailIf = v6;
  if ( v6 >= 0 )
  {
    appPropStore.m_propStore.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&appPropStore);
    v8 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           &appPropStore,
           appsFolderItem.ptr_,
           1u,
           propertyKeys,
           3u);
    FailIf = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x77u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v8);
LABEL_127:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appPropStore);
      goto LABEL_128;
    }
    pIconData->clrBackground = 0;
    *(_GUID *)&spszQualifierValue._pszStringData = PKEY_Tile_Background.fmtid;
    LOWORD(spszIconPathOrUri._pszStringData) = 0;
    LODWORD(spszQualifierValue._cchStringDataCapacity) = PKEY_Tile_Background.pid;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
               &appPropStore,
               (_tagpropertykey *)&spszQualifierValue,
               (tagPROPVARIANT *)&spszIconPathOrUri);
    if ( FailIf >= 0 )
    {
      pIconData->clrBackground = 0;
      if ( LOWORD(spszIconPathOrUri._pszStringData) )
        FailIf = PropVariantToUInt32((const PROPVARIANT *const)&spszIconPathOrUri, &pIconData->clrBackground);
      else
        FailIf = -2147023728;
    }
    PropVariantClear((PROPVARIANT *)&spszIconPathOrUri);
    if ( FailIf < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x79u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        FailIf);
      goto LABEL_127;
    }
    memset(&spszIconPathOrUri, 0, sizeof(spszIconPathOrUri));
    *(_GUID *)&spszQualifierValue._pszStringData = PKEY_Tile_SmallLogoPath.fmtid;
    LODWORD(spszQualifierValue._cchStringDataCapacity) = PKEY_Tile_SmallLogoPath.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIconPathOrUri);
    spszIconPathOrUri._cchStringData = -1LL;
    spszIconPathOrUri._cchStringDataCapacity = -1LL;
    v9 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &appPropStore,
           (_tagpropertykey *)&spszQualifierValue,
           &spszIconPathOrUri._pszStringData);
    FailIf = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x7Cu,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v9);
LABEL_126:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIconPathOrUri);
      goto LABEL_127;
    }
    memset(&spszIconPath, 0, sizeof(spszIconPath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIconPath);
    spszIconPath._cchStringData = -1LL;
    spszIconPath._cchStringDataCapacity = -1LL;
    if ( TileUtils::ConvertFileUriToFilePath(spszIconPathOrUri._pszStringData, &spszIconPath._pszStringData) < 0 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        &spszIconPath,
        &spszIconPathOrUri);
    pszStringData = spszIconPath._pszStringData;
    if ( !PathIsRelativeW(spszIconPath._pszStringData) )
    {
      v65 = StringCchCopyW(pIconData->szPath, 0x104uLL, pszStringData);
      FailIf = v65;
      if ( v65 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xE8u,
          "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          v65);
        goto LABEL_125;
      }
      *(_WORD *)&pIconData->fAlternateForm = 0;
LABEL_124:
      FailIf = 0;
      goto LABEL_125;
    }
    spResourceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceManager);
    Instance = CoCreateInstance(
                 &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                 0LL,
                 1u,
                 &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                 (LPVOID *)&spResourceManager.ptr_);
    FailIf = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8Bu,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        Instance);
LABEL_77:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceManager);
LABEL_125:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIconPath);
      goto LABEL_126;
    }
    memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
    *(_GUID *)&spszQualifierValue._pszStringData = PKEY_AppUserModel_PackageFullName.fmtid;
    LODWORD(spszQualifierValue._cchStringDataCapacity) = PKEY_AppUserModel_PackageFullName.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
    spszPackageFullName._cchStringData = -1LL;
    spszPackageFullName._cchStringDataCapacity = -1LL;
    v12 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            &appPropStore,
            (_tagpropertykey *)&spszQualifierValue,
            &spszPackageFullName._pszStringData);
    if ( v12 >= 0 )
    {
      v13 = spszPackageFullName._pszStringData;
      if ( spszPackageFullName._pszStringData && *spszPackageFullName._pszStringData )
        goto LABEL_25;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x8Fu,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
    spszPackageFullName._cchStringData = -1LL;
    spszPackageFullName._cchStringDataCapacity = -1LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                                 pszAppId,
                                 &spszPackageFullName._pszStringData);
    FailIf = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x93u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        PackageFullNameFromAppId);
LABEL_76:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
      goto LABEL_77;
    }
    v13 = spszPackageFullName._pszStringData;
LABEL_25:
    v15 = spResourceManager.ptr_->InitializeForPackage(spResourceManager.ptr_, v13);
    FailIf = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x96u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v15);
      goto LABEL_76;
    }
    ptr = spResourceManager.ptr_;
    spContext.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContext);
    v17 = ptr->GetDefaultContext(ptr, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, (void **)&spContext.ptr_);
    FailIf = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x99u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v17);
LABEL_75:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContext);
      goto LABEL_76;
    }
    v18 = spContext.ptr_->__vftable;
    if ( HIDWORD(inputData[2].__vftable) )
    {
      v21 = v18->SetTargetSize(spContext.ptr_, (unsigned __int16)inputData[1].__vftable);
      FailIf = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xA4u,
          "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          v21);
        goto LABEL_75;
      }
    }
    else
    {
      v19 = v18->SetAlternateForm(spContext.ptr_, L"unplated");
      FailIf = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x9Fu,
          "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          v19);
        goto LABEL_75;
      }
      v20 = spContext.ptr_->SetTargetSize(spContext.ptr_, (unsigned __int16)inputData->__vftable);
      FailIf = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xA0u,
          "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          v20);
        goto LABEL_75;
      }
    }
    v22 = spContext.ptr_->SetContrast(spContext.ptr_, (RESOURCE_CONTRAST)HIDWORD(inputData[2].__vftable));
    FailIf = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xA7u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v22);
      goto LABEL_75;
    }
    v23 = ImmersiveIcons::DpiToMrtScale((unsigned int)inputData[2].__vftable);
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v24 + 120))(v25, v23);
    FailIf = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xA8u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v26);
      goto LABEL_75;
    }
    v27 = spResourceManager.ptr_;
    spResourceMap.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceMap);
    v28 = v27->GetMainResourceMap(v27, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, (void **)&spResourceMap.ptr_);
    FailIf = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xABu,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v28);
LABEL_74:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceMap);
      goto LABEL_75;
    }
    spResourceMap2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceMap2);
    v29 = spResourceMap.ptr_->QueryInterface(
            spResourceMap.ptr_,
            &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20,
            (void **)&spResourceMap2);
    FailIf = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xAEu,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v29);
LABEL_73:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceMap2);
      goto LABEL_74;
    }
    cchStringData = spszIconPath._cchStringData;
    v31 = 0LL;
    memset(&spszIconMrtPath, 0, sizeof(spszIconMrtPath));
    if ( spszIconPath._cchStringData == -1LL )
    {
      if ( pszStringData )
      {
        do
          ++cchStringData;
        while ( pszStringData[cchStringData] );
      }
      else
      {
        cchStringData = 0LL;
      }
      spszIconPath._cchStringData = cchStringData;
    }
    v32 = cchStringData + 7;
    v33 = 6LL;
    if ( v32 == -1LL )
    {
      v32 = 6LL;
    }
    else if ( v32 < 6 )
    {
      v33 = v32;
    }
    v34 = v32 + 1;
    v35 = -1LL;
    if ( v32 + 1 >= v32 )
      v35 = v32 + 1;
    FailIf = v32 + 1 < v32 ? 0x80070216 : 0;
    if ( v34 >= v32 )
    {
      if ( !is_mul_ok(v35, 2uLL) )
      {
        FailIf = -2147024362;
        goto LABEL_70;
      }
      FailIf = 0;
      v36 = (wchar_t *)CoTaskMemAlloc(2 * v35);
      v31 = v36;
      if ( !v36 )
      {
        FailIf = -2147024882;
        goto LABEL_70;
      }
      spszIconMrtPath._cchStringDataCapacity = v35;
      *v36 = 0;
      spszIconMrtPath._pszStringData = v36;
    }
    if ( FailIf >= 0 )
    {
      if ( v34 - 1 > 0x7FFFFFFE )
      {
        if ( v34 )
          *v31 = 0;
      }
      else
      {
        v37 = v33 - v34;
        v38 = (char *)((char *)L"Files\\" - (char *)v31);
        do
        {
          if ( !(v34 + v37) )
            break;
          v39 = *(_WORD *)&v38[(_QWORD)v31];
          if ( !v39 )
            break;
          *v31++ = v39;
          --v34;
        }
        while ( v34 );
        v40 = (char *)(v31 - 1);
        if ( v34 )
          v40 = (char *)v31;
        *(_WORD *)v40 = 0;
      }
      spszIconMrtPath._cchStringData = v33;
      v43 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              &spszIconMrtPath,
              &spszIconPath);
      FailIf = v43;
      if ( v43 < 0 )
      {
        v41 = v43;
        v42 = 178;
        goto LABEL_71;
      }
      v44 = spResourceMap2.ptr_;
      spCandidate2.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCandidate2);
      v45 = spszIconMrtPath._pszStringData;
      if ( v44->GetCandidateForContext(v44, spContext.ptr_, spszIconMrtPath._pszStringData, &spCandidate2.ptr_) < 0 )
      {
        LODWORD(iconPathLength.ptr_) = 260;
        StagedPackagePathByFullName = GetStagedPackagePathByFullName(v13, (UINT32 *)&iconPathLength, iconPath);
        if ( StagedPackagePathByFullName )
        {
          FailIf = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     0xD9u,
                     "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                     (const char *)StagedPackagePathByFullName);
          goto LABEL_118;
        }
        v63 = PathCchCombine(iconPath, 0x104uLL, iconPath, pszStringData);
        FailIf = v63;
        if ( v63 >= 0 )
        {
          if ( !PathFileExistsW(iconPath) )
          {
            FailIf = -2147024893;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0xDBu,
              "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              -2147024893);
            goto LABEL_118;
          }
          v63 = StringCchCopyW(pIconData->szPath, 0x104uLL, iconPath);
          FailIf = v63;
          if ( v63 >= 0 )
          {
            *(_WORD *)&pIconData->fAlternateForm = 0;
LABEL_120:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCandidate2);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIconMrtPath);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceMap2);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceMap);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContext);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceManager);
            goto LABEL_124;
          }
          v64 = 221;
        }
        else
        {
          v64 = 218;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v64,
          "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          v63);
        goto LABEL_118;
      }
      iconPathLength.ptr_ = 0LL;
      v46 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(
              &spCandidate2,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IResourceCandidate> >)&iconPathLength);
      FailIf = v46;
      if ( v46 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xB8u,
          "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          v46);
LABEL_107:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&iconPathLength);
LABEL_118:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCandidate2);
        goto LABEL_72;
      }
      v47 = iconPathLength.ptr_;
      memset(&spszQualifierValue, 0, sizeof(spszQualifierValue));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQualifierValue);
      spszQualifierValue._cchStringData = -1LL;
      spszQualifierValue._cchStringDataCapacity = -1LL;
      v48 = v47->GetRunningTasks(v47, (int)L"AlternateForm", (IRunningTaskCollection **)&spszQualifierValue);
      v49 = spCandidatePlated.ptr_;
      if ( v48 < 0 )
      {
        v50 = 0;
        if ( HIDWORD(spCandidatePlated.ptr_[2].__vftable) )
        {
LABEL_98:
          v57 = iconPathLength.ptr_;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQualifierValue);
          spszQualifierValue._cchStringData = -1LL;
          spszQualifierValue._cchStringDataCapacity = -1LL;
          if ( v57->GetRunningTasks(v57, (int)L"Contrast", (IRunningTaskCollection **)&spszQualifierValue) >= 0 )
          {
            v58 = 1;
LABEL_101:
            v59 = iconPathLength.ptr_;
            memset(&spszPath, 0, sizeof(spszPath));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPath);
            spszPath._cchStringData = -1LL;
            spszPath._cchStringDataCapacity = -1LL;
            v60 = ((__int64 (__fastcall *)(ITaskService *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))v59->GetTypeInfo)(
                    v59,
                    &spszPath);
            FailIf = v60;
            if ( v60 < 0 )
            {
              v61 = 205;
LABEL_105:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v61,
                "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                v60);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPath);
              goto LABEL_106;
            }
            v60 = StringCchCopyW(pIconData->szPath, 0x104uLL, spszPath._pszStringData);
            FailIf = v60;
            if ( v60 < 0 )
            {
              v61 = 206;
              goto LABEL_105;
            }
            pIconData->fAlternateForm = v50;
            pIconData->fHighContrast = v58;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPath);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQualifierValue);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&iconPathLength);
            goto LABEL_120;
          }
LABEL_100:
          v58 = 0;
          goto LABEL_101;
        }
        v51 = LOWORD(spCandidatePlated.ptr_[1].__vftable);
        spCandidatePlated.ptr_ = 0LL;
        v52 = spContext.ptr_->SetTargetSize(spContext.ptr_, v51);
        if ( v52 >= 0 )
        {
          v53 = spResourceMap2.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCandidatePlated);
          v54 = v53->GetCandidateForContext(v53, spContext.ptr_, v45, &spCandidatePlated.ptr_);
          if ( v54 >= 0 )
          {
            v55 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(
                    &spCandidatePlated,
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IResourceCandidate> >)&iconPathLength);
            FailIf = v55;
            if ( v55 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0xC5u,
                "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                v55);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCandidatePlated);
LABEL_106:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQualifierValue);
              goto LABEL_107;
            }
            v56 = iconPathLength.ptr_;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQualifierValue);
            spszQualifierValue._cchStringData = -1LL;
            spszQualifierValue._cchStringDataCapacity = -1LL;
            v50 = v56->GetRunningTasks(v56, (int)L"AlternateForm", (IRunningTaskCollection **)&spszQualifierValue) >= 0;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xC3u,
              "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              v54);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xC2u,
            "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            v52);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCandidatePlated);
      }
      else
      {
        v50 = 1;
      }
      if ( !HIDWORD(v49[2].__vftable) )
        goto LABEL_100;
      goto LABEL_98;
    }
LABEL_70:
    v41 = FailIf;
    v42 = 177;
LABEL_71:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v42,
      "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      v41);
LABEL_72:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIconMrtPath);
    goto LABEL_73;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x69u,
    "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    v6);
LABEL_128:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appsFolderItem);
  return (unsigned int)FailIf;
}
