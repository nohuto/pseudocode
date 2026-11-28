/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005A10
 * Callers:
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180004FA0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180005090 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180005BC0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180001390 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180001980 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005CB0 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005E74 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x180006350 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x1800064A0 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z @ 0x18001824C (-FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z.c)
 *     WPP_SF_s @ 0x180018E8C (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180018EE8 (WPP_SF_sd.c)
 *     WPP_SF_sll @ 0x180019154 (WPP_SF_sll.c)
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        const struct CPenProcessInfo **this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6)
{
  CServiceModule *v10; // rbx
  CPenSession *v11; // rax
  CPenSession *v12; // rbp
  int v13; // r15d
  int v14; // r8d
  const struct CPenProcessInfo *v15; // rdx
  char active; // al
  CServiceModule *v17; // rcx
  _BYTE v18[72]; // [rsp+30h] [rbp-48h] BYREF

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        42LL,
        &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        43,
        (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( a3 > 1 && (!a6 || a3 != 2) )
  {
    if ( v10 == (CServiceModule *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_BYTE *)v10 + 28) & 0x10) == 0 )
      goto LABEL_28;
    WPP_SF_sll(
      *((_QWORD *)v10 + 2),
      48,
      a3,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2,
      a3);
    goto LABEL_24;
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
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            44,
            (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            a2);
        }
      }
      if ( a3 && (!a6 || a3 != 2) && a4 && a2 != WTSGetActiveConsoleSessionId() )
        goto LABEL_51;
      if ( !(unsigned int)CPenSession::SystemInitialize(v12) )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
        {
LABEL_19:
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
          else
          {
            if ( !*((_BYTE *)v12 + 9)
              || CServiceModule::FindPenProcess((CServiceModule *)this, this[70], *((_DWORD *)v12 + 1)) )
            {
LABEL_21:
              if ( !v13 || a3 )
              {
                if ( v10 == (CServiceModule *)&WPP_GLOBAL_Control )
                  return;
                if ( (*((_BYTE *)v10 + 28) & 0x10) == 0 )
                  goto LABEL_28;
                WPP_SF_sll(
                  *((_QWORD *)v10 + 2),
                  46,
                  v14,
                  (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
                  a2,
                  a3);
              }
              else
              {
                v15 = this[68];
                *(_QWORD *)v18 = 0LL;
                *(_QWORD *)&v18[8] = 0LL;
                *(_QWORD *)&v18[16] = 1LL;
                CServiceModule::StartPenProcessAsUser(
                  (CServiceModule *)this,
                  v15,
                  v12,
                  (const struct CPenProcessStartInfo *)v18);
              }
              goto LABEL_24;
            }
            CServiceModule::OnSystemTabtipRequest(v17, v12);
          }
LABEL_51:
          v10 = WPP_GLOBAL_Control;
          goto LABEL_21;
        }
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          45,
          (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
          a2);
      }
      v10 = WPP_GLOBAL_Control;
      goto LABEL_19;
    }
LABEL_24:
    v10 = WPP_GLOBAL_Control;
    goto LABEL_28;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      47,
      (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2);
    goto LABEL_24;
  }
LABEL_28:
  if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v10 + 2),
      49LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
}
