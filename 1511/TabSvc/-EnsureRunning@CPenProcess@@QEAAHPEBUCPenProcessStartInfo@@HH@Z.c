/*
 * XREFs of ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001F60
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x1800017B0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001AE0 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z @ 0x180002560 (-GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z.c)
 *     ?GetManualOverride@@YAKXZ @ 0x180002598 (-GetManualOverride@@YAKXZ.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x180002834 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180004770 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B3D0 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18000B720 (_guard_check_icall_nop.c)
 *     WPP_SF_sd @ 0x180018EE8 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x180018FB0 (WPP_SF_sS.c)
 *     ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x180019794 (-CreateMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 *     WPP_SF_sSdS @ 0x180019F0C (WPP_SF_sSdS.c)
 *     WPP_SF_sdS @ 0x18001A024 (WPP_SF_sdS.c)
 */

__int64 __fastcall CPenProcess::EnsureRunning(
        CPenProcess *this,
        const struct CPenProcessStartInfo *a2,
        __int64 a3,
        int a4)
{
  HANDLE *v6; // r14
  unsigned int v7; // ebp
  void *v8; // rcx
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  CServiceModule *v12; // r10
  unsigned int ManualOverride; // eax
  int v14; // r8d
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  char LastError; // al
  void *MutexInSession; // rax
  DWORD ExitCode[8]; // [rsp+40h] [rbp-48h] BYREF

  if ( a2 )
  {
    *(_OWORD *)((char *)this + 8) = *(_OWORD *)a2;
    *((_QWORD *)this + 3) = *((_QWORD *)a2 + 2);
  }
  v6 = (HANDLE *)((char *)this + 1088);
  v7 = 0;
  v8 = (void *)*((_QWORD *)this + 136);
  if ( v8 )
  {
    ExitCode[0] = 0;
    if ( GetExitCodeProcess(v8, ExitCode) )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_sSdS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (_DWORD)this + 36,
          v10,
          v11,
          (__int64)this + 36,
          ExitCode[0],
          (__int64)this + 558);
        v12 = WPP_GLOBAL_Control;
      }
      if ( ExitCode[0] == 259 )
      {
        if ( v12 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x10) != 0 )
          WPP_SF_sS(
            *((_QWORD *)v12 + 2),
            25,
            (unsigned int)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
            (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
            (__int64)this + 558);
        return 1LL;
      }
      if ( ExitCode[0] == 22 || ExitCode[0] == 1073807364 )
      {
        if ( v12 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x10) != 0 )
          WPP_SF_sS(
            *((_QWORD *)v12 + 2),
            26,
            (unsigned int)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
            (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
            (__int64)this + 558);
        *((_DWORD *)this + 270) = 3;
        SH<void *,SH_HANDLE>::Reset(v6);
        SafeReleaseAndCloseMutex((void **)this + 137);
        goto LABEL_16;
      }
      if ( ExitCode[0] != 23 )
      {
        if ( ExitCode[0] == 24 )
        {
          if ( v12 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x10) != 0 )
            WPP_SF_sS(
              *((_QWORD *)v12 + 2),
              29,
              (unsigned int)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
              (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
              (__int64)this + 558);
          SH<void *,SH_HANDLE>::Reset(v6);
          if ( !a4 )
            return 0LL;
        }
        else if ( v12 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x10) != 0 )
        {
          WPP_SF_sdS(*((_QWORD *)v12 + 2), v9, v10, v11, ExitCode[0], (__int64)this + 558);
        }
        goto LABEL_16;
      }
      if ( v12 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x10) != 0 )
        WPP_SF_sS(
          *((_QWORD *)v12 + 2),
          27,
          (unsigned int)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 558);
      SH<void *,SH_HANDLE>::Reset(v6);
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
              (unsigned int)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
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
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23,
        (unsigned int)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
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
        (unsigned int)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
        (__int64)this + 558);
      return 1LL;
    }
    return 1LL;
  }
LABEL_16:
  ExitCode[2] = (unsigned __int8)byte_180024940;
  ExitCode[4] = GetSystemMetrics(67) != 0;
  ExitCode[5] = dword_180024944;
  ExitCode[6] = HIDWORD(qword_180024948);
  ManualOverride = GetManualOverride();
  ExitCode[3] = CPenProcessInfo::GetModifiedManualOverride(*(CPenProcessInfo **)this, ManualOverride);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32,
      (unsigned int)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
      (__int64)this + 558);
  if ( *v6 )
  {
    CloseHandle(*v6);
    *v6 = 0LL;
  }
  v15 = (void *)*((_QWORD *)this + 137);
  if ( v15 )
  {
    ReleaseMutex(v15);
    CloseHandle(*((HANDLE *)this + 137));
    *((_QWORD *)this + 137) = 0LL;
  }
  v16 = (void *)*((_QWORD *)this + 139);
  if ( v16 )
    ResetEvent(v16);
  v17 = (void *)*((_QWORD *)this + 140);
  if ( v17 )
    ResetEvent(v17);
  if ( (unsigned int)CPenProcess::CreateProcessW(this, *((void **)this + 138), v14) )
  {
    *((_DWORD *)this + 270) = 1;
    return 1;
  }
  return v7;
}
