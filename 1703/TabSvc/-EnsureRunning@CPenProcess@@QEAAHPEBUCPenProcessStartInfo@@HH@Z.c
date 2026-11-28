/*
 * XREFs of ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001E20
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001620 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     ?Restart@CPenProcess@@QEAAHXZ @ 0x180001D90 (-Restart@CPenProcess@@QEAAHXZ.c)
 *     ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z @ 0x180002338 (-GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z.c)
 *     ?GetManualOverride@@YAKXZ @ 0x180002360 (-GetManualOverride@@YAKXZ.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x180002A00 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180002C70 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B400 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000BC10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sS @ 0x180018970 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x180018AC4 (WPP_SF_sD.c)
 *     ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x18001910C (-CreateMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 *     WPP_SF_sSdS @ 0x1800197AC (WPP_SF_sSdS.c)
 *     WPP_SF_sdS @ 0x180019884 (WPP_SF_sdS.c)
 */

__int64 __fastcall CPenProcess::EnsureRunning(
        CPenProcess *this,
        const struct CPenProcessStartInfo *a2,
        __int64 a3,
        int a4)
{
  void *v6; // rcx
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  CServiceModule *v10; // r10
  unsigned int ManualOverride; // eax
  __int64 v12; // rdx
  int v13; // r8d
  char LastError; // al
  void *MutexInSession; // rax
  DWORD ExitCode[8]; // [rsp+40h] [rbp-48h] BYREF

  if ( a2 )
  {
    *(_OWORD *)((char *)this + 8) = *(_OWORD *)a2;
    *((_QWORD *)this + 3) = *((_QWORD *)a2 + 2);
  }
  v6 = (void *)*((_QWORD *)this + 136);
  if ( v6 )
  {
    ExitCode[0] = 0;
    if ( GetExitCodeProcess(v6, ExitCode) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_sSdS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v7,
          v8,
          v9,
          (__int64)this + 36,
          ExitCode[0],
          (__int64)this + 558);
        v10 = WPP_GLOBAL_Control;
      }
      if ( ExitCode[0] == 259 )
      {
        if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
          WPP_SF_sS(
            *((_QWORD *)v10 + 2),
            25,
            (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
            (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
            (__int64)this + 558);
        return 1LL;
      }
      if ( ExitCode[0] == 22 || ExitCode[0] == 1073807364 )
      {
        if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
          WPP_SF_sS(
            *((_QWORD *)v10 + 2),
            26,
            (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
            (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
            (__int64)this + 558);
        *((_DWORD *)this + 270) = 3;
        SH<void *,SH_HANDLE>::Reset((char *)this + 1088);
        SafeReleaseAndCloseMutex((void **)this + 137);
        goto LABEL_16;
      }
      if ( ExitCode[0] != 23 )
      {
        if ( ExitCode[0] == 24 )
        {
          if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
            WPP_SF_sS(
              *((_QWORD *)v10 + 2),
              29,
              (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
              (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
              (__int64)this + 558);
          SH<void *,SH_HANDLE>::Reset((char *)this + 1088);
          if ( !a4 )
            return 0LL;
        }
        else if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
        {
          WPP_SF_sdS(*((_QWORD *)v10 + 2), v7, v8, v9, ExitCode[0], (__int64)this + 558);
        }
        goto LABEL_16;
      }
      if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
        WPP_SF_sS(
          *((_QWORD *)v10 + 2),
          27,
          (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 558);
      SH<void *,SH_HANDLE>::Reset((char *)this + 1088);
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this) )
      {
        MutexInSession = CPenProcess::CreateMutexInSession(this);
        *((_QWORD *)this + 137) = MutexInSession;
        if ( !MutexInSession )
        {
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_sS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              28,
              (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
              (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
              (__int64)this + 558);
          }
          goto LABEL_16;
        }
        return 1LL;
      }
    }
    else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23,
        (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
        LastError);
    }
    return 0LL;
  }
  if ( *((_QWORD *)this + 137) )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        31,
        (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
        (__int64)this + 558);
      return 1LL;
    }
    return 1LL;
  }
LABEL_16:
  ExitCode[2] = (unsigned __int8)byte_180023940;
  ExitCode[4] = GetSystemMetrics(67) != 0;
  ExitCode[5] = dword_180023944;
  ExitCode[6] = HIDWORD(qword_180023948);
  ManualOverride = GetManualOverride();
  ExitCode[3] = CPenProcessInfo::GetModifiedManualOverride(*(CPenProcessInfo **)this, ManualOverride);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32,
      (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
      (__int64)this + 558);
  return CPenProcess::Restart(this, v12, v13);
}
