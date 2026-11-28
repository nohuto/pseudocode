/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009B60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000A520 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WluiInformLogonUI @ 0x1400143C0 (WluiInformLogonUI.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     NotifyLoadConfiguration @ 0x1400173A0 (NotifyLoadConfiguration.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018DB0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     IsThemesOnLogoffPresent @ 0x14002C104 (IsThemesOnLogoffPresent.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140066454 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140066B98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1, unsigned __int8 a2)
{
  DWORD v2; // esi
  CSession **v3; // rdi
  __int64 v4; // r15
  CSession *v5; // rbx
  DWORD Configuration; // r12d
  __int64 v7; // rbx
  unsigned int v8; // eax
  DWORD LastError; // eax
  unsigned __int16 *v10; // r14
  unsigned __int16 *String; // rbx
  BOOL IsBoundToConsole; // eax
  __int64 v13; // rcx
  const unsigned __int16 *v14; // rcx
  __int64 result; // rax
  __int128 v16; // [rsp+50h] [rbp-48h] BYREF
  __int64 v17; // [rsp+60h] [rbp-38h]
  unsigned int v18; // [rsp+A0h] [rbp+8h] BYREF
  unsigned __int16 *v19; // [rsp+A8h] [rbp+10h] BYREF

  v2 = 0;
  v3 = (CSession **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, a2) || *((_DWORD *)v3[2] + 56) )
    WluiInformLogonUI(1LL, 0LL, 0LL);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
  }
  v4 = *((_QWORD *)v3[2] + 19);
  v5 = *v3;
  Configuration = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v3 + 16));
  if ( !*((_QWORD *)v5 + 16) )
    Configuration = NotifyLoadConfiguration(v4, (char *)v5 + 128);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v5 + 16));
  if ( !*((_QWORD *)v5 + 16) )
    SetLastError(Configuration);
  v7 = *((_QWORD *)v5 + 16);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
    }
    v8 = InternalNotifyExecute(v7, 0LL, 0LL);
    g_dwCreateSessionRet = v8;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, v8);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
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
    v2 = LastError;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, LastError);
    }
    v10 = MyFormatMessage(v2);
    if ( v10 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v19 = String;
      IsBoundToConsole = CSession::IsBoundToConsole(v3[2]);
      v13 = 30000LL;
      if ( IsBoundToConsole )
        v13 = 0xFFFFFFFFLL;
      v16 = 0uLL;
      v17 = 0LL;
      ToSetTimeout(v13, &v16);
      v14 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v14 = String;
      WlDisplayMessage(v14, v10, 0, &v18);
      ToResetTimeout();
      if ( String )
        UHHeapFree(&v19);
      LocalFree(v10);
    }
  }
  if ( v2 )
    return WlStateMachineSetSignal(1LL, 0LL);
  result = 13LL;
  if ( qword_140097430 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
  return result;
}
