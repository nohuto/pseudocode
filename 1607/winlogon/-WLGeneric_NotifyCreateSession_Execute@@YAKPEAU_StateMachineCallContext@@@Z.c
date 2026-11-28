/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400085B0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000BDA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WluiInformLogonUI @ 0x14000C5FC (WluiInformLogonUI.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     NotifyLoadConfiguration @ 0x14000F2B0 (NotifyLoadConfiguration.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14001CCDC (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     IsThemesOnLogoffPresent @ 0x14002C720 (IsThemesOnLogoffPresent.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14006000C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400605CC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1)
{
  DWORD v1; // esi
  CSession **v2; // rdi
  __int64 v3; // r15
  CSession *v4; // rbx
  DWORD Configuration; // r12d
  __int64 v6; // rbx
  unsigned int v7; // eax
  DWORD LastError; // eax
  unsigned __int16 *v9; // r14
  unsigned __int16 *String; // rbx
  int IsBoundToConsole; // eax
  unsigned int v12; // ecx
  const unsigned __int16 *v13; // rcx
  __int64 result; // rax
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v16; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (CSession **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, 0) || *((_DWORD *)v2[2] + 56) )
    WluiInformLogonUI(1LL, 0LL, 0LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
  }
  v3 = *((_QWORD *)v2[2] + 19);
  v4 = *v2;
  Configuration = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
  if ( !*((_QWORD *)v4 + 16) )
    Configuration = NotifyLoadConfiguration(v3, (char *)v4 + 128);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v4 + 16));
  if ( !*((_QWORD *)v4 + 16) )
    SetLastError(Configuration);
  v6 = *((_QWORD *)v4 + 16);
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
    }
    v7 = InternalNotifyExecute(v6, 0LL, 0LL);
    g_dwCreateSessionRet = v7;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids, v7);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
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
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids, LastError);
    }
    v9 = MyFormatMessage(v1);
    if ( v9 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v16 = String;
      IsBoundToConsole = CSession::IsBoundToConsole(v2[2]);
      v12 = 30000;
      if ( IsBoundToConsole )
        v12 = -1;
      ToSetTimeout(v12);
      v13 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v13 = String;
      WlDisplayMessage(v13, v9, 0, &v15);
      ToResetTimeout();
      if ( String )
        UHHeapFree(&v16);
      LocalFree(v9);
    }
  }
  if ( v1 )
    return WlStateMachineSetSignal(1LL, 0LL);
  result = 13LL;
  if ( qword_140090060 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140090060);
  return result;
}
