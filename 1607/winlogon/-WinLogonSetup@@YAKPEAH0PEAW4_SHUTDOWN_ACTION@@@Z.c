/*
 * XREFs of ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14005ECFC
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140018890 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14001BDF8 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14005B11C (-ExecuteSetup@@YAKPEAX@Z.c)
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14005B6BC (-SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x14005E774 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x14006B878 (-IsSetupInProgress@@YAHXZ.c)
 *     SetRespecializeFlag @ 0x14006B9F4 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x14006BBF8 (SetSetupType.c)
 *     WmsgSendMessage @ 0x14006C9F0 (WmsgSendMessage.c)
 */

__int64 __fastcall WinLogonSetup(int *a1, int *a2, enum _SHUTDOWN_ACTION *a3)
{
  DWORD LastError; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // r8
  char v11; // [rsp+40h] [rbp+8h] BYREF
  PWSTR Environment; // [rsp+48h] [rbp+10h] BYREF

  Environment = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x31u,
      (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids,
      g_fExecuteSetup);
  }
  *a2 = 0;
  if ( CreateEnvironment(&Environment) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids);
    }
    Environment = 0LL;
  }
  else
  {
    SetupBasicEnvironment(&Environment);
  }
  if ( !g_fWinPEMode && !(unsigned int)IsSetupInProgress() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids);
    }
    if ( !(unsigned int)ThemeWatchForStart()
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids,
        LastError);
    }
  }
  dword_140090518 = g_fWinPEMode;
  dword_140090514 = 1;
  v7 = ExecuteSetup(Environment);
  dword_140090514 = 0;
  v8 = CSession::TerminateAtJob((HANDLE *)qword_14008F950);
  if ( v8
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Cu, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v8);
  }
  if ( v7 )
  {
    SetRespecializeFlag((unsigned int)dword_1400902E8);
    SetSetupType((unsigned int)dword_1400902EC);
  }
  SetSetupShutdownActionWorker(a1, a2, a3);
  if ( !*a1 )
    WmsgSendMessage(0LL, 1361LL, v9, &v11);
  RtlDestroyEnvironment(Environment);
  return v7;
}
