/*
 * XREFs of ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140012070
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     CreatePrimaryTerminal @ 0x1400257C0 (CreatePrimaryTerminal.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002CCA4 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall CSession::CreatePrimaryTerminal(CSession *this, struct _LUID *a2, int a3)
{
  DWORD PrimaryTerminal; // eax
  DWORD v6; // ebx
  DWORD LastError; // eax

  if ( a3 )
  {
LABEL_2:
    PrimaryTerminal = CreatePrimaryTerminal(
                        (char *)this + 96,
                        (char *)this + 104,
                        (char *)this + 128,
                        (char *)this + 120,
                        a2,
                        *((_DWORD *)this + 56));
    v6 = PrimaryTerminal;
    if ( PrimaryTerminal
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23LL,
        &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids,
        PrimaryTerminal);
    }
    *((_DWORD *)this + 36) = 0;
    return v6;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids);
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WaitForLSM_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WaitForLSM_Start, 0, 0LL);
  if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent() || (unsigned __int8)_WinStationWaitForConnect() )
  {
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WaitForLSM_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WaitForLSM_Stop, 0, 0LL);
    goto LABEL_2;
  }
  LastError = GetLastError();
  v6 = LastError;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids, LastError);
  }
  WLEventWrite(&WLEvt_WaitForLSM_Stop);
  return v6;
}
