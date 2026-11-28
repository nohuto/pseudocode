/*
 * XREFs of ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1801F0020
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694___::Run @ 0x1801F0210 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18006141C (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z @ 0x1801ED82C (-BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x1801EEE34 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::RefreshGameListsTask(
        BroadcastDVRComponent *this,
        bool fHistoricalCaptureOffToOn)
{
  IApplicationView *ptr; // rbx
  bool v4; // cl
  bool fIsGame; // dl
  BroadcastDVRActiveAppInfo *v6; // rsi
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Right; // rcx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *i; // rcx
  BOOL v10; // edi
  HWND__ *v11; // rdx
  unsigned __int32 v12; // r9d
  unsigned __int8 v13; // r8
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+38h] [rbp-18h] BYREF
  HWND__ *hWnd; // [rsp+90h] [rbp+40h] BYREF
  bool fIsXboxApp; // [rsp+98h] [rbp+48h] BYREF
  HWND__ *hWndRoot; // [rsp+A0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+A8h] [rbp+58h] BYREF

  fIsXboxApp = fHistoricalCaptureOffToOn;
  ptr = this->_focusedApp.first.ptr_;
  spAppView.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAppView);
  std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(
    (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&spAppInfo,
    (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&this->_focusedApp.second);
  fIsGame = 0;
  v6 = spAppInfo._Ptr;
  if ( spAppInfo._Ptr )
    fIsGame = spAppInfo._Ptr->configInfo.fIsGame;
  GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(v4, fIsGame);
  Left = this->_activeAppsMap._Myhead->_Left;
  while ( Left != this->_activeAppsMap._Myhead )
  {
    *((_DWORD *)Left->_Myval.second._Ptr + 12) |= 1u;
    if ( !Left->_Isnil )
    {
      Right = Left->_Right;
      if ( Right->_Isnil )
      {
        for ( i = Left->_Parent; !i->_Isnil && Left == i->_Right; i = i->_Parent )
          Left = i;
        Left = i;
      }
      else
      {
        do
        {
          Left = Right;
          Right = Right->_Left;
        }
        while ( !Right->_Isnil );
      }
    }
  }
  if ( ptr )
  {
    fIsXboxApp = 0;
    hWnd = 0LL;
    hWndRoot = 0LL;
    v10 = v6->configInfo.fIsGame;
    BroadcastDVRComponent::EvaluateIfViewIsGame(
      this,
      ptr,
      &v6->configInfo,
      &fIsXboxApp,
      (IWinRTApplicationView **)&hWnd,
      (IApplicationView **)&hWndRoot);
    *((_DWORD *)v6 + 12) &= ~4u;
    *((_DWORD *)v6 + 12) |= 4 * fIsXboxApp;
    if ( !v6->configInfo.fIsGame == v10 )
    {
      v11 = hWnd;
      v6->hWnd = hWnd;
      v6->hWndRoot = hWndRoot;
      *((_DWORD *)v6 + 12) &= ~1u;
      if ( v6->configInfo.fIsGame )
      {
        v12 = 5;
        v13 = 1;
      }
      else
      {
        v12 = 0;
        v13 = 0;
      }
      BroadcastDVRComponent::OnAddRemoveGameTask(this, v11, v13, v12, 0);
    }
  }
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
}
