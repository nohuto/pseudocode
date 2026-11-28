/*
 * XREFs of ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x180436AA8
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1804385AC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x180278B00 (--0-$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18036CAC4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1804CE59C (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1804CEC88 (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 *     ?GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJIW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1804CEEDC (-GetMRTResolvedVisualTextPropertyWithVisualThemeOverride@TDLTileInfoHelper@TileDataLayerItemWrap.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetAppProperties(
        const wchar_t *appId,
        wchar_t **displayName,
        wchar_t **iconPath,
        wchar_t **backgroundColor)
{
  int Instance; // eax
  int v9; // esi
  IWin32TileDataLayerTranslatorProvider *ptr; // rbx
  HRESULT v11; // eax
  IWin32TileDataLayerTranslator *v12; // rbx
  int v13; // eax
  int v14; // eax
  HRESULT v15; // eax
  wchar_t *v16; // rbx
  VISUAL_ELEMENT_THEME v17; // r8d
  HRESULT MRTResolvedVisualTextPropertyWithVisualThemeOverride; // eax
  wchar_t *v19; // rdi
  VISUAL_ELEMENT_THEME v20; // r8d
  HRESULT v21; // eax
  wchar_t *m_ptr; // rcx
  Microsoft::WRL::ComPtr<ITileManager> tileManager; // [rsp+30h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IVisualElementEnumerator> visualElementEnumerator; // [rsp+38h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<ITileInfo> tileInfo; // [rsp+40h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IWin32TileDataLayerTranslator> shellItemTranslator; // [rsp+48h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IWin32TileDataLayerTranslatorProvider> shellItemTranslatorProvider; // [rsp+50h] [rbp-39h] BYREF
  TileDataLayerItemWrappers::TDLTileInfoHelper tdlTileInfo; // [rsp+60h] [rbp-29h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > appDisplayName; // [rsp+F8h] [rbp+6Fh] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > appIconPath; // [rsp+100h] [rbp+77h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > backgroundColorString; // [rsp+108h] [rbp+7Fh] BYREF

  *displayName = 0LL;
  *iconPath = 0LL;
  *backgroundColor = 0LL;
  shellItemTranslatorProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemTranslatorProvider);
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               3u,
               &GUID_24600d47_bd8e_49d3_b770_feebf4d87a65,
               (LPVOID *)&shellItemTranslatorProvider.ptr_);
  v9 = Instance;
  if ( Instance >= 0 )
  {
    ptr = shellItemTranslatorProvider.ptr_;
    shellItemTranslator.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemTranslator);
    v11 = ptr->GetTileDataLayerTranslator(ptr, &shellItemTranslator.ptr_);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v12 = shellItemTranslator.ptr_;
      tileInfo.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
      v9 = v12->GetTileForAppId(v12, appId, &tileInfo.ptr_);
      if ( v9 >= 0 )
      {
        visualElementEnumerator.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&visualElementEnumerator);
        v13 = CoCreateInstance(
                &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
                0LL,
                4u,
                &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
                (LPVOID *)&visualElementEnumerator.ptr_);
        v9 = v13;
        if ( v13 >= 0 )
        {
          tileManager.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileManager);
          v14 = CoCreateInstance(
                  &GUID_4b6c85f1_a6d9_433a_9789_89ea153626ed,
                  0LL,
                  4u,
                  &GUID_bd3e41ca_2e87_47a8_8ec0_6f0fe76752ac,
                  (LPVOID *)&tileManager.ptr_);
          v9 = v14;
          if ( v14 >= 0 )
          {
            tdlTileInfo.m_writtenVisualProperties._cItems = 0;
            *(_QWORD *)&tdlTileInfo.m_writtenVisualProperties._cBuckets = 31LL;
            tdlTileInfo.m_writtenVisualProperties._rgBuckets = 0LL;
            CStringHashTable<int,CStringHashPolicy,CStringCompare>::CStringHashTable<int,CStringHashPolicy,CStringCompare>((CStringHashTable<int,CStringHashPolicy,CStringCompare> *)&tdlTileInfo.m_writtenShellProperties);
            CStringHashTable<int,CStringHashPolicy,CStringCompare>::CStringHashTable<int,CStringHashPolicy,CStringCompare>(&tdlTileInfo.m_removedShellProperties);
            tdlTileInfo.m_tileInfo = tileInfo;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&tdlTileInfo.m_tileInfo);
            TileDataLayerItemWrappers::TDLTileInfoHelper::ClearRetryPropertyTables(&tdlTileInfo);
            appDisplayName.m_ptr = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              &appDisplayName,
              0LL);
            v15 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetDisplayName(
                    &tdlTileInfo,
                    tileManager.ptr_,
                    visualElementEnumerator.ptr_,
                    &appDisplayName.m_ptr);
            v9 = v15;
            if ( v15 >= 0 )
            {
              appIconPath.m_ptr = 0LL;
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                &appIconPath,
                0LL);
              MRTResolvedVisualTextPropertyWithVisualThemeOverride = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                                                                       &tdlTileInfo,
                                                                       0x20F0001u,
                                                                       v17,
                                                                       &appIconPath.m_ptr);
              v9 = MRTResolvedVisualTextPropertyWithVisualThemeOverride;
              if ( MRTResolvedVisualTextPropertyWithVisualThemeOverride >= 0 )
              {
                backgroundColorString.m_ptr = 0LL;
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                  &backgroundColorString,
                  0LL);
                v21 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetMRTResolvedVisualTextPropertyWithVisualThemeOverride(
                        &tdlTileInfo,
                        0xF003Au,
                        v20,
                        &backgroundColorString.m_ptr);
                v9 = v21;
                if ( v21 >= 0 )
                {
                  v16 = 0LL;
                  *displayName = appDisplayName.m_ptr;
                  v19 = 0LL;
                  m_ptr = 0LL;
                  *iconPath = appIconPath.m_ptr;
                  v9 = 0;
                  *backgroundColor = backgroundColorString.m_ptr;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0x207u,
                    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                    v21);
                  m_ptr = backgroundColorString.m_ptr;
                  v16 = appDisplayName.m_ptr;
                  v19 = appIconPath.m_ptr;
                }
                if ( m_ptr )
                  CoTaskMemFree(m_ptr);
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x204u,
                  "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                  MRTResolvedVisualTextPropertyWithVisualThemeOverride);
                v16 = appDisplayName.m_ptr;
                v19 = appIconPath.m_ptr;
              }
              if ( v19 )
                CoTaskMemFree(v19);
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x201u,
                "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                v15);
              v16 = appDisplayName.m_ptr;
            }
            if ( v16 )
              CoTaskMemFree(v16);
            TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper(&tdlTileInfo);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x1FCu,
              "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              v14);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileManager);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1F9u,
            "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&visualElementEnumerator);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1F3u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemTranslator);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1F0u,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemTranslatorProvider);
  return (unsigned int)v9;
}
