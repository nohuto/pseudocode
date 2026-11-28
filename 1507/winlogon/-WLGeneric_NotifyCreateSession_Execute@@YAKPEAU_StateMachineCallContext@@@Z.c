/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140015880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140004CF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WluiInformLogonUI @ 0x140009C38 (WluiInformLogonUI.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000A0D0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     SignalManagerSetSignal @ 0x14000A7F0 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     NotifyLoadConfiguration @ 0x140016DF0 (NotifyLoadConfiguration.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140018A60 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     IsThemesOnLogoffPresent @ 0x140029740 (IsThemesOnLogoffPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14004C940 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004CF20 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1)
{
  DWORD v1; // esi
  _QWORD *v2; // rdi
  __int64 v3; // r15
  __int64 v4; // rbx
  DWORD Configuration; // r12d
  __int64 v6; // rbx
  unsigned int v7; // eax
  DWORD LastError; // eax
  unsigned __int16 *v9; // r14
  unsigned int v10; // ecx
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // rbx
  __int64 result; // rax
  __int64 v14; // [rsp+20h] [rbp-48h]
  DWORD v15; // [rsp+70h] [rbp+8h]
  unsigned int v16; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int16 *String; // [rsp+80h] [rbp+18h] BYREF

  v1 = 0;
  v2 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, 0) || *(_DWORD *)(v2[2] + 232LL) )
    WluiInformLogonUI(1, 0);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
  }
  v3 = *(_QWORD *)(v2[2] + 152LL);
  v4 = *v2;
  Configuration = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v2 + 16LL));
  if ( !*(_QWORD *)(v4 + 128) )
    Configuration = NotifyLoadConfiguration(v3, v4 + 128);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v4 + 16));
  if ( !*(_QWORD *)(v4 + 128) )
    SetLastError(Configuration);
  v6 = *(_QWORD *)(v4 + 128);
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
    }
    v7 = InternalNotifyExecute(
           v6,
           0,
           0LL,
           (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
           v14,
           0LL);
    g_dwCreateSessionRet = v7;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, v7);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
      }
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnCreateSession_Start) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnCreateSession_Start, 0, 0LL);
      ThemesOnCreateSession();
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnCreateSession_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnCreateSession_Stop, 0, 0LL);
    }
  }
  else
  {
    LastError = GetLastError();
    v1 = LastError;
    v15 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, LastError);
    }
    v9 = MyFormatMessage(v1);
    if ( v9 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v10 = 30000;
      if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(v2[2] + 88LL) )
        v10 = -1;
      ToSetTimeout(v10);
      v11 = (unsigned __int16 *)&pPassword;
      v12 = String;
      if ( String )
        v11 = String;
      WlDisplayMessage(v11, v9, 0, &v16);
      ToResetTimeout();
      if ( v12 )
        UHHeapFree((LPVOID *)&String);
      LocalFree(v9);
      v1 = v15;
    }
  }
  if ( v1 )
    return WlStateMachineSetSignal(1u, 0LL);
  result = 13LL;
  if ( qword_140078D60 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_140078D60,
             0,
             **(_QWORD **)(qword_140078D60 + 32),
             0LL);
  return result;
}
