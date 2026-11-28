/*
 * XREFs of ?GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z @ 0x18036D0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18036C62C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18036CAC4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x1804C7E14 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CEABC (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?GetPackageFamilyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CF098 (-GetPackageFamilyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?GetAppIdentifierFromTile@OneCoreDataHelpers@@YAJPEAUITileInfo@@PEAPEAUIApplicationIdentifier@@@Z @ 0x1804CF910 (-GetAppIdentifierFromTile@OneCoreDataHelpers@@YAJPEAUITileInfo@@PEAPEAUIApplicationIdentifier@@@.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1804CFDA8 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall PenWorkspaceDiscoverBroker::GetAumid(
        PenWorkspaceDiscoverBroker *this,
        const wchar_t *packageFamilyName,
        wchar_t **aumid,
        _FILETIME *installTime)
{
  HRESULT IsShellExperience; // eax
  unsigned int v8; // ebx
  TDLProviderFlags v9; // ecx
  HRESULT Instance; // eax
  HRESULT v11; // eax
  ITileDataLayerProvider *ptr; // rbx
  HRESULT v13; // eax
  IVisualElementEnumerator *v14; // rbx
  HRESULT v15; // eax
  ITileViewInformation *v16; // rbx
  unsigned __int16 *cchStringData; // rax
  int v18; // r8d
  int v19; // ecx
  HRESULT AppUserModelId; // eax
  HRESULT AppIdentifierFromTile; // eax
  unsigned int v22; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > tilePackageFamilyName; // [rsp+20h] [rbp-71h] BYREF
  __int64 v25; // [rsp+38h] [rbp-59h]
  Microsoft::WRL::ComPtr<ITileViewInformation> viewInfo; // [rsp+48h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IVisualElementEnumerator> viewEnum; // [rsp+50h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<ITileDataLayerProvider> provider; // [rsp+58h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v29; // [rsp+60h] [rbp-31h] BYREF
  __int64 v30; // [rsp+68h] [rbp-29h]
  TileDataLayerItemWrappers::TDLTileInfoHelper tileHelper; // [rsp+70h] [rbp-21h] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<ITileInfo> tileInfo; // [rsp+108h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IApplicationIdentifier> applicationIdentifier; // [rsp+110h] [rbp+7Fh] BYREF

  v30 = -2LL;
  *aumid = 0LL;
  *installTime = 0LL;
  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience();
  v8 = IsShellExperience;
  if ( IsShellExperience >= 0 )
  {
    v29.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    Instance = TileDataLayerProvider_CreateInstance(v9, (ITileDataLayerProvider **)&v29);
    v8 = Instance;
    if ( Instance >= 0 )
    {
      provider.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&provider);
      v11 = v29.ptr_->GetTypeInfoCount(v29.ptr_, (unsigned int *)&provider);
      v8 = v11;
      if ( v11 >= 0 )
      {
        tilePackageFamilyName._cchStringData = 0x42A1E36DF44B2A5BLL;
        tilePackageFamilyName._cchStringDataCapacity = 0xCC1D45FD7315499FuLL;
        viewEnum.ptr_ = 0LL;
        ptr = provider.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewEnum);
        v13 = ((__int64 (__fastcall *)(ITileDataLayerProvider *, unsigned __int64 *, Microsoft::WRL::ComPtr<IVisualElementEnumerator> *))ptr->__vftable[1].Release)(
                ptr,
                &tilePackageFamilyName._cchStringData,
                &viewEnum);
        v8 = v13;
        if ( v13 >= 0 )
        {
          viewInfo.ptr_ = 0LL;
          v14 = viewEnum.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewInfo);
          v15 = ((__int64 (__fastcall *)(IVisualElementEnumerator *, Microsoft::WRL::ComPtr<ITileViewInformation> *))v14->__vftable[1].get_AllTilesInViewFastMarshal)(
                  v14,
                  &viewInfo);
          v8 = v15;
          if ( v15 >= 0 )
          {
            tileInfo.ptr_ = 0LL;
            while ( 1 )
            {
              v16 = viewInfo.ptr_;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
              if ( v16->AddTile(v16, (ITileInfo *)&tileInfo) )
                break;
              TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
                tileInfo.ptr_);
              tilePackageFamilyName._cchStringData = 0LL;
              tilePackageFamilyName._cchStringDataCapacity = 0LL;
              v25 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&tilePackageFamilyName._cchStringData);
              tilePackageFamilyName._cchStringDataCapacity = -1LL;
              v25 = -1LL;
              if ( TileDataLayerItemWrappers::TDLTileInfoHelper::GetPackageFamilyName(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
                     (unsigned __int16 **)&tilePackageFamilyName._cchStringData) >= 0 )
              {
                cchStringData = (unsigned __int16 *)tilePackageFamilyName._cchStringData;
                do
                {
                  v18 = *(unsigned __int16 *)((char *)packageFamilyName
                                            + (_QWORD)cchStringData
                                            - tilePackageFamilyName._cchStringData);
                  v19 = *cchStringData - v18;
                  if ( v19 )
                    break;
                  ++cchStringData;
                }
                while ( v18 );
                if ( !v19 )
                {
                  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets,
                                     aumid);
                  v8 = AppUserModelId;
                  if ( AppUserModelId < 0 )
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      0x53u,
                      "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
                      AppUserModelId);
LABEL_28:
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&tilePackageFamilyName._cchStringData);
                    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets);
                    goto LABEL_30;
                  }
                  applicationIdentifier.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationIdentifier);
                  AppIdentifierFromTile = OneCoreDataHelpers::GetAppIdentifierFromTile(
                                            tileInfo.ptr_,
                                            &applicationIdentifier.ptr_);
                  v8 = AppIdentifierFromTile;
                  if ( AppIdentifierFromTile < 0 )
                  {
                    v22 = 86;
                    goto LABEL_25;
                  }
                  AppIdentifierFromTile = applicationIdentifier.ptr_->get_InstallDate(
                                            applicationIdentifier.ptr_,
                                            installTime);
                  v8 = AppIdentifierFromTile;
                  if ( AppIdentifierFromTile >= 0 )
                  {
                    v8 = 0;
                  }
                  else
                  {
                    v22 = 87;
LABEL_25:
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      v22,
                      "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
                      AppIdentifierFromTile);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationIdentifier);
                  goto LABEL_28;
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&tilePackageFamilyName._cchStringData);
              TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileHelper.m_writtenVisualProperties._cFreedBuckets);
            }
            v8 = -2147023728;
LABEL_30:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x47u,
              "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
              v15);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewInfo);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x44u,
            "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
            v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewEnum);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x40u,
          "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
          v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&provider);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3Du,
        "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
        Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x37u,
      "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
      IsShellExperience);
  }
  return v8;
}
