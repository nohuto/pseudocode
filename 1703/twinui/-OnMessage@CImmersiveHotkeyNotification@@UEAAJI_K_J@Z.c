/*
 * XREFs of ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800FC160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x1800B6914 (-IsUserOOBE@@YA_NXZ.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsDesktopInputContext@@YA_NXZ @ 0x1800D2388 (-IsDesktopInputContext@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18028A470 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch@@@wil@@CAX_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XDeviceShareClipboardContent@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18028A4C8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XDeviceShareClipboardContent@@@wil@@.c)
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18028AC50 (-_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18028ADE0 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18028AEB0 (-_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeClockFlyout@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18028AF9C (-_InvokeClockFlyout@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18028AFE4 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18028B084 (-_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18028B124 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18028B358 (-_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x18028B410 (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Inte.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180290828 (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x1802908A8 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ @ 0x180290A08 (-_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ.c)
 *     ?_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180290A50 (-_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180290BE8 (-_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180290CF8 (-_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x180291098 (-_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z.c)
 *     ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18029132C (-_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180291418 (-_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802914D0 (-_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x1804C3680 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::OnMessage(
        CImmersiveHotkeyNotification *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 lParam)
{
  CImmersiveHotkeyNotification::ShowDesktopOptions v4; // r14d
  IMMERSIVE_HOT_KEY_ID v6; // edi
  const _TlgProvider_t *v8; // rcx
  IMMERSIVE_HOT_KEY_ID v9; // edx
  CImmersiveHotkeyNotification *v10; // rcx
  unsigned __int64 v11; // r8
  IMMERSIVE_HOT_KEY_ID v12; // edx
  SettingsPaneTelemetry::HotKey v15; // edx
  unsigned __int64 celemCapacity; // rbx
  HRESULT v18; // eax
  __int32 v19; // edi
  __int32 v20; // edi
  __int32 v21; // edi
  int v22; // edi
  CortanaAppLaunchType v23; // edx
  const wchar_t *v24; // rcx
  ACTIONTYPE v25; // edx
  __int32 v26; // edi
  __int32 v27; // edi
  __int32 v28; // edi
  int v29; // edi
  __int32 v30; // edi
  __int32 v31; // edi
  __int32 v32; // edi
  HRESULT hr; // [rsp+30h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spForegroundApp; // [rsp+38h] [rbp-51h] BYREF
  IMMERSIVE_HOT_KEY_ID v35; // [rsp+40h] [rbp-49h] BYREF
  HRESULT *p_hr; // [rsp+48h] [rbp-41h]
  char *v37; // [rsp+50h] [rbp-39h]
  void *v38; // [rsp+58h] [rbp-31h]
  const char *v39; // [rsp+60h] [rbp-29h]
  __int64 v40; // [rsp+68h] [rbp-21h]
  __int16 v41; // [rsp+70h] [rbp-19h]
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+78h] [rbp-11h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = MustTransferForeground;
  v6 = (int)wParam;
  hr = 0;
  if ( Tlgg_hTwinUITraceLoggingProviderProv.LevelPlus1 > 5
    && TlgKeywordOn(&Tlgg_hTwinUITraceLoggingProviderProv, 0x400000000000uLL) )
  {
    v35 = v6;
    _TlgData[2].Ptr = (unsigned __int64)&v35;
    *(_QWORD *)&_TlgData[2].Size = 4LL;
    TlgWrite(v8, (char *)&TlgEvent_46._TlgChannel, 0LL, 0LL, 3u, _TlgData);
  }
  if ( !IsUserOOBE() )
  {
    if ( v6 > IHKID_TABLET_MODE_CONTROLLER_PROMPT )
    {
      if ( v6 <= IHKID_FULLSCREEN )
      {
        if ( v6 == IHKID_FULLSCREEN )
          return (unsigned int)CImmersiveHotkeyNotification::_ToggleFullScreen((CImmersiveHotkeyNotification *)((char *)this - 80));
        v26 = v6 - 70;
        if ( !v26 )
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeActionCenter(
                                 (CImmersiveHotkeyNotification *)((char *)this - 80),
                                 v9);
        v27 = v26 - 1;
        if ( !v27 )
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeGlobalBack((CImmersiveHotkeyNotification *)((char *)this - 80));
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            if ( v29 != 1 )
              return (unsigned int)hr;
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeEDPBadge((CImmersiveHotkeyNotification *)((char *)this - 80));
          }
          else
          {
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeSoftLanding(
                                   (CImmersiveHotkeyNotification *)((char *)this - 80),
                                   v9);
          }
        }
        v12 = IHKID_PEN_LONG_PRESS;
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeClickNote(
                               (CImmersiveHotkeyNotification *)((char *)this - 80),
                               v12);
      }
      v30 = v6 - 76;
      if ( !v30 )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeClockFlyout(v10);
      v31 = v30 - 1;
      if ( !v31 )
      {
        p_hr = &hr;
        v37 = &this[-1].gap70;
        v38 = retaddr;
        v39 = "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp";
        v41 = 467;
        v40 = 0LL;
        wil::Feature<__WilFeatureTraits_Feature_XDeviceShareClipboardContent>::ReportUsageToService(
          (bool)v10,
          (wil::ReportingKind)v9,
          v11);
        return (unsigned int)hr;
      }
      v32 = v31 - 2;
      if ( !v32 )
      {
        wil::Feature<__WilFeatureTraits_Feature_WIWHotkeyForScreenSketch>::ReportUsageToService(
          (bool)v10,
          (wil::ReportingKind)v9,
          v11);
        return (unsigned int)hr;
      }
      if ( v32 == 1 )
        goto LABEL_98;
    }
    else
    {
      if ( v6 >= IHKID_TABLET_MODE_CONTROLLER_SWITCH )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeTabletMode(
                               (CImmersiveHotkeyNotification *)((char *)this - 80),
                               v6);
      if ( v6 > IHKID_SHARECHARM_ALTERNATE )
      {
        if ( v6 > IHKID_KEYBOARD_SEARCH_TEXT_APP )
        {
          if ( v6 == IHKID_SEARCH_VOICE_APP )
          {
            v23 = Show;
            v24 = L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceShortcutKey";
          }
          else
          {
            if ( v6 != IHKID_PTP_TAP_SEARCH_TEXT_APP )
            {
              v12 = IHKID_NOTE;
              if ( v6 != IHKID_NOTE )
              {
                v12 = IHKID_NOTESCREENSHOT;
                if ( v6 != IHKID_NOTESCREENSHOT )
                {
                  if ( (unsigned int)(v6 - 39) > 3 )
                    return (unsigned int)hr;
                  return (unsigned int)CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction(
                                         (CImmersiveHotkeyNotification *)((char *)this - 80),
                                         v6);
                }
              }
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeClickNote(
                                     (CImmersiveHotkeyNotification *)((char *)this - 80),
                                     v12);
            }
            v23 = Toggle;
            v24 = L"StartMode=Proactive&QuerySource=TextPTPTap";
          }
          return (unsigned int)LaunchCortanaApp(v24, v23, v11);
        }
        if ( v6 == IHKID_KEYBOARD_SEARCH_TEXT_APP )
        {
          v23 = Toggle;
LABEL_68:
          v24 = L"StartMode=Proactive&QuerySource=TextShortcutKey";
          return (unsigned int)LaunchCortanaApp(v24, v23, v11);
        }
        v19 = v6 - 20;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 9;
            if ( !v21 )
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeFeedbackApp((CImmersiveHotkeyNotification *)((char *)this - 80));
            v22 = v21 - 1;
            if ( !v22 )
              return (unsigned int)CImmersiveHotkeyNotification::_InvokePenWorkspace(
                                     (CImmersiveHotkeyNotification *)((char *)this - 80),
                                     PenWorkspaceVerb_Home);
            if ( v22 != 2 )
              return (unsigned int)hr;
            v23 = Show;
            goto LABEL_68;
          }
          v25 = AT_Devices_Project;
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow(
                                 (CImmersiveHotkeyNotification *)((char *)this - 80),
                                 v25);
        }
LABEL_75:
        if ( !IsDesktopInputContext((bool)v10, (wil::ReportingKind)v9, v11) )
          return (unsigned int)hr;
        v25 = AT_Devices;
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow(
                               (CImmersiveHotkeyNotification *)((char *)this - 80),
                               v25);
      }
      if ( v6 == IHKID_SHARECHARM_ALTERNATE )
        goto LABEL_56;
      if ( v6 <= IHKID_ALLUPVIEW )
      {
        if ( v6 != IHKID_ALLUPVIEW )
        {
          if ( v6 < IHKID_DESKTOP )
            return (unsigned int)hr;
          if ( v6 <= IHKID_MINIMIZEALL )
          {
            if ( IsDesktopInputContext((bool)v10, (wil::ReportingKind)v9, v11) )
            {
              LOBYTE(v4) = lParam == 0;
              if ( v6 == IHKID_MINIMIZEALL )
                v4 = DontTransferForeground;
              CImmersiveHotkeyNotification::_ShowDesktop((CImmersiveHotkeyNotification *)((char *)this - 80), v4);
            }
            return (unsigned int)hr;
          }
          switch ( v6 )
          {
            case IHKID_SHAKE:
              if ( IsDesktopInputContext((bool)v10, (wil::ReportingKind)v9, v11) )
                CImmersiveHotkeyNotification::_InvokeShakeAction((CImmersiveHotkeyNotification *)((char *)this - 80));
              return (unsigned int)hr;
            case IHKID_SETTINGSCHARM:
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_HotkeyInvoke_Info);
              v15 = StartGrid;
              break;
            case IHKID_SETTINGSCHARM_ALTERNATE:
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_HotkeyInvoke_Info);
              v15 = StartList;
              break;
            default:
              if ( v6 <= IHKID_SETTINGSCHARM_ALTERNATE || v6 > IHKID_APPBAR )
                return (unsigned int)hr;
              goto LABEL_46;
          }
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp(
                                 (CImmersiveHotkeyNotification *)((char *)this - 80),
                                 v15);
        }
LABEL_98:
        if ( IsDesktopInputContext((bool)v10, (wil::ReportingKind)v9, v11) )
          CImmersiveHotkeyNotification::_ToggleAllUpView((CImmersiveHotkeyNotification *)((char *)this - 80));
        return (unsigned int)hr;
      }
      if ( v6 == IHKID_SHARECHARM )
      {
LABEL_56:
        if ( !IsDesktopInputContext((bool)v10, (wil::ReportingKind)v9, v11) )
          return (unsigned int)hr;
        if ( IsPPIEdition() )
          return 1;
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(
                               (CImmersiveHotkeyNotification *)((char *)this - 80),
                               AT_Share);
      }
      if ( v6 == IHKID_DEVICESCHARM )
        goto LABEL_75;
      if ( v6 <= IHKID_SCREENSHOT_FKEY )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeScreenshot(
                               (CImmersiveHotkeyNotification *)((char *)this - 80),
                               v6);
      if ( v6 == IHKID_LAUNCHERTIPMENU )
      {
        CImmersiveHotkeyNotification::_ShowLauncherTipContextMenu((CImmersiveHotkeyNotification *)((char *)this - 80));
        return (unsigned int)hr;
      }
      if ( (unsigned int)(v6 - 17) <= 1 )
      {
LABEL_46:
        celemCapacity = this->_rgPublish._celemCapacity;
        spForegroundApp.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spForegroundApp);
        hr = (*(__int64 (__fastcall **)(unsigned __int64, Microsoft::WRL::ComPtr<IImmersiveApplication> *))(*(_QWORD *)celemCapacity + 32LL))(
               celemCapacity,
               &spForegroundApp);
        if ( hr >= 0 && spForegroundApp.ptr_->IsQuirkEnabled(spForegroundApp.ptr_, IAQ_SHOW_ACTIONS_MENU) )
        {
          if ( v6 == IHKID_CHARMBAR || v6 == IHKID_CHARMBAR_ALTERNATE )
            v18 = (*(__int64 (__fastcall **)(_QWORD, IImmersiveApplication *, __int64))(**(_QWORD **)&this->gap8 + 24LL))(
                    *(_QWORD *)&this->gap8,
                    spForegroundApp.ptr_,
                    2LL);
          else
            v18 = (*(__int64 (__fastcall **)(_QWORD, IImmersiveApplication *, __int64))(**(_QWORD **)&this->gap8 + 32LL))(
                    *(_QWORD *)&this->gap8,
                    spForegroundApp.ptr_,
                    2LL);
          hr = v18;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spForegroundApp);
      }
    }
    return (unsigned int)hr;
  }
  return (unsigned int)hr;
}
