/*
 * XREFs of ?GetTileInfo@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUITileInfo@@PEA_N@Z @ 0x18036FFAC
 * Callers:
 *     ?CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUIDiscoverRecentItem@@@Z @ 0x18036F884 (-CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV-$shared_ptr@UAppUsageData@Discov.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::GetTileInfo(
        PenWorkspace::Discover::RecentAppsCache *this,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *app,
        IVisualElementEnumerator *tileEnumerator,
        IApplicationResolver *appResolver,
        ITileInfo **tileInfo,
        bool *isDesktopApp)
{
  ITileInfo **v9; // r15
  bool *v10; // rsi
  PenWorkspace::Discover::AppUsageData *Ptr; // rcx
  HRESULT v12; // eax
  HRESULT v13; // ebx
  std::_Ref_count_base *Rep; // rcx
  PenWorkspace::Discover::AppUsageData *v16; // rdx
  HRESULT v17; // eax
  HRESULT v18; // eax
  bool *v19; // rbx
  unsigned int v20; // edx
  std::_Ref_count_base *v21; // rcx
  Microsoft::WRL::ComPtr<IWin32TileDataLayerTranslator> shellItemTranslator; // [rsp+30h] [rbp-10h] BYREF
  __int64 v23; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+70h] [rbp+30h] BYREF
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v26; // [rsp+78h] [rbp+38h]

  v26 = app;
  shellItem.ptr_ = (IShellItem *)this;
  v23 = -2LL;
  v9 = tileInfo;
  *tileInfo = 0LL;
  v10 = isDesktopApp;
  *isDesktopApp = 0;
  tileInfo = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
  Ptr = app->_Ptr;
  if ( app->_Ptr->AppID._Myres >= 8 )
    Ptr = (PenWorkspace::Discover::AppUsageData *)Ptr->AppID._Bx._Ptr;
  if ( (int)VE_CreateApplicationInformation(Ptr, &tileInfo) < 0 )
  {
    shellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
    v16 = app->_Ptr;
    if ( app->_Ptr->AppID._Myres >= 8 )
      v16 = (PenWorkspace::Discover::AppUsageData *)v16->AppID._Bx._Ptr;
    v17 = appResolver->GetBestShortcutForAppID(appResolver, (const wchar_t *)v16, (IShellItem **)&shellItem);
    v13 = v17;
    if ( v17 >= 0 )
    {
      isDesktopApp = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&isDesktopApp);
      v18 = appResolver->QueryInterface(appResolver, &GUID_24600d47_bd8e_49d3_b770_feebf4d87a65, (void **)&isDesktopApp);
      v13 = v18;
      if ( v18 >= 0 )
      {
        shellItemTranslator.ptr_ = 0LL;
        v19 = isDesktopApp;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemTranslator);
        v13 = (*(__int64 (__fastcall **)(bool *, Microsoft::WRL::ComPtr<IWin32TileDataLayerTranslator> *))(*(_QWORD *)v19 + 24LL))(
                v19,
                &shellItemTranslator);
        if ( v13 >= 0 )
        {
          v13 = shellItemTranslator.ptr_->GetTileForShellItem(shellItemTranslator.ptr_, shellItem.ptr_, v9);
          if ( v13 >= 0 )
          {
            *v10 = 1;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemTranslator);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&isDesktopApp);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
            goto LABEL_24;
          }
          v20 = 322;
        }
        else
        {
          v20 = 320;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v20,
          "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
          v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemTranslator);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x13Du,
          "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
          v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&isDesktopApp);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x13Au,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        v17);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
    goto LABEL_6;
  }
  v12 = tileEnumerator->get_TileInfoByAppRef(tileEnumerator, (IApplicationIdentifier *)tileInfo, pszStatus, v9);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x134u,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      v12);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
    Rep = app->_Rep;
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
    return (unsigned int)v13;
  }
  *v10 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
  v21 = app->_Rep;
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  return 0LL;
}
