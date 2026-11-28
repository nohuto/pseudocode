/*
 * XREFs of ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1801EFD30
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b70c5209c5676cb8296daabd8d05eee7___::Run @ 0x1801F0220 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b70c5209c5676cb8296daabd8d05eee7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18006141C (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x1801ED724 (-BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801EEB78 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1801F0690 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::ProcessCommandTask(BroadcastDVRComponent *this, unsigned int command)
{
  IApplicationView *ptr; // rbx
  wchar_t *v5; // rdx
  BroadcastDVRComponent *v6; // rcx
  BroadcastDVRActiveAppInfo *v7; // rsi
  Windows::Media::Capture::Internal::ShellNotificationType v8; // r14d
  HWND DesktopWindow; // rbx
  HWND v10; // r9
  int v11; // ecx
  int v12; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // r12d
  LONG WindowLongW; // eax
  unsigned int v15; // edi
  unsigned int v16; // edi
  unsigned int v17; // edi
  unsigned int v18; // edi
  unsigned int v19; // edi
  unsigned int v20; // edi
  unsigned int v21; // edi
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+38h] [rbp-18h] BYREF
  HWND__ *hWnd; // [rsp+90h] [rbp+40h] BYREF
  bool fIsXboxApp; // [rsp+98h] [rbp+48h] BYREF
  HWND__ *hWndRoot; // [rsp+A0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+A8h] [rbp+58h] BYREF

  ptr = this->_focusedApp.first.ptr_;
  spAppView.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAppView);
  std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(
    (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&spAppInfo,
    (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&this->_focusedApp.second);
  hWnd = 0LL;
  hWndRoot = 0LL;
  if ( command )
  {
    switch ( command )
    {
      case 1u:
        v5 = L"RECORD_THAT";
        break;
      case 2u:
        v5 = L"START_RECORD";
        break;
      case 3u:
        v5 = L"STOP_RECORD";
        break;
      case 4u:
        v5 = L"TAKE_SCREENSHOT";
        break;
      case 5u:
        v5 = L"START_BROADCAST";
        break;
      case 6u:
        v5 = L"STOP_BROADCAST";
        break;
      default:
        v5 = (wchar_t *)L"UNKNOWN";
        break;
    }
  }
  else
  {
    v5 = (wchar_t *)L"OPEN_GAMEBAR";
  }
  GameDVRTraceProvider::BroadcastDVRComponent_ProcessCommandTask(command, v5);
  v7 = spAppInfo._Ptr;
  v8 = ShellNotificationType_CommandStartRecord;
  if ( ptr )
  {
    if ( spAppInfo._Ptr->configInfo.fIsBlocked )
      goto LABEL_51;
    if ( !spAppInfo._Ptr->hWnd )
    {
      fIsXboxApp = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        this,
        ptr,
        &spAppInfo._Ptr->configInfo,
        &fIsXboxApp,
        (IWinRTApplicationView **)&hWnd,
        (IApplicationView **)&hWndRoot);
      v7->hWnd = hWnd;
      v7->hWndRoot = hWndRoot;
    }
    DesktopWindow = v7->hWnd;
    fIsXboxApp = (*((_DWORD *)v7 + 12) & 2) != 0;
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v7);
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v10 = DesktopWindow;
    fIsXboxApp = 1;
    v11 = (this->_fAppCaptureMicrophoneCaptureEnabledByDefault ? 98 : 96) | 4;
    if ( !this->_fAppCaptureCameraCaptureEnabledByDefault )
      v11 = this->_fAppCaptureMicrophoneCaptureEnabledByDefault ? 98 : 96;
    v12 = v11 | 8;
    if ( !this->_fAppBroadcastMicrophoneCaptureEnabledByDefault )
      v12 = v11;
    AppNotificationFlagsFromAppInfo = v12 | 0x10;
    if ( !this->_fAppBroadcastCameraCaptureEnabledByDefault )
      AppNotificationFlagsFromAppInfo = v12;
  }
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v10, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        if ( command )
        {
          v15 = command - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                v18 = v17 - 1;
                if ( v18 )
                {
                  v19 = v18 - 1;
                  if ( v19 )
                  {
                    v20 = v19 - 1;
                    if ( v20 )
                    {
                      v21 = v20 - 1;
                      if ( v21 )
                      {
                        if ( v21 != 1 )
                          goto LABEL_51;
                        v8 = ShellNotificationType_CommandResumeBroadcast;
                      }
                      else
                      {
                        v8 = ShellNotificationType_CommandPauseBroadcast;
                      }
                    }
                    else
                    {
                      v8 = ShellNotificationType_CommandStopBroadcast;
                    }
                  }
                  else
                  {
                    v8 = ShellNotificationType_CommandStartBroadcast;
                  }
                }
                else
                {
                  v8 = ShellNotificationType_CommandTakeScreenshot;
                }
              }
              else
              {
                v8 = ShellNotificationType_CommandStopRecord;
              }
            }
          }
          else
          {
            v8 = ShellNotificationType_CommandRecordThat;
          }
        }
        else
        {
          v8 = ShellNotificationType_CommandOpenGamebar;
        }
        BroadcastDVRComponent::SendShellNotificationToDVR(
          this,
          v8,
          DesktopWindow,
          AppNotificationFlagsFromAppInfo,
          0,
          &fIsXboxApp);
        if ( fIsXboxApp && v7 )
          *((_DWORD *)v7 + 12) |= 2u;
      }
    }
  }
LABEL_51:
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
}
