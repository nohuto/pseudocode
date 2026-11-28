/*
 * XREFs of ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14001CD70
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     CreatePrimaryTerminal @ 0x14001E480 (CreatePrimaryTerminal.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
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
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23LL,
        &WPP_ded91a18edb135e9aa63821549482af8_Traceguids,
        PrimaryTerminal);
    }
    *((_DWORD *)this + 36) = 0;
    return v6;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_ded91a18edb135e9aa63821549482af8_Traceguids);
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
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_ded91a18edb135e9aa63821549482af8_Traceguids, LastError);
  }
  WLEventWrite(&WLEvt_WaitForLSM_Stop);
  return v6;
}
