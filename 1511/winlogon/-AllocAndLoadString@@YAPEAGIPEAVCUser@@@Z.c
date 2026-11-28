/*
 * XREFs of ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D970 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EEA0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000FF90 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010A60 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018C70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14001BB00 (WinMain.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001DBC0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14001F250 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140020F10 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400387A0 (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003E0A0 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003F260 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003F4F0 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400400B0 (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400418C0 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140043B10 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140046A20 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x14004A3BC (-GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14004D768 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14004E518 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x14002C2A2 (memcpy_0.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

unsigned __int16 *__fastcall AllocAndLoadString(unsigned __int16 a1, HANDLE *a2)
{
  void *v2; // rbp
  int v3; // r14d
  HRSRC Resource; // rax
  HGLOBAL v6; // rax
  _WORD *v7; // rax
  char *v8; // rbx
  unsigned __int16 v9; // si
  int i; // edi
  __int64 v11; // rax
  HANDLE ProcessHeap; // rax
  void *v13; // rax
  DWORD LastError; // eax
  DWORD v16; // ebx
  CMachine *v17; // rcx
  DWORD v18; // eax

  v2 = 0LL;
  v3 = 0;
  if ( a2 )
  {
    if ( NtCurrentTeb()->IsImpersonating )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
      }
    }
    else
    {
      if ( ImpersonateLoggedOnUser(a2[17]) )
        goto LABEL_4;
      LastError = GetLastError();
      v16 = LastError;
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids, LastError);
        v17 = WPP_GLOBAL_Control;
      }
      if ( !v16 )
      {
LABEL_4:
        v3 = 1;
      }
      else if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 1) != 0 && *((_BYTE *)v17 + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)v17 + 2), 20LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids, v16);
      }
    }
  }
  Resource = FindResourceExW(0LL, (LPCWSTR)6, (LPCWSTR)((a1 >> 4) + 1), 0);
  if ( Resource )
  {
    v6 = LoadResource(0LL, Resource);
    if ( v6 )
    {
      v7 = LockResource(v6);
      if ( v7 )
      {
        v8 = (char *)(v7 + 1);
        v9 = *v7;
        for ( i = a1 & 0xF; i; --i )
        {
          v11 = v9;
          v9 = *(_WORD *)&v8[2 * v9];
          v8 += 2 * v11 + 2;
        }
        ProcessHeap = GetProcessHeap();
        v13 = HeapAlloc(ProcessHeap, 8u, 2LL * (v9 + 1));
        v2 = v13;
        if ( v13 )
          memcpy_0(v13, v8, 2LL * v9);
      }
    }
  }
  if ( v3 )
  {
    if ( !RevertToSelf() )
    {
      v18 = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids, v18);
      }
    }
  }
  return (unsigned __int16 *)v2;
}
