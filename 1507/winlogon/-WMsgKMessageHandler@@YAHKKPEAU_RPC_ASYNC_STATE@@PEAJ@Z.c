/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ACA0
 * Callers:
 *     I_WMsgkSendMessage @ 0x14000AC10 (I_WMsgkSendMessage.c)
 * Callees:
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140002194 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     SignalManagerSetSignal @ 0x14000A7F0 (SignalManagerSetSignal.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ADB0 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14001013C (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x1400195AC (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002ACD4 (IsDwmpNotifyUserLogoffPresent.c)
 *     ?IsShellRequiredInSession@CSession@@QEAAHXZ @ 0x1400349F4 (-IsShellRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140034B60 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140035530 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_q @ 0x14003A9AC (WPP_SF_q.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x14003DCE0 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004C710 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetNamedEscapeAddress@@YAP6AHPEAUHDC__@@PEAGHHPEBDHPEAD@ZXZ @ 0x14004DAD4 (-GetNamedEscapeAddress@@YAP6AHPEAUHDC__@@PEAGHHPEBDHPEAD@ZXZ.c)
 *     ?LaunchUmfdHostInAppContainer@@YAHPEAU_PROCESS_INFORMATION@@@Z @ 0x14004DB1C (-LaunchUmfdHostInAppContainer@@YAHPEAU_PROCESS_INFORMATION@@@Z.c)
 */

int __fastcall WMsgKMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  __int64 v8; // rcx
  CSession *v10; // rcx
  CMachine *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  HANDLE hProcess; // rcx
  int v15; // edi
  CMachine *v16; // rcx
  _PROCESS_INFORMATION hObject; // [rsp+40h] [rbp-68h] BYREF
  __int64 v18; // [rsp+58h] [rbp-50h] BYREF
  __int64 v19; // [rsp+60h] [rbp-48h]
  __int64 v20; // [rsp+68h] [rbp-40h]
  _BYTE v21[8]; // [rsp+70h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+78h] [rbp-30h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids, a3);
  }
  *a4 = 0;
  if ( a1 == 1030 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 87LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids, a2);
    }
    if ( (unsigned int)CSession::QueryRemoteSessionType() == 8 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v12 = 88LL;
LABEL_142:
        WPP_SF_D(
          *((_QWORD *)v11 + 2),
          v12,
          &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids,
          *((unsigned int *)qword_1400786A0 + 22));
      }
    }
    else
    {
      v8 = qword_140078D60;
      if ( qword_140078D60 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            91LL,
            &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids,
            (unsigned __int16)a2);
          v8 = qword_140078D60;
        }
        v22 = a2;
        if ( v8 )
          SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)v8, 0xBu, *(_QWORD *)(*(_QWORD *)(v8 + 32) + 88LL), v21);
      }
      else
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            89LL,
            &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids,
            (unsigned __int16)a2);
          v16 = WPP_GLOBAL_Control;
        }
        if ( (unsigned __int16)a2 == 1 )
        {
          if ( v16 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)v16 + 28) & 0x40) != 0
            && *((_BYTE *)v16 + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)v16 + 2),
              (unsigned int)(unsigned __int16)a2 + 89,
              &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
          }
          WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
          if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
            DwmpCreateSessionProcess(HIWORD(a2));
          WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
        }
      }
    }
    return 1;
  }
  if ( a1 != 1027 )
  {
    if ( a1 > 0x400 )
    {
      switch ( a1 )
      {
        case 0x401u:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids, a2);
          }
          if ( (unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
            }
          }
          else
          {
            if ( (unsigned int)CSession::IsShellRequiredInSession(v10) )
            {
              WlStateMachineSetSignal(0xAu, 0LL);
              return 1;
            }
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v12 = 85LL;
              goto LABEL_142;
            }
          }
          break;
        case 0x402u:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 81LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
          }
          WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, a2);
          return 1;
        case 0x404u:
          switch ( a2 )
          {
            case 4u:
              v18 = 0LL;
              v19 = 0LL;
              v20 = 0LL;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
              }
              LODWORD(v19) = 2;
              WlStateMachineSetSignal(0x26u, (struct _StateMachineSignalData *)&v18);
              break;
            case 5u:
              if ( !(unsigned int)CMachine::IsSecurePPIEdition(qword_140078698) )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
                }
                WLEventWrite(&WLEvt_HotKeyLockDesktopInvoked_Info);
                WlStateMachineSetSignal(0xDu, 0LL);
              }
              break;
            case 6u:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 73LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
              }
              WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFF);
              break;
            case 7u:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
              }
              WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFD);
              break;
            case 8u:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 75LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
              }
              WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFC);
              break;
            case 9u:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
              }
              WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFB);
              break;
            case 0xBu:
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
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
                    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
                  }
                  WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFF8);
                }
                else if ( a2 == 13 )
                {
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                  {
                    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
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
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
                }
                if ( (unsigned int)(*((_DWORD *)qword_1400786A0 + 37) - 1) > 2
                  && !(unsigned int)CMachine::IsSecurePPIEdition(qword_140078698) )
                {
                  WlStateMachineSetSignal(3u, 0LL);
                }
              }
              break;
          }
          return 1;
        case 0x405u:
          return WMsgMessageHandler(a1, a2, a3, a4);
        case 0x407u:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
          }
          UnlockWindowStation(*((_QWORD *)qword_1400786A0 + 12));
          LockWindowStation(*((_QWORD *)qword_1400786A0 + 12));
          WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
          return 1;
        case 0x409u:
          if ( qword_140079158
            || (qword_140079158 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))GetNamedEscapeAddress()) != 0LL )
          {
            memset(&hObject, 0, sizeof(hObject));
            v13 = LaunchUmfdHostInAppContainer(&hObject);
            hProcess = hObject.hProcess;
            v15 = v13;
            if ( !v13 )
              hProcess = 0LL;
            hObject.hProcess = hProcess;
            qword_140079158(0LL, L"UmfdHost", 19LL);
            if ( v15 )
            {
              ResumeThread(hObject.hThread);
              CloseHandle(hObject.hThread);
              CloseHandle(hObject.hProcess);
            }
          }
          return 1;
        default:
          goto LABEL_132;
      }
      return 1;
    }
    switch ( a1 )
    {
      case 0x400u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids, a2);
        }
        if ( ((*((_DWORD *)qword_1400786A0 + 37) - 1) & 0xFFFFFFFD) == 0 )
          return 1;
        if ( MEMORY[0x7FFE02D8] == *((_DWORD *)qword_1400786A0 + 22) )
        {
          if ( a2 == 3 )
          {
            if ( !(unsigned int)IsLockScreenSlideshowAutoLockDisabled((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext) )
              WMsgDisplayOffHandler(1);
            return 1;
          }
        }
        else
        {
          a2 = 2;
        }
        *((_DWORD *)qword_1400786A0 + 43) = a2;
        WlStateMachineSetSignal(7u, 0LL);
        break;
      case 1u:
        return WMsgMessageHandler(a1, a2, a3, a4);
      case 0x100u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
        }
        *a4 = 0;
        break;
      default:
LABEL_132:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 93LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids, a1);
        }
        break;
    }
    return 1;
  }
  return WMsgMessageHandler(a1, a2, a3, a4);
}
