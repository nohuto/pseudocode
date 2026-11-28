/*
 * XREFs of ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140019618
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     CreatePrimaryTerminal @ 0x140014B50 (CreatePrimaryTerminal.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall CSession::CreatePrimaryTerminal(CSession *this, struct _LUID *a2, int a3)
{
  DWORD PrimaryTerminal; // eax
  DWORD v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  DWORD LastError; // eax

  if ( a3 )
    goto LABEL_2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids);
  }
  WLEventWrite(&WLEvt_WaitForLSM_Start);
  if ( !(unsigned __int8)IsWinStationGetAllUserSessionsPresent(v8, v7) || (unsigned __int8)_WinStationWaitForConnect() )
  {
    WLEventWrite(&WLEvt_WaitForLSM_Stop);
LABEL_2:
    PrimaryTerminal = CreatePrimaryTerminal(
                        (HWINSTA *)this + 12,
                        (void **)this + 13,
                        (HDESK *)this + 16,
                        (HANDLE *)this + 15,
                        (__int64)a2,
                        *((_DWORD *)this + 58));
    v6 = PrimaryTerminal;
    if ( PrimaryTerminal
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        22LL,
        &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids,
        PrimaryTerminal);
    }
    *((_DWORD *)this + 36) = 0;
    return v6;
  }
  LastError = GetLastError();
  v6 = LastError;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids, LastError);
  }
  WLEventWrite(&WLEvt_WaitForLSM_Stop);
  return v6;
}
