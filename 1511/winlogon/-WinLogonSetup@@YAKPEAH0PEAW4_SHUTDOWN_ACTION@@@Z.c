/*
 * XREFs of ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14004C924
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14000A2A8 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x1400188B0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140048D34 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140049288 (-SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x14004C3B0 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x1400598DC (-IsSetupInProgress@@YAHXZ.c)
 *     sub_140059A58 @ 0x140059A58 (sub_140059A58.c)
 *     sub_140059C5C @ 0x140059C5C (sub_140059C5C.c)
 *     WmsgSendMessage @ 0x14005AA10 (WmsgSendMessage.c)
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
      (__int64)&WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids,
      g_fExecuteSetup);
  }
  *a2 = 0;
  if ( CreateEnvironment(&Environment) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids);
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
        (__int64)&WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids,
        LastError);
    }
  }
  dword_14007A164 = g_fWinPEMode;
  dword_14007A160 = 1;
  v7 = ExecuteSetup(Environment);
  dword_14007A160 = 0;
  v8 = CSession::TerminateAtJob((HANDLE *)qword_140079660);
  if ( v8
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x64u, (__int64)&WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids, v8);
  }
  if ( v7 )
  {
    sub_140059A58((unsigned int)dword_140079EE4);
    sub_140059C5C((unsigned int)dword_140079EE0);
  }
  SetSetupShutdownActionWorker(a1, a2, a3);
  if ( !*a1 )
    WmsgSendMessage(0LL, 1361LL, v9, &v11);
  RtlDestroyEnvironment(Environment);
  return v7;
}
