/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180008E00
 * Callers:
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x18000419C (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x1800085F4 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180009014 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800014D0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800016A0 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180001CE0 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180007B08 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180009100 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180009320 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x1800099A0 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180009AE0 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z @ 0x18000E808 (-FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 *     WPP_SF_sll @ 0x180021FD4 (WPP_SF_sll.c)
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        const struct CPenProcessInfo **this,
        unsigned int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6)
{
  unsigned int v7; // ebx
  CServiceModule *v10; // rcx
  CPenSession *v11; // rax
  CPenSession *v12; // rdi
  int v13; // r15d
  __int64 v14; // rdx
  __int64 v15; // rcx
  const struct CPenProcessInfo *v16; // rdx
  const struct CPenProcessInfo *v17; // rdx
  CServiceModule *v18; // rcx
  char active; // al
  int v20; // edx
  _BYTE v21[72]; // [rsp+30h] [rbp-48h] BYREF

  v7 = a3;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        42LL,
        &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        43,
        (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( v7 > 1 && (!a6 || v7 != 2) )
  {
    if ( v10 == (CServiceModule *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_BYTE *)v10 + 28) & 0x10) == 0 )
      goto LABEL_29;
    v20 = 48;
    goto LABEL_41;
  }
  v11 = CServiceModule::EnsurePenSession((CServiceModule *)this, a2);
  v12 = v11;
  if ( v11 )
  {
    if ( a2 )
    {
      v13 = 0;
      if ( !*((_DWORD *)this + 17) && (v7 & 0xFFFFFFFD) == 0 )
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
            (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            a2);
        }
      }
      if ( !v7 || a6 && v7 == 2 || !a4 || a2 == WTSGetActiveConsoleSessionId() )
      {
        if ( !(unsigned int)CPenSession::SystemInitialize(v12)
          && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            45,
            (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            a2);
        }
        *(__m128i *)&v21[4] = _mm_load_si128((const __m128i *)&_xmm);
        *(_DWORD *)&v21[20] = 0;
        *(_DWORD *)v21 = 1;
        if ( *((_DWORD *)this + 17) )
        {
          CServiceModule::StartPenProcessAsSystem(
            (void **)this,
            this[69],
            v12,
            (const struct CPenProcessStartInfo *)v21);
        }
        else if ( *((_BYTE *)v12 + 9)
               && !CServiceModule::FindPenProcess((CServiceModule *)this, this[70], *((_DWORD *)v12 + 1)) )
        {
          CServiceModule::OnSystemTabtipRequest(v18, v12);
        }
        CServiceModule::_ProcessSessionEvents((CServiceModule *)&_Module, v12);
      }
      if ( !v13 || v7 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
          return;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
          goto LABEL_29;
        v20 = 46;
LABEL_41:
        WPP_SF_sll(
          *((_QWORD *)v10 + 2),
          v20,
          a3,
          (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
          a2,
          v7,
          *(_QWORD *)v21,
          *(_QWORD *)&v21[8],
          *(_QWORD *)&v21[16]);
        goto LABEL_25;
      }
      wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsageToService(v15, v14, a3);
      v16 = this[71];
      *(_QWORD *)v21 = 0LL;
      *(_QWORD *)&v21[8] = 0LL;
      *(_QWORD *)&v21[16] = 1LL;
      CServiceModule::StartPenProcessAsUser((CServiceModule *)this, v16, v12, (const struct CPenProcessStartInfo *)v21);
      v17 = this[68];
      *(_QWORD *)v21 = 0LL;
      *(_QWORD *)&v21[8] = 0LL;
      *(_QWORD *)&v21[16] = 1LL;
      CServiceModule::StartPenProcessAsUser((CServiceModule *)this, v17, v12, (const struct CPenProcessStartInfo *)v21);
    }
LABEL_25:
    v10 = WPP_GLOBAL_Control;
    goto LABEL_29;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      47,
      (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2);
    goto LABEL_25;
  }
LABEL_29:
  if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v10 + 2),
      49LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
}
