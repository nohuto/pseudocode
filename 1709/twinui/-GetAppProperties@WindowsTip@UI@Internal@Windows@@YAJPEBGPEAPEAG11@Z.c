/*
 * XREFs of ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x1803F92C4
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803FBCE4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B7288 (--$GetActivationFactory@V-$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180292D40 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18038A608 (--$GetActivationFactory@V-$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@Windo.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803F7E50 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell.c)
 *     ??1MRTHelper@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1803F844C (--1MRTHelper@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?ResolvePath@MRTHelper@WindowsTip@UI@Internal@Windows@@QEAAJPEBGPEAPEAG@Z @ 0x1803FBB48 (-ResolvePath@MRTHelper@WindowsTip@UI@Internal@Windows@@QEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetAppProperties(
        wchar_t *appId,
        wchar_t **displayName,
        wchar_t **iconPath,
        wchar_t **backgroundColor)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics *ptr; // rbx
  HRESULT v10; // eax
  HRESULT v11; // edx
  WaitForCompletion::__l2::FTMEventDelegate *v12; // r8
  unsigned int v13; // edx
  Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> *v14; // rbx
  HRESULT v15; // eax
  WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager *v16; // rbx
  HRESULT v17; // eax
  void *v18; // r8
  unsigned int v19; // edx
  HRESULT v20; // eax
  unsigned int v21; // edx
  WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory *v22; // rbx
  Microsoft::WRL::Details::Dummy v23; // r8
  __int64 v24; // rax
  WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager *v25; // rbx
  WindowsInternal::Shell::UnifiedTile::IUnifiedTile *v26; // rbx
  HRESULT v27; // eax
  WindowsInternal::Shell::UnifiedTile::IVisualTileInfo *v28; // rbx
  HRESULT v29; // eax
  const wchar_t *StringRawBuffer; // rax
  HRESULT v31; // eax
  unsigned int v32; // edx
  HRESULT v33; // eax
  WindowsInternal::Shell::UnifiedTile::IUnifiedTile *v34; // rbx
  HRESULT v35; // eax
  WindowsInternal::Shell::UnifiedTile::IVisualTileInfo *v36; // rbx
  HRESULT v37; // eax
  WindowsInternal::Shell::UnifiedTile::ITileImageResource *v38; // rbx
  HRESULT v39; // eax
  WindowsInternal::Shell::UnifiedTile::IPackagedAppTileInfo *v40; // rbx
  HRESULT v41; // eax
  const wchar_t *v42; // rax
  const wchar_t *v43; // rax
  HRESULT v44; // eax
  wchar_t *m_ptr; // rcx
  Windows::UI::Color appBackgroundColor; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IVisualTileInfo> visualTileData; // [rsp+38h] [rbp-C8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > resolvedIconPathLocal; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::Wrappers::HString packageFullName; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::Wrappers::HString unresolvedIconPath; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HString appDisplayName; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTile> tile; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManager> manager; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *> > operation; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::ITileImageResource> imageResource; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedAppTileInfo> packagedAppTileInfo; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileIdentifier> identifier; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncAction> action; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory> packagedIdentifierFactory; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics> factory; // [rsp+A0h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > colorString; // [rsp+A8h] [rbp-58h] BYREF
  Windows::Internal::UI::WindowsTip::MRTHelper mrtHelper; // [rsp+C0h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appDisplayNameStr; // [rsp+120h] [rbp+20h] BYREF
  HSTRING__ *activatableClassId; // [rsp+138h] [rbp+38h]
  void *retaddr; // [rsp+188h] [rbp+88h]

  resolvedIconPathLocal.m_ptr = appId;
  *displayName = 0LL;
  *iconPath = 0LL;
  *backgroundColor = 0LL;
  factory.ptr_ = 0LL;
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&appDisplayNameStr,
    RuntimeClass_WindowsInternal_Shell_UnifiedTile_UnifiedTileManager,
    0x35u,
    0x34u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics>>(
         activatableClassId,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics> >)&factory);
  v8 = v7;
  if ( v7 >= 0 )
  {
    ptr = factory.ptr_;
    operation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
    v10 = ptr->CreateAsync(
            ptr,
            TileFeatures_MinimalVisualProperties|TileFeatures_CoreIdentity,
            TileSources_TileStore,
            &operation.ptr_);
    v8 = v10;
    if ( v10 < 0 )
    {
      v13 = 508;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v10);
LABEL_60:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
      goto LABEL_61;
    }
    v10 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>,Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>>(
            operation.ptr_,
            v11,
            v12);
    v8 = v10;
    if ( v10 < 0 )
    {
      v13 = 509;
      goto LABEL_7;
    }
    v14 = operation.ptr_;
    manager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&manager);
    v15 = v14->GetResults(v14, &manager.ptr_);
    v8 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x200u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v15);
LABEL_59:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&manager);
      goto LABEL_60;
    }
    v16 = manager.ptr_;
    action.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&action);
    v17 = v16->WaitForDataStoreReconciliationCompleteAsync(v16, &action.ptr_);
    v8 = v17;
    if ( v17 < 0 )
    {
      v19 = 515;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v19,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v17);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&action);
      goto LABEL_59;
    }
    v17 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
            action.ptr_,
            0xFFFFFFFF,
            v18);
    v8 = v17;
    if ( v17 < 0 )
    {
      v19 = 516;
      goto LABEL_14;
    }
    tile.ptr_ = 0LL;
    identifier.ptr_ = 0LL;
    packagedIdentifierFactory.ptr_ = 0LL;
    activatableClassId = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&appDisplayNameStr,
      RuntimeClass_WindowsInternal_Shell_UnifiedTile_PackagedUnifiedTileIdentifier,
      0x40u,
      0x3Fu);
    v20 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory>>(
            activatableClassId,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory> >)&packagedIdentifierFactory);
    v8 = v20;
    if ( v20 < 0 )
    {
      v21 = 522;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v21,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v20);
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packagedIdentifierFactory);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&identifier);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tile);
      goto LABEL_58;
    }
    v22 = packagedIdentifierFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&identifier);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&appDisplayNameStr,
      (const wchar_t **)&resolvedIconPathLocal.m_ptr,
      v23);
    v20 = v22->Create(v22, *(HSTRING__ **)(v24 + 24), &identifier.ptr_);
    v8 = v20;
    if ( v20 < 0 )
    {
      v21 = 524;
      goto LABEL_21;
    }
    v25 = manager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tile);
    v20 = v25->FindTile(v25, identifier.ptr_, &tile.ptr_);
    v8 = v20;
    if ( v20 < 0 )
    {
      v21 = 525;
      goto LABEL_21;
    }
    v26 = tile.ptr_;
    if ( !tile.ptr_ )
    {
      v8 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x20Eu,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        -2147023728);
      goto LABEL_57;
    }
    visualTileData.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&visualTileData);
    v27 = v26->get_VisualTileInfo(v26, &visualTileData.ptr_);
    v8 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x211u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v27);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&visualTileData);
      goto LABEL_57;
    }
    v28 = visualTileData.ptr_;
    appDisplayName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    appDisplayName.hstr_ = 0LL;
    v29 = v28->get_DisplayName(v28, &appDisplayName.hstr_);
    v8 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x214u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v29);
LABEL_55:
      WindowsDeleteString(appDisplayName.hstr_);
      appDisplayName.hstr_ = 0LL;
      goto LABEL_56;
    }
    memset(&appDisplayNameStr, 0, sizeof(appDisplayNameStr));
    StringRawBuffer = WindowsGetStringRawBuffer(appDisplayName.hstr_, 0LL);
    v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &appDisplayNameStr,
            StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v31;
    if ( v31 >= 0 )
    {
      v31 = visualTileData.ptr_->get_BackgroundColor(visualTileData.ptr_, &appBackgroundColor);
      v8 = v31;
      if ( v31 >= 0 )
      {
        memset(&colorString, 0, sizeof(colorString));
        v33 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &colorString,
                L"#%02x%02x%02x%02x",
                appBackgroundColor.A,
                appBackgroundColor.R,
                appBackgroundColor.G,
                appBackgroundColor.B);
        v8 = v33;
        if ( v33 >= 0 )
        {
          v34 = tile.ptr_;
          packagedAppTileInfo.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packagedAppTileInfo);
          v35 = v34->get_PackagedAppTileInfo(v34, &packagedAppTileInfo.ptr_);
          v8 = v35;
          if ( v35 >= 0 )
          {
            v36 = visualTileData.ptr_;
            imageResource.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageResource);
            v37 = v36->get_SmallLogo(v36, &imageResource.ptr_);
            v8 = v37;
            if ( v37 >= 0 )
            {
              v38 = imageResource.ptr_;
              unresolvedIconPath.hstr_ = 0LL;
              WindowsDeleteString(0LL);
              unresolvedIconPath.hstr_ = 0LL;
              v39 = v38->get_UnresolvedPath(v38, &unresolvedIconPath.hstr_);
              v8 = v39;
              if ( v39 >= 0 )
              {
                v40 = packagedAppTileInfo.ptr_;
                packageFullName.hstr_ = 0LL;
                WindowsDeleteString(0LL);
                packageFullName.hstr_ = 0LL;
                v41 = v40->get_PackageFullName(v40, &packageFullName.hstr_);
                v8 = v41;
                if ( v41 >= 0 )
                {
                  memset(&mrtHelper, 0, sizeof(mrtHelper));
                  v42 = WindowsGetStringRawBuffer(packageFullName.hstr_, 0LL);
                  *(_WORD *)&mrtHelper.m_packageFullNameSet = 1;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    &mrtHelper.m_packageFullName,
                    v42,
                    0xFFFFFFFFFFFFFFFFuLL);
                  mrtHelper.m_allowDefaultScaleFactor = 1;
                  resolvedIconPathLocal.m_ptr = 0LL;
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                    &resolvedIconPathLocal,
                    0LL);
                  v43 = WindowsGetStringRawBuffer(unresolvedIconPath.hstr_, 0LL);
                  v44 = Windows::Internal::UI::WindowsTip::MRTHelper::ResolvePath(
                          &mrtHelper,
                          v43,
                          &resolvedIconPathLocal.m_ptr);
                  v8 = v44;
                  if ( v44 >= 0 )
                  {
                    m_ptr = 0LL;
                    *displayName = appDisplayNameStr._pszStringData;
                    v8 = 0;
                    *backgroundColor = colorString._pszStringData;
                    *iconPath = resolvedIconPathLocal.m_ptr;
                    memset(&appDisplayNameStr, 0, sizeof(appDisplayNameStr));
                    memset(&colorString, 0, sizeof(colorString));
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      0x230u,
                      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                      v44);
                    m_ptr = resolvedIconPathLocal.m_ptr;
                  }
                  if ( m_ptr )
                    CoTaskMemFree(m_ptr);
                  Windows::Internal::UI::WindowsTip::MRTHelper::~MRTHelper(&mrtHelper);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0x229u,
                    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                    v41);
                }
                WindowsDeleteString(packageFullName.hstr_);
                packageFullName.hstr_ = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x226u,
                  "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                  v39);
              }
              WindowsDeleteString(unresolvedIconPath.hstr_);
              unresolvedIconPath.hstr_ = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x223u,
                "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                v37);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&imageResource);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x220u,
              "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              v35);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packagedAppTileInfo);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x21Du,
            "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v33);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&colorString);
        goto LABEL_54;
      }
      v32 = 538;
    }
    else
    {
      v32 = 535;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v32,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v31);
LABEL_54:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appDisplayNameStr);
    goto LABEL_55;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1F9u,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v7);
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
  return v8;
}
