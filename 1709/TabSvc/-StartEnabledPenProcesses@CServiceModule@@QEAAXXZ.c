/*
 * XREFs of ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180009014
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800014D0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001830 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800081C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180008E00 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     memset_0 @ 0x18000FAFC (memset_0.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 */

void __fastcall CServiceModule::StartEnabledPenProcesses(CServiceModule *this)
{
  CServiceModule *v2; // rcx
  __int64 v3; // rbx
  __int64 i; // rbx
  CServiceModule *v5; // rax
  __int64 v6; // rbx
  char LastError; // al
  int pCount; // [rsp+20h] [rbp-50h]
  __int16 v9; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v10[2]; // [rsp+32h] [rbp-3Eh] BYREF
  char v11; // [rsp+34h] [rbp-3Ch]
  __int16 v12; // [rsp+36h] [rbp-3Ah]
  __int128 v13; // [rsp+48h] [rbp-28h]
  int v14; // [rsp+5Ch] [rbp-14h]
  int v15; // [rsp+60h] [rbp-10h]
  DWORD v16; // [rsp+98h] [rbp+28h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+A0h] [rbp+30h] BYREF

  v2 = WPP_GLOBAL_Control;
  v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v3 )
  {
    memset_0(v10, 0, 0x36uLL);
    v9 = 56;
    v14 = 0x20000;
    v13 = MobTabEventGuid;
    v11 = 1;
    v12 = 1562;
    v15 = 1562;
    EtwLogTraceEvent(v3, &v9);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v2 + 2),
      39LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
  v16 = 0;
  if ( WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &v16) )
  {
    for ( i = 0LL; ppSessionInfo && (unsigned int)i < v16; i = (unsigned int)(i + 1) )
      CServiceModule::_StartPenProcessesWorker(
        (const struct CPenProcessInfo **)this,
        ppSessionInfo[i].SessionId,
        (unsigned int)ppSessionInfo[i].State,
        1,
        pCount,
        *((_DWORD *)this + 17));
    WTSFreeMemory(ppSessionInfo);
    goto LABEL_12;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    goto LABEL_16;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      40,
      (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::StartEnabledPenProcesses",
      LastError);
LABEL_12:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      41LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
    v5 = WPP_GLOBAL_Control;
  }
LABEL_16:
  v6 = *((_QWORD *)v5 + 7);
  if ( v6 )
  {
    memset_0(v10, 0, 0x36uLL);
    v14 = 0x20000;
    v9 = 56;
    v11 = 2;
    v13 = MobTabEventGuid;
    v12 = 1562;
    v15 = 1562;
    EtwLogTraceEvent(v6, &v9);
  }
}
