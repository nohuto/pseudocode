/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000FF90
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     NotifyLoadConfiguration @ 0x14000B8D0 (NotifyLoadConfiguration.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140010800 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400114B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x14001D95C (WluiInformLogonUI.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001F630 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14001F740 (-ToSetTimeout@@YAKK@Z.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     IsThemesOnLogoffPresent @ 0x14002A800 (IsThemesOnLogoffPresent.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14004DE00 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004E460 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1)
{
  DWORD v1; // esi
  _QWORD *v2; // rdi
  const WCHAR *v3; // r15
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
  DWORD v14; // [rsp+70h] [rbp+8h]
  unsigned int v15; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int16 *String; // [rsp+80h] [rbp+18h] BYREF

  v1 = 0;
  v2 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, 0) || *(_DWORD *)(v2[2] + 232LL) )
    WluiInformLogonUI(1LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
  }
  v3 = *(const WCHAR **)(v2[2] + 152LL);
  v4 = *v2;
  Configuration = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v2 + 16LL));
  if ( !*(_QWORD *)(v4 + 128) )
    Configuration = NotifyLoadConfiguration(v3, (PTP_TIMER **)(v4 + 128));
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
    }
    v7 = InternalNotifyExecute(v6, 0LL, 0LL);
    g_dwCreateSessionRet = v7;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids, v7);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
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
    v14 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids, LastError);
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
      WlDisplayMessage(v11, v9, 0, &v15);
      ToResetTimeout();
      if ( v12 )
        UHHeapFree(&String);
      LocalFree(v9);
      v1 = v14;
    }
  }
  if ( v1 )
    return WlStateMachineSetSignal(1LL, 0LL);
  result = 13LL;
  if ( qword_140079D30 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140079D30);
  return result;
}
