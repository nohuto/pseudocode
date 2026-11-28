/*
 * XREFs of ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x1801EEE34
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1801F0020 (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___::Run @ 0x1801F01E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_pair@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@YA?AU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@0@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@@Z @ 0x1800AC7FC (--$make_pair@AEAV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1800B0D98 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x180189744 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801897A4 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180189878 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z @ 0x1801ED314 (-BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801EEB78 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1801F05C0 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall BroadcastDVRComponent::OnAddRemoveGameTask(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        unsigned __int8 fAdded,
        unsigned __int32 notificationToInvokeOnAdd,
        unsigned __int8 fSendFollowThroughNotification)
{
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  BroadcastDVRActiveAppInfo *Ptr; // rdi
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Right; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *i; // rax
  int v13; // eax
  BroadcastDVRComponent *v14; // rcx
  unsigned int v15; // eax
  std::pair<std::nullptr_t,std::nullptr_t> *v16; // rdx
  unsigned int AppNotificationFlagsFromAppInfo; // r15d
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v18; // rax
  bool v19; // al
  bool v20; // al
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h]
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+40h] [rbp-40h] BYREF
  std::shared_ptr<BroadcastDVRActiveAppInfo> spFocusedAppInfo; // [rsp+50h] [rbp-30h] BYREF
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo> > result; // [rsp+60h] [rbp-20h] BYREF
  bool fNotificationSent; // [rsp+B0h] [rbp+30h] BYREF

  v22 = -2LL;
  spAppInfo = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(
    &spAppInfo,
    (BroadcastDVRActiveAppInfo *)hWnd);
  spAppView.ptr_ = 0LL;
  std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(
    (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&spFocusedAppInfo,
    (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&this->_focusedApp.second);
  GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(hWnd, notificationToInvokeOnAdd);
  Left = this->_activeAppsMap._Myhead->_Left;
  while ( Left != this->_activeAppsMap._Myhead )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(
      (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&spAppInfo,
      (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&Left->_Myval.second);
    Ptr = spAppInfo._Ptr;
    if ( spAppInfo._Ptr->hWnd == hWnd )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(
        (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&spAppView,
        (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&Left->_Myval);
      Ptr->configInfo.fIsGame = fAdded != 0;
      *((_DWORD *)Ptr + 12) ^= (*((_DWORD *)Ptr + 12) ^ (32 * this->_fAppBroadcastMicrophoneCaptureEnabledByDefault)) & 0x20;
      v13 = *((_DWORD *)Ptr + 12) ^ (*((_DWORD *)Ptr + 12) ^ (this->_fAppBroadcastCameraCaptureEnabledByDefault << 6)) & 0x40;
      *((_DWORD *)Ptr + 12) = v13;
      v14 = (BroadcastDVRComponent *)(v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(8
                                                                                    * this->_fAppCaptureMicrophoneCaptureEnabledByDefault)) & 8u);
      *((_DWORD *)Ptr + 12) = (_DWORD)v14;
      v15 = (unsigned int)v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(16
                                                                        * this->_fAppCaptureCameraCaptureEnabledByDefault)) & 0x10;
      *((_DWORD *)Ptr + 12) = v15;
      Ptr->dwGamePanelPid = 0;
      fNotificationSent = (v15 & 2) != 0;
      AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v14, Ptr);
      if ( fAdded )
      {
        v18 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
                                                               &result,
                                                               &spAppView,
                                                               &spAppInfo);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          &this->_focusedGameApp,
          v18);
        if ( result.second._Rep )
          std::_Ref_count_base::_Decref(result.second._Rep);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result);
        if ( this->_fHistoricalCaptureEnabled )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(
            this,
            ShellNotificationType_AppFocus,
            Ptr,
            AppNotificationFlagsFromAppInfo,
            0,
            &fNotificationSent);
          v19 = fNotificationSent;
          if ( fNotificationSent )
          {
            *((_DWORD *)Ptr + 12) &= ~2u;
            *((_DWORD *)Ptr + 12) |= 2 * v19;
          }
        }
        if ( fSendFollowThroughNotification )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(
            this,
            (Windows::Media::Capture::Internal::ShellNotificationType)notificationToInvokeOnAdd,
            Ptr,
            AppNotificationFlagsFromAppInfo,
            0,
            &fNotificationSent);
          v20 = fNotificationSent;
          if ( fNotificationSent )
          {
            *((_DWORD *)Ptr + 12) &= ~2u;
            *((_DWORD *)Ptr + 12) |= 2 * v20;
          }
        }
      }
      else
      {
        if ( hWnd == this->_focusedGameApp.second._Ptr->hWnd )
        {
          *(_OWORD *)&result.first.ptr_ = 0LL;
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
            &this->_focusedGameApp,
            v16);
        }
        BroadcastDVRComponent::SendShellNotificationToDVR2(
          this,
          ShellNotificationType_AppClosed,
          Ptr,
          AppNotificationFlagsFromAppInfo,
          0,
          &fNotificationSent);
        if ( fNotificationSent )
          *((_DWORD *)Ptr + 12) &= ~2u;
      }
      break;
    }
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
  if ( spFocusedAppInfo._Rep )
    std::_Ref_count_base::_Decref(spFocusedAppInfo._Rep);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
}
