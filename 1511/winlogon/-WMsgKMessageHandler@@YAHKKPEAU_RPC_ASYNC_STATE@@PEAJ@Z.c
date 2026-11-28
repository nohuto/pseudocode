/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008450
 * Callers:
 *     I_WMsgkSendMessage @ 0x1400083C0 (I_WMsgkSendMessage.c)
 * Callees:
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140003454 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlStateMachineInitialized@@YAHXZ @ 0x140008FF0 (-WlStateMachineInitialized@@YAHXZ.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x1400090B4 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400242F0 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x1400277E8 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002BDB4 (IsDwmpNotifyUserLogoffPresent.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140035BB4 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400365D4 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_q @ 0x14003BB3C (WPP_SF_q.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x14003EEF0 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004DBD0 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetNamedEscapeAddress@@YAP6AHPEAUHDC__@@PEAGHHPEBDHPEAD@ZXZ @ 0x14004F014 (-GetNamedEscapeAddress@@YAP6AHPEAUHDC__@@PEAGHHPEBDHPEAD@ZXZ.c)
 *     ?LaunchUmfdHostInAppContainer@@YAHPEAU_PROCESS_INFORMATION@@@Z @ 0x14004F05C (-LaunchUmfdHostInAppContainer@@YAHPEAU_PROCESS_INFORMATION@@@Z.c)
 */

int __fastcall WMsgKMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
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
  CSession *v19; // rcx
  CMachine *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r9
  int v23; // eax
  HANDLE hProcess; // rcx
  int v25; // edi
  _PROCESS_INFORMATION hObject; // [rsp+40h] [rbp-49h] BYREF
  __int64 v27; // [rsp+58h] [rbp-31h] BYREF
  __int64 v28; // [rsp+60h] [rbp-29h]
  __int64 v29; // [rsp+68h] [rbp-21h]
  _BYTE v30[8]; // [rsp+70h] [rbp-19h] BYREF
  int v31; // [rsp+78h] [rbp-11h]
  int v32; // [rsp+7Ch] [rbp-Dh]
  _BYTE v33[8]; // [rsp+88h] [rbp-1h] BYREF
  int v34; // [rsp+90h] [rbp+7h]
  unsigned int v35; // [rsp+94h] [rbp+Bh]
  _BYTE v36[8]; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v37; // [rsp+A8h] [rbp+1Fh]
  _BYTE v38[8]; // [rsp+B8h] [rbp+2Fh] BYREF
  __int64 v39; // [rsp+C0h] [rbp+37h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, a3);
  }
  *a4 = 0;
  if ( a1 > 0x400 )
  {
    switch ( a1 )
    {
      case 0x401u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, a2);
        }
        if ( (unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
          }
        }
        else
        {
          if ( (unsigned int)CSession::IsDwmRequiredInSession(v9) )
          {
            WlStateMachineSetSignal(0xAu, 0LL);
            return 1;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v11 = 85LL;
            goto LABEL_119;
          }
        }
        return 1;
      case 0x402u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 81LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
        }
        WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, a2);
        return 1;
      case 0x403u:
      case 0x405u:
        return WMsgMessageHandler(a1, a2, a3, a4);
      case 0x404u:
        switch ( a2 )
        {
          case 4u:
            v27 = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
            }
            LODWORD(v28) = 2;
            WlStateMachineSetSignal(0x26u, (struct _StateMachineSignalData *)&v27);
            break;
          case 5u:
            if ( !(unsigned int)CMachine::IsSecurePPIEdition(qword_140079658) )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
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
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 73LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFF);
            break;
          case 7u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFD);
            break;
          case 8u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 75LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFC);
            break;
          case 9u:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
            }
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFFB);
            break;
          case 0xBu:
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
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
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
                }
                WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0xFFFFFFF8);
              }
              else if ( a2 == 13 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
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
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
              }
              if ( (unsigned int)(*((_DWORD *)qword_140079660 + 37) - 1) > 2
                && !(unsigned int)CMachine::IsSecurePPIEdition(qword_140079658) )
              {
                WlStateMachineSetSignal(3u, 0LL);
              }
            }
            break;
        }
        return 1;
      case 0x407u:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
        }
        UnlockWindowStation(*((_QWORD *)qword_140079660 + 12));
        LockWindowStation(*((_QWORD *)qword_140079660 + 12));
        WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
        return 1;
      case 0x409u:
        if ( qword_140079570
          || (qword_140079570 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))GetNamedEscapeAddress()) != 0LL )
        {
          memset(&hObject, 0, sizeof(hObject));
          v23 = LaunchUmfdHostInAppContainer(&hObject);
          hProcess = hObject.hProcess;
          v25 = v23;
          if ( !v23 )
            hProcess = 0LL;
          hObject.hProcess = hProcess;
          qword_140079570(0LL, L"UmfdHost", 19LL);
          if ( v25 )
          {
            ResumeThread(hObject.hThread);
            CloseHandle(hObject.hThread);
            CloseHandle(hObject.hProcess);
          }
        }
        return 1;
      case 0x40Au:
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 87LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, a2);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(v12) )
        {
          if ( (unsigned int)WlStateMachineInitialized() )
          {
            v31 = 0;
            v32 = 1;
            WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)v30);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 89LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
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
                  &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids,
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
            goto LABEL_119;
          }
        }
        return 1;
      case 0x40Bu:
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, a2);
        }
        if ( !(unsigned int)CSession::IsDwmRequiredInSession(v14) )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v11 = 92LL;
            goto LABEL_119;
          }
          return 1;
        }
        if ( (unsigned int)WlStateMachineInitialized() )
        {
          v37 = 1LL;
          WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)v36);
          return 1;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 93LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
        }
        if ( !(unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
          return 1;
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
            goto LABEL_153;
          }
        }
        goto LABEL_154;
      case 0x40Cu:
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 95LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, a2);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(v18) )
        {
          if ( (unsigned int)WlStateMachineInitialized() )
          {
            v34 = 1;
            v35 = a2;
            WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)v33);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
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
LABEL_153:
                  WPP_SF_D(
                    *((_QWORD *)v16 + 2),
                    v17,
                    &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids,
                    (unsigned int)SessionProcess);
                }
              }
LABEL_154:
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
            goto LABEL_119;
          }
        }
        return 1;
      case 0x40Du:
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, a2);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(v19) )
        {
          if ( (unsigned int)WlStateMachineInitialized() )
          {
            v39 = 2LL;
            WlStateMachineSetSignal(0xBu, (struct _StateMachineSignalData *)v38);
          }
          else
          {
            v20 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              v21 = 101LL;
              v22 = a2;
              goto LABEL_207;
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
            v11 = 100LL;
LABEL_119:
            WPP_SF_D(
              *((_QWORD *)v10 + 2),
              v11,
              &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids,
              *((unsigned int *)qword_140079660 + 22));
          }
        }
        break;
      default:
        goto LABEL_203;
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
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, a2);
      }
      if ( ((*((_DWORD *)qword_140079660 + 37) - 1) & 0xFFFFFFFD) == 0 )
        return 1;
      if ( MEMORY[0x7FFE02D8] == *((_DWORD *)qword_140079660 + 22) )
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
      *((_DWORD *)qword_140079660 + 43) = a2;
      WlStateMachineSetSignal(7u, 0LL);
      break;
    case 1u:
      return WMsgMessageHandler(a1, a2, a3, a4);
    case 0x100u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids);
      }
      *a4 = 0;
      break;
    default:
LABEL_203:
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v21 = 103LL;
        v22 = a1;
LABEL_207:
        WPP_SF_D(*((_QWORD *)v20 + 2), v21, &WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, v22);
      }
      break;
  }
  return 1;
}
