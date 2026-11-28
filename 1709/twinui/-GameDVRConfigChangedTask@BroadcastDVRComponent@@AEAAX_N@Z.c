/*
 * XREFs of ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18003B80C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95___::Run @ 0x1800A7530 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x18003BC50 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CF5B4 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1801D15D8 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::GameDVRConfigChangedTask(
        BroadcastDVRComponent *this,
        bool fStartHistoricalCaptureForInFocusGame)
{
  bool fIsGame; // di
  BroadcastDVRActiveAppInfo *Ptr; // rbx
  bool fLaunchOverlay; // si
  BroadcastDVRComponent *v7; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+38h] [rbp-30h] BYREF
  bool fNotificationSent; // [rsp+70h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+80h] [rbp+18h] BYREF

  spAppView.ptr_ = this->_focusedApp.first.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAppView);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_focusedApp.second);
  fIsGame = 0;
  Ptr = spAppInfo._Ptr;
  if ( spAppInfo._Ptr )
    fIsGame = spAppInfo._Ptr->configInfo.fIsGame;
  fLaunchOverlay = 1;
  BroadcastDVRComponent::RegisterHotkeys(this, fIsGame, 1);
  if ( fIsGame && fStartHistoricalCaptureForInFocusGame )
  {
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v7, Ptr);
    fNotificationSent = (*((_DWORD *)Ptr + 14) & 2) != 0;
    if ( !Ptr->configInfo.fIsGame || (*((_BYTE *)Ptr + 56) & 2) != 0 )
      fLaunchOverlay = 0;
    BroadcastDVRComponent::SendShellNotificationToDVR2(
      this,
      ShellNotificationType_AppFocus,
      Ptr,
      AppNotificationFlagsFromAppInfo,
      fLaunchOverlay,
      &fNotificationSent);
    if ( fNotificationSent )
      *((_DWORD *)Ptr + 14) |= 2u;
  }
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
}
