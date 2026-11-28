/*
 * XREFs of ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180001180
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x1800056F0 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x18000A8F0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800012F0 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180004D00 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x1800058D0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x180005B1C (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B400 (__security_check_cookie.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180017F44 (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180018030 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180018390 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 */

void __fastcall CServiceModule::_ProcessSessionEvents(CServiceModule *this, struct CPenSession *a2)
{
  __int64 v4; // rbx
  int i; // eax
  void *v6; // rcx
  DWORD v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  bool v12; // zf
  HANDLE Handles[11]; // [rsp+30h] [rbp-78h] BYREF

  while ( 1 )
  {
    while ( !a2 )
      ;
    v4 = 0LL;
    for ( i = 0; i < 7; ++i )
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
LABEL_5:
          Handles[v4] = v6;
          break;
        default:
          break;
      }
      if ( Handles[v4] )
      {
        *((_DWORD *)&Handles[7] + v4) = i;
        v4 = (unsigned int)(v4 + 1);
      }
    }
    if ( !(_DWORD)v4 )
      break;
    v7 = WaitForMultipleObjectsEx(v4, Handles, 0, 0, 0);
    if ( v7 >= (unsigned int)v4 )
      break;
    v8 = *((_DWORD *)&Handles[7] + v7);
    if ( v8 == 2 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          137LL,
          &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
      }
      CServiceModule::OnSystemTabtipRequest(this, a2);
    }
    else if ( v8 == 4 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          139LL,
          &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
      }
      CServiceModule::OnSecureDesktopSwitch(this, a2);
    }
    else if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 2;
        if ( v10 )
        {
          v11 = v10 - 2;
          if ( v11 )
          {
            if ( v11 != 1 )
              return;
            if ( *((_BYTE *)a2 + 8) )
            {
              *((_BYTE *)a2 + 8) = 0;
              v12 = (*((_DWORD *)this + 23))-- == 1;
              if ( v12 && *((_BYTE *)this + 64) )
                CServiceModule::UpdateTabletHardwarePresenceStatus(this);
              CServiceModule::ShutdownDisabledPenProcesses(this);
            }
          }
          else if ( !*((_BYTE *)a2 + 8) )
          {
            *((_BYTE *)a2 + 8) = 1;
            ++*((_DWORD *)this + 23);
            CServiceModule::StartEnabledPenProcesses(this);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              138LL,
              &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
              "PENSERVICE_CServiceModule::_ProcessSessionEvents");
          }
          CServiceModule::OnUserDesktopSwitch(this, a2);
        }
      }
      else
      {
        CServiceModule::OnTabtipRequest(this, a2, 1);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          136LL,
          &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
      }
      CServiceModule::OnTabtipRequest(this, a2, 0);
    }
  }
}
