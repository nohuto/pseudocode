/*
 * XREFs of ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180188340
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1800FDE60 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1801882E8 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1804776E0 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 * Callees:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x18003202C (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x18018811C (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x18018816C (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x18049B1E4 (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z.c)
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x18049BF78 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x18049C0E8 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x18049CDE0 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049D0C4 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x18049D71C (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x18049DD18 (IsolationAwareLoadIconWithScaleDown.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x18049E594 (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1804A9668 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyout(
        CHardwareButtonFlyout *this,
        int WhichOneToShow,
        unsigned int dwShowReason)
{
  int DefaultEndpoint; // edi
  char v7; // r13
  int v8; // esi
  LONG WindowLongW; // eax
  LONG v10; // r8d
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // r15
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  CHardwareButtonFlyout *v18; // rcx
  HICON__ **phico; // rsi
  int v20; // eax
  __int64 v21; // rdx
  HICON v22; // rax
  ImageRtlMode v23; // r8d
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // r13
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // r14
  CHardwareButtonFlyout *v28; // rcx
  HICON__ **p_hiconAirplaneOnDark; // r15
  __int64 v30; // rdx
  HICON v31; // rax
  ImageRtlMode v32; // r8d
  CHardwareButtonFlyout *v33; // rcx
  HICON__ **p_hiconAirplaneOffDark; // r15
  __int64 v35; // rdx
  HICON v36; // rax
  ImageRtlMode v37; // r8d
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // ax
  DirectUI::Element *v40; // r14
  CHardwareButtonFlyout *v41; // rcx
  HICON__ **p_hiconRotationLockOffDark; // r15
  __int64 v43; // rdx
  HICON v44; // rax
  ImageRtlMode v45; // r8d
  CHardwareButtonFlyout *v46; // rcx
  HICON__ **p_hiconRotationLockOnDark; // r15
  __int64 v48; // rdx
  HICON v49; // rax
  ImageRtlMode v50; // r8d
  unsigned __int16 v51; // ax
  DirectUI::Element *v52; // rax
  DirectUI::Element *v53; // rsi
  unsigned __int16 v55; // ax
  DirectUI::Element *v56; // rax
  int v57; // edx
  bool v58; // al
  CEndpointMonitor *pCurrentAudioEndpoint; // rax
  bool v60; // r8
  bool v61; // [rsp+30h] [rbp-D0h] BYREF
  DirectUI::Element *v62; // [rsp+38h] [rbp-C8h]
  DirectUI::Element *v63; // [rsp+40h] [rbp-C0h]
  DirectUI::Element *v64; // [rsp+48h] [rbp-B8h]
  tagAR_STATE LockState; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szPrivacyUICameraGlyph[4]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR szPrivacyUINotification[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TDBN_AudioFlyout_Display_Start);
  DefaultEndpoint = 0;
  v7 = 1;
  v8 = ScaleRelativePixelsForDevice(0LL);
  IsWindowVisible(this->_hFlyoutWindow);
  this->_fWaitingForMediaInfoChanged = 0;
  this->_fDisableDismiss = 0;
  if ( this->_fInitialized || (DefaultEndpoint = CHardwareButtonFlyout::Initialize(this), DefaultEndpoint >= 0) )
  {
    WindowLongW = GetWindowLongW(this->_hFlyoutWindow, -20);
    if ( WhichOneToShow == 5 )
      v10 = WindowLongW | 0x20;
    else
      v10 = (WindowLongW ^ 0x20) & WindowLongW;
    SetWindowLongW(this->_hFlyoutWindow, -20, v10);
    v11 = StrToID(L"BrightnessRoot");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v11);
    v13 = StrToID(L"AudioRoot");
    *(_QWORD *)szPrivacyUICameraGlyph = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v13);
    v14 = StrToID(L"RadioRoot");
    v62 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v14);
    v15 = StrToID(L"AutoLockRoot");
    v63 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v15);
    v16 = StrToID(L"PrivacyUIRoot");
    v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v16);
    v61 = 0;
    v64 = v17;
    MTCUITelemetry::Set_isAudioFlyout<bool>(&v61);
    if ( WhichOneToShow )
    {
      if ( WhichOneToShow != 4 )
      {
        switch ( WhichOneToShow )
        {
          case 3:
            if ( CHardwareButtonFlyout::UseDarkIcons(v18) )
            {
              phico = &this->_hiconBrightnessDark;
              if ( !this->_hiconBrightnessDark )
              {
                v20 = ScaleRelativePixelsForDevice(0LL);
                v21 = 5412LL;
LABEL_16:
                IsolationAwareLoadIconWithScaleDown(this->_hinstImageRes, (const wchar_t *)v21, v20, v20, phico);
                v22 = DuplicateIcon(0LL, *phico);
                DUI_SetElementIcon(this->_peBrightnessIcon, v22, v23);
              }
            }
            else
            {
              phico = &this->_hiconBrightness;
              if ( !this->_hiconBrightness )
              {
                v20 = ScaleRelativePixelsForDevice(0LL);
                v21 = 5411LL;
                goto LABEL_16;
              }
            }
            CHardwareButtonFlyout::RespondToBrightnessChangeNotification(this);
            DirectUI::Element::SetLayoutPos(v62, -3);
            DirectUI::Element::SetLayoutPos(v63, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, -3);
            DirectUI::Element::SetLayoutPos(v64, -3);
            DirectUI::Element::SetLayoutPos(Descendent, 4);
            this->_CurrentDisplayIcon = 5;
LABEL_90:
            CHardwareButtonFlyout::RefreshFlyoutWindow(this, dwShowReason);
            CHardwareButtonFlyout::HandleAppComands(this, dwShowReason, v60);
            goto LABEL_70;
          case 1:
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, -3);
            DirectUI::Element::SetLayoutPos(v63, -3);
            DirectUI::Element::SetLayoutPos(v64, -3);
            DirectUI::Element::SetLayoutPos(v62, 4);
            memset_0(szPrivacyUINotification, 0, 0x200uLL);
            v24 = StrToID(L"RadioStateElement");
            v25 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v24);
            v26 = StrToID(L"AirplaneIconElement");
            v27 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v26);
            if ( dwShowReason == 3 )
            {
              LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2275u, szPrivacyUINotification, 256);
              if ( !this->_hinstImageRes )
                goto LABEL_37;
              if ( CHardwareButtonFlyout::UseDarkIcons(v28) )
              {
                p_hiconAirplaneOnDark = &this->_hiconAirplaneOnDark;
                if ( !this->_hiconAirplaneOnDark )
                {
                  v30 = 5408LL;
LABEL_26:
                  IsolationAwareLoadIconWithScaleDown(
                    this->_hinstImageRes,
                    (const wchar_t *)v30,
                    v8,
                    v8,
                    p_hiconAirplaneOnDark);
                }
              }
              else
              {
                p_hiconAirplaneOnDark = &this->_hiconAirplaneOn;
                if ( !this->_hiconAirplaneOn )
                {
                  v30 = 5406LL;
                  goto LABEL_26;
                }
              }
              v31 = DuplicateIcon(0LL, *p_hiconAirplaneOnDark);
              DUI_SetElementIcon(v27, v31, v32);
              this->_CurrentDisplayIcon = 3;
              goto LABEL_37;
            }
            if ( dwShowReason != 4 )
              goto LABEL_90;
            LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2276u, szPrivacyUINotification, 256);
            if ( !this->_hinstImageRes )
            {
LABEL_37:
              if ( this->_fBidi && DirectUI::Element::GetDirection(v25) != 1 )
                DirectUI::Element::SetDirection(v25, 1);
              DirectUI::Element::SetAccName(this->_peTooltipElement, szPrivacyUINotification);
              DirectUI::Element::SetContentString(v25, szPrivacyUINotification);
              DirectUI::Element::SetAccValue(v27, szPrivacyUINotification);
              goto LABEL_90;
            }
            if ( CHardwareButtonFlyout::UseDarkIcons(v33) )
            {
              p_hiconAirplaneOffDark = &this->_hiconAirplaneOffDark;
              if ( !this->_hiconAirplaneOffDark )
              {
                v35 = 5409LL;
LABEL_35:
                IsolationAwareLoadIconWithScaleDown(
                  this->_hinstImageRes,
                  (const wchar_t *)v35,
                  v8,
                  v8,
                  p_hiconAirplaneOffDark);
              }
            }
            else
            {
              p_hiconAirplaneOffDark = &this->_hiconAirplaneOff;
              if ( !this->_hiconAirplaneOff )
              {
                v35 = 5407LL;
                goto LABEL_35;
              }
            }
            v36 = DuplicateIcon(0LL, *p_hiconAirplaneOffDark);
            DUI_SetElementIcon(v27, v36, v37);
            this->_CurrentDisplayIcon = 4;
            goto LABEL_37;
          case 2:
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            DirectUI::Element::SetLayoutPos(v62, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, -3);
            DirectUI::Element::SetLayoutPos(v63, 4);
            DirectUI::Element::SetLayoutPos(v64, -3);
            v38 = StrToID(L"LockStateElement");
            *(_QWORD *)szPrivacyUICameraGlyph = DirectUI::Element::FindDescendent(
                                                  (DirectUI::Element *)this->_pDuiHost,
                                                  v38);
            v39 = StrToID(L"AutoLockIconElement");
            v40 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v39);
            GetAutoRotationState(&LockState);
            memset_0(szPrivacyUINotification, 0, 0x200uLL);
            if ( LockState )
            {
              if ( LockState != AR_DISABLED )
              {
                v7 = 0;
LABEL_61:
                DirectUI::Element::SetAccName(this->_peTooltipElement, szPrivacyUINotification);
                DirectUI::Element::SetContentString(
                  *(DirectUI::Element **)szPrivacyUICameraGlyph,
                  szPrivacyUINotification);
                DirectUI::Element::SetAccValue(v40, szPrivacyUINotification);
                goto LABEL_89;
              }
              LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2266u, szPrivacyUINotification, 256);
              if ( !this->_hinstImageRes )
                goto LABEL_61;
              if ( CHardwareButtonFlyout::UseDarkIcons(v41) )
              {
                p_hiconRotationLockOffDark = &this->_hiconRotationLockOffDark;
                if ( !this->_hiconRotationLockOffDark )
                {
                  v43 = 5405LL;
LABEL_51:
                  IsolationAwareLoadIconWithScaleDown(
                    this->_hinstImageRes,
                    (const wchar_t *)v43,
                    v8,
                    v8,
                    p_hiconRotationLockOffDark);
                }
              }
              else
              {
                p_hiconRotationLockOffDark = &this->_hiconRotationLockOff;
                if ( !this->_hiconRotationLockOff )
                {
                  v43 = 5403LL;
                  goto LABEL_51;
                }
              }
              v44 = DuplicateIcon(0LL, *p_hiconRotationLockOffDark);
              DUI_SetElementIcon(v40, v44, v45);
              this->_CurrentDisplayIcon = 2;
              goto LABEL_61;
            }
            LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2265u, szPrivacyUINotification, 256);
            if ( !this->_hinstImageRes )
              goto LABEL_61;
            if ( CHardwareButtonFlyout::UseDarkIcons(v46) )
            {
              p_hiconRotationLockOnDark = &this->_hiconRotationLockOnDark;
              if ( !this->_hiconRotationLockOnDark )
              {
                v48 = 5404LL;
LABEL_59:
                IsolationAwareLoadIconWithScaleDown(
                  this->_hinstImageRes,
                  (const wchar_t *)v48,
                  v8,
                  v8,
                  p_hiconRotationLockOnDark);
              }
            }
            else
            {
              p_hiconRotationLockOnDark = &this->_hiconRotationLockOn;
              if ( !this->_hiconRotationLockOn )
              {
                v48 = 5402LL;
                goto LABEL_59;
              }
            }
            v49 = DuplicateIcon(0LL, *p_hiconRotationLockOnDark);
            DUI_SetElementIcon(v40, v49, v50);
            this->_CurrentDisplayIcon = 1;
            goto LABEL_61;
        }
        if ( WhichOneToShow != 5 )
          goto LABEL_90;
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(v62, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, -3);
        DirectUI::Element::SetLayoutPos(v63, -3);
        DirectUI::Element::SetLayoutPos(v64, 4);
        if ( dwShowReason == 2 )
        {
LABEL_69:
          ShowWindow(this->_hFlyoutWindow, 0);
          goto LABEL_70;
        }
        *(_QWORD *)szPrivacyUICameraGlyph = 0LL;
        if ( (unsigned int)(LoadStringW(
                              (HINSTANCE)&CLSID_OpenControlPanel,
                              (dwShowReason != 1) + 8835,
                              szPrivacyUICameraGlyph,
                              4)
                          - 1) <= 3 )
        {
          v51 = StrToID(L"PrivacyUIHwIconElement");
          v52 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v51);
          v53 = v52;
          if ( v52 )
          {
            DefaultEndpoint = DirectUI::Element::SetContentString(v52, szPrivacyUICameraGlyph);
            if ( DefaultEndpoint < 0 )
              goto LABEL_69;
            memset_0(szPrivacyUINotification, 0, 0x208uLL);
            if ( (unsigned int)(LoadStringW(
                                  (HINSTANCE)&CLSID_OpenControlPanel,
                                  (dwShowReason != 1) + 8833,
                                  szPrivacyUINotification,
                                  260)
                              - 1) > 0x103 )
              goto LABEL_68;
            v55 = StrToID(L"PrivacyUIHwDescriptionElement");
            v56 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v55);
            if ( v56 )
            {
              DefaultEndpoint = DirectUI::Element::SetContentString(v56, szPrivacyUINotification);
              if ( DefaultEndpoint >= 0 )
              {
                DefaultEndpoint = DirectUI::Element::SetAccName(this->_peTooltipElement, szPrivacyUINotification);
                if ( DefaultEndpoint >= 0 )
                {
                  DefaultEndpoint = DirectUI::Element::SetAccValue(v53, szPrivacyUINotification);
                  if ( DefaultEndpoint >= 0 )
                  {
                    if ( IsWindowVisible(this->_hFlyoutWindow) )
                      CHardwareButtonFlyout::RaiseCameraPrivacyUIAutomationEvent(this, v57);
                    goto LABEL_90;
                  }
                }
              }
              goto LABEL_69;
            }
          }
          DefaultEndpoint = -2147418113;
          goto LABEL_69;
        }
LABEL_68:
        DefaultEndpoint = -2147024774;
        goto LABEL_69;
      }
      v58 = 1;
    }
    else
    {
      v58 = 0;
    }
    this->_fWaitingForMediaInfoChanged = v58;
    pCurrentAudioEndpoint = this->_pCurrentAudioEndpoint;
    if ( !pCurrentAudioEndpoint || pCurrentAudioEndpoint->fRemoved )
    {
      DefaultEndpoint = CEndpointManager::GetDefaultEndpoint(this->_pEndpointManager, &this->_pCurrentAudioEndpoint);
      if ( DefaultEndpoint >= 0 )
        goto LABEL_87;
      v7 = 0;
    }
    if ( DefaultEndpoint < 0 )
    {
LABEL_88:
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v62, -3);
      DirectUI::Element::SetLayoutPos(v63, -3);
      DirectUI::Element::SetLayoutPos(v64, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, 4);
      this->_CurrentDisplayIcon = 0;
      v61 = 1;
      MTCUITelemetry::Set_isAudioFlyout<bool>(&v61);
LABEL_89:
      if ( v7 )
        goto LABEL_90;
      goto LABEL_69;
    }
LABEL_87:
    CHardwareButtonFlyout::RespondToAudioChangeNotification(this, this->_pCurrentAudioEndpoint, 0);
    goto LABEL_88;
  }
LABEL_70:
  CHardwareButtonFlyout::SetActiveTime(this);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TDBN_AudioFlyout_Display_Stop);
  return (unsigned int)DefaultEndpoint;
}
