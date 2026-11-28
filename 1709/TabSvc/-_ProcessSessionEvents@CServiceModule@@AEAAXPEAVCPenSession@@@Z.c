/*
 * XREFs of ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800014D0
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180008E00 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x18000E0F0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180001400 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800016A0 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x18000410C (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180009014 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x1800092CC (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x18001FB68 (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x18001FC54 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180020D04 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 */

void __fastcall CServiceModule::_ProcessSessionEvents(CServiceModule *this, struct CPenSession *a2)
{
  __int64 v4; // rbx
  int i; // eax
  void *v6; // rcx
  DWORD v7; // eax
  int v8; // ecx
  bool v9; // zf
  HANDLE Handles[12]; // [rsp+30h] [rbp-88h] BYREF

  while ( 1 )
  {
    while ( !a2 )
      ;
    v4 = 0LL;
    for ( i = 0; i < 8; ++i )
    {
      switch ( i )
      {
        case 0:
          v6 = (void *)*((_QWORD *)a2 + 2);
          goto LABEL_5;
        case 1:
          v6 = (void *)*((_QWORD *)a2 + 7);
          goto LABEL_5;
        case 2:
          v6 = (void *)*((_QWORD *)a2 + 4);
          goto LABEL_5;
        case 3:
          v6 = (void *)*((_QWORD *)a2 + 5);
          goto LABEL_5;
        case 4:
          v6 = (void *)*((_QWORD *)a2 + 6);
          goto LABEL_5;
        case 5:
          v6 = (void *)*((_QWORD *)a2 + 8);
          goto LABEL_5;
        case 6:
          v6 = (void *)*((_QWORD *)a2 + 9);
          goto LABEL_5;
        case 7:
          v6 = (void *)*((_QWORD *)a2 + 10);
LABEL_5:
          Handles[v4] = v6;
          break;
        default:
          break;
      }
      if ( Handles[v4] )
      {
        *((_DWORD *)&Handles[8] + v4) = i;
        v4 = (unsigned int)(v4 + 1);
      }
    }
    if ( !(_DWORD)v4 )
      break;
    v7 = WaitForMultipleObjectsEx(v4, Handles, 0, 0, 0);
    if ( v7 >= (unsigned int)v4 )
      break;
    v8 = *((_DWORD *)&Handles[8] + v7);
    if ( v8 == 4 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          141LL,
          &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
      }
      CServiceModule::OnSecureDesktopSwitch(this, a2);
    }
    else
    {
      if ( v8 != 2 )
      {
        switch ( v8 )
        {
          case 0:
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                138LL,
                &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnTabtipRequest(this, a2, 0);
            continue;
          case 1:
            CServiceModule::OnTabtipRequest(this, a2, 1);
            continue;
          case 3:
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                140LL,
                &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnUserDesktopSwitch(this, a2);
            continue;
          case 5:
            if ( !*((_BYTE *)a2 + 8) )
            {
              *((_BYTE *)a2 + 8) = 1;
              ++*((_DWORD *)this + 23);
              CServiceModule::StartEnabledPenProcesses(this);
            }
            continue;
          case 6:
            if ( *((_BYTE *)a2 + 8) )
            {
              *((_BYTE *)a2 + 8) = 0;
              v9 = (*((_DWORD *)this + 23))-- == 1;
              if ( v9 && *((_BYTE *)this + 64) )
                CServiceModule::UpdateTabletHardwarePresenceStatus(this);
              CServiceModule::ShutdownDisabledPenProcesses(this);
            }
            continue;
          case 7:
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                142LL,
                &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnCtfmonRequest(this, a2);
            continue;
          default:
            return;
        }
        return;
      }
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          139LL,
          &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
      }
      CServiceModule::OnSystemTabtipRequest(this, a2);
    }
  }
}
