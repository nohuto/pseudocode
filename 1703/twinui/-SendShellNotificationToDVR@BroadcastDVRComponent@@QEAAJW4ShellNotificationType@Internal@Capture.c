/*
 * XREFs of ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1801F0690
 * Callers:
 *     _lambda_53e375c7534062e89236c2bb3403b5c7_::operator() @ 0x180014FB4 (_lambda_53e375c7534062e89236c2bb3403b5c7_--operator().c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801EF594 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x1801EF94C (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1801EFD30 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1801F05C0 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 * Callees:
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x18003046C (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18006192C (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z @ 0x1801ED930 (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z.c)
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1801EEA10 (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::SendShellNotificationToDVR(
        BroadcastDVRComponent *this,
        Windows::Media::Capture::Internal::ShellNotificationType notificationType,
        HWND__ *hWnd,
        unsigned int dwAppNotificationFlags,
        bool fLaunchOverlay,
        bool *pfNotificationSent)
{
  __int64 v8; // rdi
  bool fSendNotificationToDVR; // r14
  int ActivationFactory; // esi
  wchar_t *v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rbx
  HRESULT v15; // eax
  BroadcastDVRComponent *v16; // rcx
  bool fIsGame; // [rsp+40h] [rbp-88h]
  unsigned int pdwData; // [rsp+44h] [rbp-84h] BYREF
  Microsoft::WRL::ComPtr<Windows::Media::Capture::Internal::IAppCaptureShellStatics> spAppCaptureShellStatics; // [rsp+48h] [rbp-80h] BYREF
  __int64 v21; // [rsp+50h] [rbp-78h]
  Windows::Internal::StringReference v22; // [rsp+58h] [rbp-70h] BYREF

  v21 = -2LL;
  v8 = notificationType;
  spAppCaptureShellStatics.ptr_ = 0LL;
  fSendNotificationToDVR = 0;
  ActivationFactory = 0;
  fIsGame = dwAppNotificationFlags & 1;
  if ( BroadcastDVRComponent::IsGameDVREnabled(this)
    && ((unsigned int)(v8 - 4) <= 0x1B
     || (this->_fHistoricalCaptureEnabled || *pfNotificationSent)
     && (unsigned int)(v8 - 1) <= 2
     && (!this->_fOnBattery || this->_fHistoricalCaptureEnabledOnBattery)
     && (!this->_fOnWirelessDisplay || this->_fHistoricalCaptureEnabledOnWirelessDesktop)) )
  {
    fSendNotificationToDVR = 1;
  }
  if ( (unsigned int)v8 >= 0x20 )
    v12 = (wchar_t *)L"UNKNOWN";
  else
    v12 = (wchar_t *)c_NotificationTypeStrings[v8];
  GameDVRTraceProvider::BroadcastDVRComponent_SendShellNotificationToDVR(
    v8,
    v12,
    hWnd,
    fIsGame,
    fLaunchOverlay,
    fSendNotificationToDVR,
    dwAppNotificationFlags);
  if ( fSendNotificationToDVR )
  {
    Windows::Internal::StringReference::StringReference(
      &v22,
      (const wchar_t (*)[47])RuntimeClass_Windows_Media_Capture_Internal_AppCaptureShell);
    v14 = *v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppCaptureShellStatics);
    ActivationFactory = RoGetActivationFactory(
                          v14,
                          &GUID_1fc4ea77_38de_44ba_8dff_74ba9b15674d,
                          &spAppCaptureShellStatics);
    if ( ActivationFactory >= 0 )
    {
      *pfNotificationSent = 1;
      v15 = spAppCaptureShellStatics.ptr_->ProcessShellNotification(
              spAppCaptureShellStatics.ptr_,
              (unsigned __int64)hWnd,
              dwAppNotificationFlags,
              (Windows::Media::Capture::Internal::ShellNotificationType)v8);
LABEL_23:
      ActivationFactory = v15;
    }
  }
  else if ( BroadcastDVRComponent::IsGameDVREnabled(this) )
  {
    pdwData = 1;
    SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"ShowStartupPanel", &pdwData);
    if ( pdwData )
    {
      if ( hWnd && fLaunchOverlay && (_DWORD)v8 == 2 )
      {
        *pfNotificationSent = 1;
        v15 = BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(v16, hWnd);
        goto LABEL_23;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppCaptureShellStatics);
  return (unsigned int)ActivationFactory;
}
