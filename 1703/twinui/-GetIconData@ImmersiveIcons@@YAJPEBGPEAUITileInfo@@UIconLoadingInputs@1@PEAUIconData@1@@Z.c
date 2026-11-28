/*
 * XREFs of ?GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z @ 0x1804AF8FC
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1804B0290 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18004C820 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18036C62C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18036CAC4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z @ 0x1804AF7C8 (-DpiToMrtScale@ImmersiveIcons@@YA-AW4RESOURCE_SCALE@@I@Z.c)
 *     ?GetAppListIconUri@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CE990 (-GetAppListIconUri@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveIcons::GetIconData(
        const wchar_t *pszAppId,
        ITileInfo *pTileInfo,
        ImmersiveIcons::IconLoadingInputs *inputData,
        ImmersiveIcons::IconData *pIconData)
{
  char v7; // si
  unsigned __int64 v8; // rdi
  HRESULT AppListIconUri; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  const wchar_t *cchStringData; // rbx
  bool v13; // r14
  wchar_t *v14; // rax
  IResourceMap *ptr; // rsi
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // r9
  unsigned __int64 cchStringDataCapacity; // rbx
  unsigned __int64 v19; // rsi
  int Instance; // eax
  HRESULT v21; // eax
  wchar_t *pszStringData; // rbx
  HRESULT PackageFullNameFromAppId; // eax
  unsigned int v24; // edx
  INamedResource *v25; // rbx
  HRESULT v26; // eax
  unsigned int v27; // edx
  IResourceCandidate_vtbl *v28; // rax
  unsigned int v29; // eax
  __int64 v30; // r11
  __int64 v31; // r10
  INamedResource *v32; // rbx
  HRESULT v33; // eax
  ITileInfoCache *v34; // rbx
  HRESULT v35; // eax
  IResourceCandidate *v36; // rbx
  HRESULT v37; // eax
  IMrtResourceManager *v38; // rbx
  bool v39; // si
  __int64 cx_low; // rdx
  HRESULT v41; // eax
  unsigned int v42; // edx
  IResourceCandidate *v43; // rbx
  IMrtResourceManager *v44; // rbx
  IMrtResourceManager *v45; // rsi
  IMrtResourceManager *v46; // rbx
  IMrtResourceManager *v47; // rbx
  HRESULT v48; // eax
  unsigned int v49; // edx
  Microsoft::WRL::ComPtr<IResourceCandidate> spCandidate; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IMrtResourceManager> spResourceManager; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<INamedResource> spNamedResource; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IResourceCandidate> spCandidate2; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IResourceMap> spResourceMap; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<ITileInfoCache> spTileInfoCache; // [rsp+60h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQualifierValue; // [rsp+68h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+80h] [rbp-88h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszIconUri; // [rsp+98h] [rbp-70h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPath; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v61; // [rsp+C8h] [rbp-40h]
  TileDataLayerItemWrappers::TDLTileInfoHelper tileInfo; // [rsp+D0h] [rbp-38h] BYREF
  void *retaddr; // [rsp+150h] [rbp+48h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileInfo.m_writtenVisualProperties._cFreedBuckets,
    pTileInfo);
  v7 = 0;
  spszIconUri._cchStringData = 0LL;
  spszIconUri._cchStringDataCapacity = 0LL;
  spszPath._pszStringData = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszIconUri._cchStringData);
  v8 = -1LL;
  spszIconUri._cchStringDataCapacity = -1LL;
  spszPath._pszStringData = (wchar_t *)-1LL;
  AppListIconUri = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppListIconUri(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileInfo.m_writtenVisualProperties._cFreedBuckets,
                     (unsigned __int16 **)&spszIconUri._cchStringData);
  v10 = AppListIconUri;
  if ( AppListIconUri < 0 )
  {
    v11 = 117;
LABEL_81:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      AppListIconUri);
    goto LABEL_84;
  }
  cchStringData = (const wchar_t *)spszIconUri._cchStringData;
  do
    ++v8;
  while ( *(_WORD *)(spszIconUri._cchStringData + 2 * v8) );
  if ( v8 >= 2 )
  {
    v13 = 1;
    if ( *(_WORD *)spszIconUri._cchStringData == 64
      && *(_WORD *)(spszIconUri._cchStringData + 2) == 123
      && *(_WORD *)(spszIconUri._cchStringData + 2 * v8 - 2) == 125 )
    {
      v7 = 1;
    }
    v14 = wcsstr((const wchar_t *)spszIconUri._cchStringData, L"?");
    if ( !v7 || !v14 )
    {
      AppListIconUri = StringCchCopyW(pIconData->szPath, 0x104uLL, cchStringData);
      v10 = AppListIconUri;
      if ( AppListIconUri < 0 )
      {
        v11 = 212;
        goto LABEL_81;
      }
      *(_WORD *)&pIconData->fAlternateForm = 0;
      goto LABEL_83;
    }
    ptr = (IResourceMap *)(v14 + 1);
    v16 = v8 - 1;
    spResourceMap.ptr_ = (IResourceMap *)(v14 + 1);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszIconUri._cchStringData);
    cchStringDataCapacity = spszIconUri._cchStringDataCapacity;
    if ( v16 < spszIconUri._cchStringDataCapacity )
    {
      v19 = spszIconUri._cchStringData;
      if ( spszIconUri._cchStringDataCapacity - v16 > 1
        || (v17 = spszIconUri._cchStringDataCapacity - v16, spszIconUri._cchStringDataCapacity != v16) )
      {
        cchStringDataCapacity = spszIconUri._cchStringDataCapacity - v17;
        memmove(
          (void *)(spszIconUri._cchStringData + 2 * v16),
          (const void *)(spszIconUri._cchStringData + 2 * (v17 + v16)),
          2 * (spszIconUri._cchStringDataCapacity - v17 - v16));
        spszIconUri._cchStringDataCapacity = cchStringDataCapacity;
      }
      *(_WORD *)(v19 + 2 * cchStringDataCapacity) = 0;
      ptr = spResourceMap.ptr_;
    }
    spNamedResource.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNamedResource);
    Instance = CoCreateInstance(
                 &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                 0LL,
                 1u,
                 &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                 (LPVOID *)&spNamedResource.ptr_);
    v10 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8Eu,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        Instance);
LABEL_77:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNamedResource);
      goto LABEL_84;
    }
    spszPackageFullName._cchStringData = 0LL;
    spszPackageFullName._cchStringDataCapacity = 0LL;
    spszIconUri._pszStringData = 0LL;
    spszQualifierValue._pszStringData = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszQualifierValue);
    v21 = pTileInfo->QueryInterface(pTileInfo, &GUID_e0cae81b_625e_400d_9ded_4e4956f6fb9d, (void **)&spszQualifierValue);
    if ( v21 >= 0 )
    {
      pszStringData = spszQualifierValue._pszStringData;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFullName._cchStringData);
      spszPackageFullName._cchStringDataCapacity = -1LL;
      spszIconUri._pszStringData = (wchar_t *)-1LL;
      if ( (*(int (__fastcall **)(wchar_t *, __int64, unsigned __int64 *))(*(_QWORD *)pszStringData + 40LL))(
             pszStringData,
             983286LL,
             &spszPackageFullName._cchStringData) >= 0
        && spszPackageFullName._cchStringData
        && *(_WORD *)spszPackageFullName._cchStringData )
      {
        goto LABEL_27;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x93u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v21);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFullName._cchStringData);
    spszPackageFullName._cchStringDataCapacity = -1LL;
    spszIconUri._pszStringData = (wchar_t *)-1LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                                 pszAppId,
                                 (wchar_t **)&spszPackageFullName._cchStringData);
    v10 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v24 = 152;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v24,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        PackageFullNameFromAppId);
LABEL_76:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszQualifierValue);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFullName._cchStringData);
      goto LABEL_77;
    }
LABEL_27:
    PackageFullNameFromAppId = ((__int64 (__fastcall *)(INamedResource *))spNamedResource.ptr_->GetCandidate)(spNamedResource.ptr_);
    v10 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v24 = 155;
      goto LABEL_29;
    }
    v25 = spNamedResource.ptr_;
    spCandidate.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCandidate);
    v26 = v25->ResolveAllForContext(
            v25,
            (IResourceContext *)&GUID_e3c22b30_8502_4b2f_9133_559674587e51,
            (IResourceCandidateCollection **)&spCandidate);
    v10 = v26;
    if ( v26 < 0 )
    {
      v27 = 158;
LABEL_43:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v27,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v26);
LABEL_75:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCandidate);
      goto LABEL_76;
    }
    v28 = spCandidate.ptr_->__vftable;
    if ( inputData->mrtContrast )
    {
      v26 = ((__int64 (__fastcall *)(IResourceCandidate *, _QWORD))v28[1].Release)(
              spCandidate.ptr_,
              LOWORD(inputData->sizeIcon.cx));
      v10 = v26;
      if ( v26 < 0 )
      {
        v27 = 169;
        goto LABEL_43;
      }
    }
    else
    {
      v26 = v28[1].GetType(spCandidate.ptr_, (wchar_t **)L"unplated");
      v10 = v26;
      if ( v26 < 0 )
      {
        v27 = 164;
        goto LABEL_43;
      }
      v26 = ((__int64 (__fastcall *)(IResourceCandidate *, _QWORD))spCandidate.ptr_->__vftable[1].Release)(
              spCandidate.ptr_,
              LOWORD(inputData->sizeBackground.cx));
      v10 = v26;
      if ( v26 < 0 )
      {
        v27 = 165;
        goto LABEL_43;
      }
    }
    v26 = spCandidate.ptr_->__vftable[1].ToFilePath(spCandidate.ptr_, (wchar_t **)(unsigned int)inputData->mrtContrast);
    v10 = v26;
    if ( v26 < 0 )
    {
      v27 = 172;
      goto LABEL_43;
    }
    v29 = ImmersiveIcons::DpiToMrtScale(inputData->dpi);
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v30 + 120))(v31, v29);
    v10 = v26;
    if ( v26 < 0 )
    {
      v27 = 173;
      goto LABEL_43;
    }
    v32 = spNamedResource.ptr_;
    spTileInfoCache.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTileInfoCache);
    v33 = v32->ResolveForContext(
            v32,
            (IResourceContext *)&GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
            (IResourceCandidate **)&spTileInfoCache);
    v10 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB0u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v33);
LABEL_74:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTileInfoCache);
      goto LABEL_75;
    }
    v34 = spTileInfoCache.ptr_;
    spCandidate2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCandidate2);
    v35 = ((__int64 (__fastcall *)(ITileInfoCache *, IResourceMap *, GUID *, Microsoft::WRL::ComPtr<IResourceCandidate> *))v34->__vftable[1].get_CachePropertyById)(
            v34,
            ptr,
            &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
            &spCandidate2);
    v10 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB3u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v35);
LABEL_73:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCandidate2);
      goto LABEL_74;
    }
    v36 = spCandidate2.ptr_;
    spResourceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceManager);
    v37 = v36->GetQualifier(v36, (unsigned int)spCandidate.ptr_, (RESOURCE_QUALIFIER *)&spResourceManager);
    v10 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB6u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v37);
LABEL_72:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceManager);
      goto LABEL_73;
    }
    v38 = spResourceManager.ptr_;
    spszQualifierValue._cchStringData = 0LL;
    spszQualifierValue._cchStringDataCapacity = 0LL;
    spszPackageFullName._pszStringData = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQualifierValue._cchStringData);
    spszQualifierValue._cchStringDataCapacity = -1LL;
    spszPackageFullName._pszStringData = (wchar_t *)-1LL;
    if ( ((int (__fastcall *)(IMrtResourceManager *, const wchar_t *, unsigned __int64 *))v38->GetResourceMap)(
           v38,
           L"AlternateForm",
           &spszQualifierValue._cchStringData) >= 0 )
    {
      v39 = 1;
      goto LABEL_64;
    }
    v39 = 0;
    if ( inputData->mrtContrast )
    {
LABEL_65:
      v46 = spResourceManager.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQualifierValue._cchStringData);
      spszQualifierValue._cchStringDataCapacity = -1LL;
      spszPackageFullName._pszStringData = (wchar_t *)-1LL;
      if ( ((int (__fastcall *)(IMrtResourceManager *, const wchar_t *, unsigned __int64 *))v46->GetResourceMap)(
             v46,
             L"Contrast",
             &spszQualifierValue._cchStringData) >= 0 )
      {
LABEL_67:
        v47 = spResourceManager.ptr_;
        spszPath._cchStringData = 0LL;
        spszPath._cchStringDataCapacity = 0LL;
        v61 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPath._cchStringData);
        spszPath._cchStringDataCapacity = -1LL;
        v61 = -1LL;
        v48 = ((__int64 (__fastcall *)(IMrtResourceManager *, unsigned __int64 *))v47->InitializeForCurrentApplication)(
                v47,
                &spszPath._cchStringData);
        v10 = v48;
        if ( v48 < 0 )
        {
          v49 = 203;
LABEL_71:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v49,
            "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            v48);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPath._cchStringData);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQualifierValue._cchStringData);
          goto LABEL_72;
        }
        v48 = StringCchCopyW(pIconData->szPath, 0x104uLL, (const wchar_t *)spszPath._cchStringData);
        v10 = v48;
        if ( v48 < 0 )
        {
          v49 = 204;
          goto LABEL_71;
        }
        pIconData->fAlternateForm = v39;
        pIconData->fHighContrast = v13;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPath._cchStringData);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQualifierValue._cchStringData);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceManager);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCandidate2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTileInfoCache);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCandidate);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszQualifierValue);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFullName._cchStringData);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNamedResource);
LABEL_83:
        v10 = 0;
        goto LABEL_84;
      }
LABEL_66:
      v13 = 0;
      goto LABEL_67;
    }
    cx_low = LOWORD(inputData->sizeIcon.cx);
    spResourceMap.ptr_ = 0LL;
    v41 = ((__int64 (__fastcall *)(IResourceCandidate *, __int64))spCandidate.ptr_->__vftable[1].Release)(
            spCandidate.ptr_,
            cx_low);
    if ( v41 >= 0 )
    {
      v43 = spCandidate2.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceMap);
      v41 = v43->GetQualifier(v43, (unsigned int)spCandidate.ptr_, (RESOURCE_QUALIFIER *)&spResourceMap);
      if ( v41 >= 0 )
      {
        v44 = spResourceManager.ptr_;
        v45 = (IMrtResourceManager *)spResourceMap.ptr_;
        if ( spResourceManager.ptr_ != (IMrtResourceManager *)spResourceMap.ptr_ )
        {
          if ( spResourceMap.ptr_ )
          {
            spResourceMap.ptr_->AddRef(spResourceMap.ptr_);
            v44 = spResourceManager.ptr_;
          }
          *(_QWORD *)&tileInfo.m_writtenVisualProperties._cItems = v44;
          spResourceManager.ptr_ = v45;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
          v44 = spResourceManager.ptr_;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQualifierValue._cchStringData);
        spszQualifierValue._cchStringDataCapacity = -1LL;
        spszPackageFullName._pszStringData = (wchar_t *)-1LL;
        v39 = ((int (__fastcall *)(IMrtResourceManager *, const wchar_t *, unsigned __int64 *))v44->GetResourceMap)(
                v44,
                L"AlternateForm",
                &spszQualifierValue._cchStringData) >= 0;
        goto LABEL_63;
      }
      v42 = 193;
    }
    else
    {
      v42 = 192;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v42, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", v41);
LABEL_63:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spResourceMap);
LABEL_64:
    if ( inputData->mrtContrast == STANDARD )
      goto LABEL_66;
    goto LABEL_65;
  }
  v10 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x7Fu,
    "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    -2147019873);
LABEL_84:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszIconUri._cchStringData);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileInfo.m_writtenVisualProperties._cFreedBuckets);
  return v10;
}
