/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x1800056F0
 * Callers:
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180002668 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180004DC4 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x1800058D0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180001180 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800012F0 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180001850 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800059BC (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005B70 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z @ 0x180005FE4 (-FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x180006640 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006780 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180018AC4 (WPP_SF_sD.c)
 *     WPP_SF_sll @ 0x180018B30 (WPP_SF_sll.c)
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        const struct CPenProcessInfo **this,
        unsigned int a2,
        enum _WTS_CONNECTSTATE_CLASS a3,
        int a4,
        int a5,
        int a6)
{
  CServiceModule *v10; // rcx
  CPenSession *v11; // rax
  CPenSession *v12; // rsi
  int v13; // r15d
  const struct CPenProcessInfo *v14; // rdx
  CServiceModule *v15; // rcx
  char active; // al
  int v17; // edx
  _BYTE v18[72]; // [rsp+30h] [rbp-48h] BYREF

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        42LL,
        &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        43,
        (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( (unsigned int)a3 > WTSConnected && (!a6 || a3 != WTSConnectQuery) )
  {
    if ( v10 == (CServiceModule *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_BYTE *)v10 + 28) & 0x10) == 0 )
      goto LABEL_25;
    v17 = 48;
LABEL_41:
    WPP_SF_sll(
      *((_QWORD *)v10 + 2),
      v17,
      a3,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2,
      a3,
      *(_QWORD *)v18,
      *(_QWORD *)&v18[8],
      *(_QWORD *)&v18[16]);
    goto LABEL_31;
  }
  v11 = CServiceModule::EnsurePenSession((CServiceModule *)this, a2);
  v12 = v11;
  if ( v11 )
  {
    if ( a2 )
    {
      v13 = 0;
      if ( !*((_DWORD *)this + 17) && (a3 & 0xFFFFFFFD) == 0 )
      {
        if ( (unsigned int)CPenSession::Initialize(v11) )
        {
          v13 = 1;
        }
        else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            44,
            (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            a2);
        }
      }
      if ( a3 == WTSActive || a6 && a3 == WTSConnectQuery || !a4 || a2 == WTSGetActiveConsoleSessionId() )
      {
        if ( !(unsigned int)CPenSession::SystemInitialize(v12)
          && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            45,
            (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            a2);
        }
        *(__m128i *)&v18[4] = _mm_load_si128((const __m128i *)&_xmm);
        *(_DWORD *)&v18[20] = 0;
        *(_DWORD *)v18 = 1;
        if ( *((_DWORD *)this + 17) )
        {
          CServiceModule::StartPenProcessAsSystem(
            (void **)this,
            this[69],
            v12,
            (const struct CPenProcessStartInfo *)v18);
        }
        else if ( *((_BYTE *)v12 + 9)
               && !CServiceModule::FindPenProcess((CServiceModule *)this, this[70], *((_DWORD *)v12 + 1)) )
        {
          CServiceModule::OnSystemTabtipRequest(v15, v12);
        }
        CServiceModule::_ProcessSessionEvents((CServiceModule *)&_Module, v12);
      }
      if ( !v13 || a3 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
          return;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
          goto LABEL_25;
        v17 = 46;
        goto LABEL_41;
      }
      v14 = this[68];
      *(_QWORD *)v18 = 0LL;
      *(_QWORD *)&v18[8] = 0LL;
      *(_QWORD *)&v18[16] = 1LL;
      CServiceModule::StartPenProcessAsUser((CServiceModule *)this, v14, v12, (const struct CPenProcessStartInfo *)v18);
    }
LABEL_31:
    v10 = WPP_GLOBAL_Control;
    goto LABEL_25;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      47,
      (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2);
    goto LABEL_31;
  }
LABEL_25:
  if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v10 + 2),
      49LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
}
