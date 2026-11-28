/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14001BC40
 * Callers:
 *     I_WMsgkSendMessage @ 0x14001BBB0 (I_WMsgkSendMessage.c)
 * Callees:
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140003BDC (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140004310 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14001CCDC (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14001CD04 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x140029014 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002DD74 (IsDwmpNotifyUserLogoffPresent.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x1400385BC (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140038764 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140039710 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003E3C0 (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WPP_SF_q @ 0x14003F5D8 (WPP_SF_q.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x1400428A0 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005FDDC (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetNamedEscapeAddress@@YAP6AHPEAUHDC__@@PEAGHHPEBDHPEAD@ZXZ @ 0x140061048 (-GetNamedEscapeAddress@@YAP6AHPEAUHDC__@@PEAGHHPEBDHPEAD@ZXZ.c)
 *     ?LaunchUmfdHostInAppContainer@@YAHPEAU_PROCESS_INFORMATION@@@Z @ 0x140061090 (-LaunchUmfdHostInAppContainer@@YAHPEAU_PROCESS_INFORMATION@@@Z.c)
 */

__int64 __fastcall WMsgKMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CSession *v9; // rcx
  CMachine *v10; // rcx
  __int64 v11; // rdx
  CSession *v12; // rcx
  int v13; // eax
  CSession *v14; // rcx
  int SessionProcess; // eax
  CMachine *v16; // rcx
  __int64 v17; // rdx
  CSession *v18; // rcx
  int v19; // eax
  HANDLE hProcess; // rcx
  int v21; // ebx
  CMachine *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  _PROCESS_INFORMATION hObject; // [rsp+40h] [rbp-20h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids, a3);
  }
  *a4 = 0;
  if ( a1 == 1037 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids, a2);
    }
    if ( (unsigned int)CSession::QueryRemoteSessionType() == 8 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v11 = 100LL;
LABEL_128:
        WPP_SF_D(
          *((_QWORD *)v10 + 2),
          v11,
          &WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids,
          *((unsigned int *)qword_14008F950 + 22));
      }
      return 1LL;
    }
    if ( qword_140090060 )
    {
      hObject.hThread = HANDLE_FLAG_PROTECT_FROM_CLOSE;
      SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140090060);
      return 1LL;
    }
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v23 = 101LL;
    v24 = a2;
LABEL_209:
    WPP_SF_D(*((_QWORD *)v22 + 2), v23, &WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids, v24);
    return 1LL;
  }
  if ( a1 > 0x400 )
  {
    switch ( a1 )
    {
      case 0x401u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids, a2);
        }
        if ( (unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x56u,
              (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
          }
        }
        else
        {
          if ( (unsigned int)CSession::IsDwmRequiredInSession(v9) )
          {
            WlStateMachineSetSignal(10LL, 0LL);
            return 1LL;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v11 = 85LL;
            goto LABEL_128;
          }
        }
        return 1LL;
      case 0x402u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x51u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
        }
        WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, a2);
        return 1LL;
      case 0x403u:
      case 0x405u:
        return WMsgMessageHandler(a1, a2, a3, a4);
      case 0x404u:
        switch ( a2 )
        {
          case 4u:
            memset(&hObject, 0, sizeof(hObject));
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x47u,
                (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
            }
            LODWORD(hObject.hThread) = 2;
            WlStateMachineSetSignal(38LL, (struct _StateMachineSignalData *)&hObject);
            break;
          case 5u:
            if ( !(unsigned int)CMachine::IsSecurePPIEdition(qword_14008F948) )
            {
              memset(&hObject, 0, sizeof(hObject));
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x48u,
                  (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
              }
              WLEventWrite(&WLEvt_HotKeyLockDesktopInvoked_Info);
              LODWORD(hObject.hThread) = 1;
              WlStateMachineSetSignal(13LL, (struct _StateMachineSignalData *)&hObject);
            }
            break;
          case 6u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x49u,
                (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFF);
            break;
          case 7u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x4Au,
                (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFD);
            break;
          case 8u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x4Bu,
                (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFC);
            break;
          case 9u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x4Cu,
                (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFB);
            break;
          case 0xBu:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x4Du,
                (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFF9);
            break;
          default:
            if ( a2 )
            {
              if ( a2 == 12 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x4Fu,
                    (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
                }
                WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFF8);
              }
              else if ( a2 == 13 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x50u,
                    (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
                }
                WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFF7);
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x4Eu,
                  (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
              }
              if ( (unsigned int)(*((_DWORD *)qword_14008F950 + 37) - 1) > 2
                && !(unsigned int)CMachine::IsSecurePPIEdition(qword_14008F948) )
              {
                WlStateMachineSetSignal(3LL, 0LL);
              }
            }
            break;
        }
        return 1LL;
      case 0x407u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
        }
        UnlockWindowStation(*((_QWORD *)qword_14008F950 + 12));
        LockWindowStation(*((_QWORD *)qword_14008F950 + 12));
        WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
        return 1LL;
      case 0x409u:
        if ( qword_140090620 || (qword_140090620 = (__int64)GetNamedEscapeAddress()) != 0 )
        {
          memset(&hObject, 0, sizeof(hObject));
          v19 = LaunchUmfdHostInAppContainer(&hObject);
          hProcess = hObject.hProcess;
          v21 = v19;
          if ( !v19 )
            hProcess = 0LL;
          hObject.hProcess = hProcess;
          ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))qword_140090620)(0LL, L"UmfdHost", 19LL);
          if ( v21 )
          {
            ResumeThread(hObject.hThread);
            CloseHandle(hObject.hThread);
            CloseHandle(hObject.hProcess);
          }
        }
        return 1LL;
      case 0x40Au:
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 87LL, &WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids, a2);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(v12) )
        {
          if ( qword_140090060 )
          {
            hObject.hThread = (HANDLE)0x100000000LL;
            WlStateMachineSetSignal(11LL, (struct _StateMachineSignalData *)&hObject);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x59u,
                (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
            }
            if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
            {
              WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
              v13 = DwmpTerminateSessionProcess(1LL);
              if ( v13 < 0
                && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  90LL,
                  &WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids,
                  (unsigned int)v13);
              }
              WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
            }
          }
        }
        else
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v11 = 88LL;
            goto LABEL_128;
          }
        }
        return 1LL;
      case 0x40Bu:
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids, a2);
        }
        if ( !(unsigned int)CSession::IsDwmRequiredInSession(v14) )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v11 = 92LL;
            goto LABEL_128;
          }
          return 1LL;
        }
        if ( qword_140090060 )
        {
          hObject.hThread = HANDLE_FLAG_INHERIT;
          WlStateMachineSetSignal(11LL, (struct _StateMachineSignalData *)&hObject);
          return 1LL;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Du, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
        }
        if ( !(unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
          return 1LL;
        WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
        SessionProcess = DwmpCreateSessionProcess(0LL);
        if ( SessionProcess < 0 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v17 = 94LL;
            goto LABEL_162;
          }
        }
        goto LABEL_163;
      case 0x40Cu:
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 95LL, &WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids, a2);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(v18) )
        {
          if ( qword_140090060 )
          {
            LODWORD(hObject.hThread) = 1;
            HIDWORD(hObject.hThread) = a2;
            WlStateMachineSetSignal(11LL, (struct _StateMachineSignalData *)&hObject);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x61u,
                (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
            }
            if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
            {
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
              SessionProcess = DwmpCreateSessionProcess(a2);
              if ( SessionProcess < 0 )
              {
                v16 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v17 = 98LL;
LABEL_162:
                  WPP_SF_D(
                    *((_QWORD *)v16 + 2),
                    v17,
                    &WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids,
                    (unsigned int)SessionProcess);
                }
              }
LABEL_163:
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
            }
          }
        }
        else
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v11 = 96LL;
            goto LABEL_128;
          }
        }
        break;
      default:
        goto LABEL_197;
    }
    return 1LL;
  }
  if ( a1 == 1024 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids, a2);
    }
    if ( ((*((_DWORD *)qword_14008F950 + 37) - 1) & 0xFFFFFFFD) == 0 )
      return 1LL;
    if ( (unsigned int)CSession::IsBoundToConsole(qword_14008F950) )
    {
      if ( a2 == 3 )
      {
        if ( !(unsigned int)IsLockScreenSlideshowAutoLockDisabled((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext) )
          WMsgDisplayOffHandler(1);
        return 1LL;
      }
    }
    else
    {
      a2 = 2;
    }
    WlInactivityTimeoutHandler((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, a2);
    return 1LL;
  }
  if ( a1 != 1 )
  {
    if ( a1 == 256 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
      }
      *a4 = 0;
      return 1LL;
    }
LABEL_197:
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v23 = 103LL;
      v24 = a1;
      goto LABEL_209;
    }
    return 1LL;
  }
  return WMsgMessageHandler(a1, a2, a3, a4);
}
