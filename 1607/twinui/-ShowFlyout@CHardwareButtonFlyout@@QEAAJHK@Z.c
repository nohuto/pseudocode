/*
 * XREFs of ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180271DD4
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1801A8D20 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x180272770 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x18053D560 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1801A1854 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x180271BF4 (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x180271C4C (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x180566BDC (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z.c)
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x180567950 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x180567AD4 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1805689D4 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x180568D00 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x180569384 (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x180569864 (IsolationAwareLoadIconWithScaleDown.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x18056A1F4 (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180574938 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyout(CHardwareButtonFlyout *this, int a2, unsigned int a3)
{
  int DefaultEndpoint; // edi
  char v7; // r12
  int v8; // esi
  LONG WindowLongW; // eax
  LONG v10; // r8d
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  CHardwareButtonFlyout *v17; // rcx
  HICON *v18; // rsi
  int v19; // eax
  int v20; // edx
  HICON v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // r12
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // r14
  CHardwareButtonFlyout *v26; // rcx
  HICON *v27; // r15
  int v28; // edx
  HICON v29; // rax
  CHardwareButtonFlyout *v30; // rcx
  HICON *v31; // r15
  int v32; // edx
  HICON v33; // rax
  unsigned __int16 v34; // ax
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // r14
  CHardwareButtonFlyout *v37; // rcx
  HICON *v38; // r15
  int v39; // edx
  HICON v40; // rax
  CHardwareButtonFlyout *v41; // rcx
  HICON *v42; // r15
  int v43; // edx
  HICON v44; // rax
  unsigned __int16 v45; // ax
  DirectUI::Element *v46; // rax
  DirectUI::Element *v47; // rsi
  unsigned __int16 v49; // ax
  DirectUI::Element *v50; // rax
  int v51; // edx
  char v52; // al
  __int64 v53; // rax
  bool v54; // r8
  char v55[8]; // [rsp+30h] [rbp-D0h] BYREF
  tagAR_STATE pState[2]; // [rsp+38h] [rbp-C8h] BYREF
  DirectUI::Element *Descendent; // [rsp+40h] [rbp-C0h]
  DirectUI::Element *v58; // [rsp+48h] [rbp-B8h]
  DirectUI::Element *v59; // [rsp+50h] [rbp-B0h]
  WCHAR v60[4]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TDBN_AudioFlyout_Display_Start);
  DefaultEndpoint = 0;
  v7 = 1;
  v8 = ScaleRelativePixelsForDevice(0LL);
  IsWindowVisible(*((HWND *)this + 7));
  *((_BYTE *)this + 202) = 0;
  *((_BYTE *)this + 408) = 0;
  if ( *((_BYTE *)this + 200) || (DefaultEndpoint = CHardwareButtonFlyout::Initialize(this), DefaultEndpoint >= 0) )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 7), -20);
    if ( a2 == 5 )
      v10 = WindowLongW | 0x20;
    else
      v10 = (WindowLongW ^ 0x20) & WindowLongW;
    SetWindowLongW(*((HWND *)this + 7), -20, v10);
    v11 = StrToID(L"BrightnessRoot");
    *(_QWORD *)pState = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v11);
    v12 = StrToID(L"AudioRoot");
    *(_QWORD *)v60 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v12);
    v13 = StrToID(L"RadioRoot");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v13);
    v14 = StrToID(L"AutoLockRoot");
    v58 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v14);
    v15 = StrToID(L"PrivacyUIRoot");
    v16 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v15);
    v55[0] = 0;
    v59 = v16;
    MTCUITelemetry::Set_isAudioFlyout<bool>(v55);
    if ( a2 )
    {
      if ( a2 != 4 )
      {
        switch ( a2 )
        {
          case 3:
            if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v17) )
            {
              v18 = (HICON *)((char *)this + 192);
              if ( !*((_QWORD *)this + 24) )
              {
                v19 = ScaleRelativePixelsForDevice(0LL);
                v20 = 5412;
LABEL_16:
                IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), v20, v19, v19, (__int64)v18);
                v21 = DuplicateIcon(0LL, *v18);
                DUI_SetElementIcon(*((_QWORD *)this + 40), v21);
              }
            }
            else
            {
              v18 = (HICON *)((char *)this + 184);
              if ( !*((_QWORD *)this + 23) )
              {
                v19 = ScaleRelativePixelsForDevice(0LL);
                v20 = 5411;
                goto LABEL_16;
              }
            }
            CHardwareButtonFlyout::RespondToBrightnessChangeNotification(this);
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            DirectUI::Element::SetLayoutPos(v58, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v60, -3);
            DirectUI::Element::SetLayoutPos(v59, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, 4);
            *((_DWORD *)this + 84) = 5;
LABEL_90:
            CHardwareButtonFlyout::RefreshFlyoutWindow(this, a3);
            CHardwareButtonFlyout::HandleAppComands(this, a3, v54);
            goto LABEL_70;
          case 1:
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v60, -3);
            DirectUI::Element::SetLayoutPos(v58, -3);
            DirectUI::Element::SetLayoutPos(v59, -3);
            DirectUI::Element::SetLayoutPos(Descendent, 4);
            memset_0(Buffer, 0, 0x200uLL);
            v22 = StrToID(L"RadioStateElement");
            v23 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v22);
            v24 = StrToID(L"AirplaneIconElement");
            v25 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v24);
            if ( a3 == 3 )
            {
              LoadStringW((HINSTANCE)&_ImageBase, 0x2275u, Buffer, 256);
              if ( !*((_QWORD *)this + 14) )
                goto LABEL_37;
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v26) )
              {
                v27 = (HICON *)((char *)this + 136);
                if ( !*((_QWORD *)this + 17) )
                {
                  v28 = 5408;
LABEL_26:
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), v28, v8, v8, (__int64)v27);
                }
              }
              else
              {
                v27 = (HICON *)((char *)this + 120);
                if ( !*((_QWORD *)this + 15) )
                {
                  v28 = 5406;
                  goto LABEL_26;
                }
              }
              v29 = DuplicateIcon(0LL, *v27);
              DUI_SetElementIcon(v25, v29);
              *((_DWORD *)this + 84) = 3;
              goto LABEL_37;
            }
            if ( a3 != 4 )
              goto LABEL_90;
            LoadStringW((HINSTANCE)&_ImageBase, 0x2276u, Buffer, 256);
            if ( !*((_QWORD *)this + 14) )
            {
LABEL_37:
              if ( *((_DWORD *)this + 93) && DirectUI::Element::GetDirection(v23) != 1 )
                DirectUI::Element::SetDirection(v23, 1);
              DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), (const unsigned __int16 *)Buffer);
              DirectUI::Element::SetContentString(v23, (const unsigned __int16 *)Buffer);
              DirectUI::Element::SetAccValue(v25, (const unsigned __int16 *)Buffer);
              goto LABEL_90;
            }
            if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v30) )
            {
              v31 = (HICON *)((char *)this + 144);
              if ( !*((_QWORD *)this + 18) )
              {
                v32 = 5409;
LABEL_35:
                IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), v32, v8, v8, (__int64)v31);
              }
            }
            else
            {
              v31 = (HICON *)((char *)this + 128);
              if ( !*((_QWORD *)this + 16) )
              {
                v32 = 5407;
                goto LABEL_35;
              }
            }
            v33 = DuplicateIcon(0LL, *v31);
            DUI_SetElementIcon(v25, v33);
            *((_DWORD *)this + 84) = 4;
            goto LABEL_37;
          case 2:
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v60, -3);
            DirectUI::Element::SetLayoutPos(v58, 4);
            DirectUI::Element::SetLayoutPos(v59, -3);
            v34 = StrToID(L"LockStateElement");
            *(_QWORD *)v60 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v34);
            v35 = StrToID(L"AutoLockIconElement");
            v36 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v35);
            GetAutoRotationState(pState);
            memset_0(Buffer, 0, 0x200uLL);
            if ( pState[0] )
            {
              if ( pState[0] != AR_DISABLED )
              {
                v7 = 0;
LABEL_61:
                DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), (const unsigned __int16 *)Buffer);
                DirectUI::Element::SetContentString(*(DirectUI::Element **)v60, (const unsigned __int16 *)Buffer);
                DirectUI::Element::SetAccValue(v36, (const unsigned __int16 *)Buffer);
                goto LABEL_89;
              }
              LoadStringW((HINSTANCE)&_ImageBase, 0x2266u, Buffer, 256);
              if ( !*((_QWORD *)this + 14) )
                goto LABEL_61;
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v37) )
              {
                v38 = (HICON *)((char *)this + 176);
                if ( !*((_QWORD *)this + 22) )
                {
                  v39 = 5405;
LABEL_51:
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), v39, v8, v8, (__int64)v38);
                }
              }
              else
              {
                v38 = (HICON *)((char *)this + 160);
                if ( !*((_QWORD *)this + 20) )
                {
                  v39 = 5403;
                  goto LABEL_51;
                }
              }
              v40 = DuplicateIcon(0LL, *v38);
              DUI_SetElementIcon(v36, v40);
              *((_DWORD *)this + 84) = 2;
              goto LABEL_61;
            }
            LoadStringW((HINSTANCE)&_ImageBase, 0x2265u, Buffer, 256);
            if ( !*((_QWORD *)this + 14) )
              goto LABEL_61;
            if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v41) )
            {
              v42 = (HICON *)((char *)this + 168);
              if ( !*((_QWORD *)this + 21) )
              {
                v43 = 5404;
LABEL_59:
                IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), v43, v8, v8, (__int64)v42);
              }
            }
            else
            {
              v42 = (HICON *)((char *)this + 152);
              if ( !*((_QWORD *)this + 19) )
              {
                v43 = 5402;
                goto LABEL_59;
              }
            }
            v44 = DuplicateIcon(0LL, *v42);
            DUI_SetElementIcon(v36, v44);
            *((_DWORD *)this + 84) = 1;
            goto LABEL_61;
        }
        if ( a2 != 5 )
          goto LABEL_90;
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v60, -3);
        DirectUI::Element::SetLayoutPos(v58, -3);
        DirectUI::Element::SetLayoutPos(v59, 4);
        if ( a3 == 2 )
        {
LABEL_69:
          ShowWindow(*((HWND *)this + 7), 0);
          goto LABEL_70;
        }
        *(_QWORD *)v60 = 0LL;
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 8836 - (a3 == 1), v60, 4) - 1) <= 3 )
        {
          v45 = StrToID(L"PrivacyUIHwIconElement");
          v46 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v45);
          v47 = v46;
          if ( v46 )
          {
            DefaultEndpoint = DirectUI::Element::SetContentString(v46, (const unsigned __int16 *)v60);
            if ( DefaultEndpoint < 0 )
              goto LABEL_69;
            memset_0(Buffer, 0, 0x208uLL);
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 8834 - (a3 == 1), Buffer, 260) - 1) > 0x103 )
              goto LABEL_68;
            v49 = StrToID(L"PrivacyUIHwDescriptionElement");
            v50 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v49);
            if ( v50 )
            {
              DefaultEndpoint = DirectUI::Element::SetContentString(v50, (const unsigned __int16 *)Buffer);
              if ( DefaultEndpoint >= 0 )
              {
                DefaultEndpoint = DirectUI::Element::SetAccName(
                                    *((DirectUI::Element **)this + 41),
                                    (const unsigned __int16 *)Buffer);
                if ( DefaultEndpoint >= 0 )
                {
                  DefaultEndpoint = DirectUI::Element::SetAccValue(v47, (const unsigned __int16 *)Buffer);
                  if ( DefaultEndpoint >= 0 )
                  {
                    if ( IsWindowVisible(*((HWND *)this + 7)) )
                      CHardwareButtonFlyout::RaiseCameraPrivacyUIAutomationEvent((struct DirectUI::Element **)this, v51);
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
      v52 = 1;
    }
    else
    {
      v52 = 0;
    }
    *((_BYTE *)this + 202) = v52;
    v53 = *((_QWORD *)this + 48);
    if ( !v53 || *(_BYTE *)(v53 + 8) )
    {
      DefaultEndpoint = CEndpointManager::GetDefaultEndpoint(
                          *((CEndpointManager **)this + 3),
                          (struct CEndpointMonitor **)this + 48);
      if ( DefaultEndpoint >= 0 )
        goto LABEL_87;
      v7 = 0;
    }
    if ( DefaultEndpoint < 0 )
    {
LABEL_88:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)pState, -3);
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v58, -3);
      DirectUI::Element::SetLayoutPos(v59, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v60, 4);
      *((_DWORD *)this + 84) = 0;
      v55[0] = 1;
      MTCUITelemetry::Set_isAudioFlyout<bool>(v55);
LABEL_89:
      if ( v7 )
        goto LABEL_90;
      goto LABEL_69;
    }
LABEL_87:
    CHardwareButtonFlyout::RespondToAudioChangeNotification(this, *((struct CEndpointMonitor **)this + 48), 0);
    goto LABEL_88;
  }
LABEL_70:
  CHardwareButtonFlyout::SetActiveTime(this);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TDBN_AudioFlyout_Display_Stop);
  return (unsigned int)DefaultEndpoint;
}
