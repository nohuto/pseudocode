/*
 * XREFs of ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x1801EF94C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___::Run @ 0x1801F0250 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18006141C (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x1801ED61C (-BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801EEB78 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1801F0690 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::OnShellHookMessageTask(BroadcastDVRComponent *this, __int16 appCommand)
{
  unsigned int v2; // edi
  IApplicationView *ptr; // rbx
  wchar_t *v5; // rdx
  BroadcastDVRComponent *v6; // rcx
  BroadcastDVRActiveAppInfo *v7; // rsi
  HWND DesktopWindow; // r15
  HWND v9; // r9
  char fIsGame; // bl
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
  Windows::Media::Capture::Internal::ShellNotificationType v22; // edx
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+38h] [rbp-18h] BYREF
  HWND__ *hWnd; // [rsp+90h] [rbp+40h] BYREF
  bool fIsXboxApp; // [rsp+98h] [rbp+48h] BYREF
  HWND__ *hWndRoot; // [rsp+A0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+A8h] [rbp+58h] BYREF

  v2 = appCommand;
  ptr = this->_focusedApp.first.ptr_;
  spAppView.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAppView);
  std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(
    (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&spAppInfo,
    (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&this->_focusedApp.second);
  hWnd = 0LL;
  hWndRoot = 0LL;
  switch ( v2 )
  {
    case '7':
      v5 = (wchar_t *)L"APPCOMMAND_OPEN_GAMEBAR";
      break;
    case '8':
      v5 = L"APPCOMMAND_TOGGLE_RECORD";
      break;
    case '9':
      v5 = L"APPCOMMAND_RECORD_CLIP";
      break;
    case ':':
      v5 = L"APPCOMMAND_TAKE_SCREENSHOT";
      break;
    case ';':
      v5 = L"APPCOMMAND_TOGGLE_INDICATOR";
      break;
    case '<':
      v5 = L"APPCOMMAND_TOGGLE_MICROPHONE";
      break;
    case '=':
      v5 = L"APPCOMMAND_TOGGLE_CAMERA";
      break;
    case '>':
      v5 = L"APPCOMMAND_TOGGLE_BROADACST";
      break;
    default:
      v5 = (wchar_t *)L"UNKNOWN";
      break;
  }
  GameDVRTraceProvider::BroadcastDVRComponent_OnShellHookMessageTask(v2, v5);
  v7 = spAppInfo._Ptr;
  if ( ptr )
  {
    if ( spAppInfo._Ptr->configInfo.fIsBlocked )
      goto LABEL_53;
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
    fIsGame = v7->configInfo.fIsGame;
    fIsXboxApp = (*((_DWORD *)v7 + 12) & 2) != 0;
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v7);
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v9 = DesktopWindow;
    fIsGame = 1;
    fIsXboxApp = 1;
    v11 = (this->_fAppCaptureMicrophoneCaptureEnabledByDefault ? 99 : 97) | 4;
    if ( !this->_fAppCaptureCameraCaptureEnabledByDefault )
      v11 = this->_fAppCaptureMicrophoneCaptureEnabledByDefault ? 99 : 97;
    v12 = v11 | 8;
    if ( !this->_fAppBroadcastMicrophoneCaptureEnabledByDefault )
      v12 = v11;
    AppNotificationFlagsFromAppInfo = v12 | 0x10;
    if ( !this->_fAppBroadcastCameraCaptureEnabledByDefault )
      AppNotificationFlagsFromAppInfo = v12;
  }
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v9, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        v15 = v2 - 55;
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
                        goto LABEL_53;
                      v22 = ShellNotificationType_AppCommandToggleBroadcast;
                      goto LABEL_50;
                    }
                    v22 = ShellNotificationType_AppCommandToggleCameraCapture;
                  }
                  else
                  {
                    v22 = ShellNotificationType_AppCommandToggleMicrophoneCapture;
                  }
                }
                else
                {
                  v22 = ShellNotificationType_AppCommandToggleIndicator;
                }
LABEL_49:
                if ( !fIsGame )
                  goto LABEL_53;
                goto LABEL_50;
              }
              v22 = ShellNotificationType_AppCommandTakeScreenshot;
            }
            else
            {
              v22 = ShellNotificationType_AppCommandRecordClip;
            }
          }
          else
          {
            v22 = ShellNotificationType_AppCommandToggleRecord;
          }
LABEL_50:
          BroadcastDVRComponent::SendShellNotificationToDVR(
            this,
            v22,
            DesktopWindow,
            AppNotificationFlagsFromAppInfo,
            0,
            &fIsXboxApp);
          if ( fIsXboxApp && v7 )
            *((_DWORD *)v7 + 12) |= 2u;
          goto LABEL_53;
        }
        v22 = ShellNotificationType_AppCommandOpenGamebar;
        fIsGame = 1;
        goto LABEL_49;
      }
    }
  }
LABEL_53:
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
}
