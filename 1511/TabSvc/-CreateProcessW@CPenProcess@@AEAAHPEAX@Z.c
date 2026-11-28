/*
 * XREFs of ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001AE0
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x1800017B0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001F60 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     ?System@Sids@ATL@@YA?AVCSid@2@XZ @ 0x1800021A4 (-System@Sids@ATL@@YA-AVCSid@2@XZ.c)
 *     ?CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x1800023F0 (-CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x1800025F0 (-StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z.c)
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180002A4C (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800046F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000AE1C (--_V@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000B3D0 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18000B720 (_guard_check_icall_nop.c)
 *     memset_0 @ 0x18000BD62 (memset_0.c)
 *     WPP_SF_sd @ 0x180018EE8 (WPP_SF_sd.c)
 *     WPP_SF_sSSS @ 0x180019D9C (WPP_SF_sSSS.c)
 */

__int64 __fastcall CPenProcess::CreateProcessW(CPenProcess *this, void *a2, int a3)
{
  void *v3; // rsi
  CTabTipProcessInfo *v5; // rbx
  __int64 (__fastcall *v6)(CTabTipProcessInfo *__hidden, unsigned __int16 **, struct CommandLineData *); // rdi
  int v7; // eax
  WCHAR *v8; // rdi
  int v9; // r8d
  char *v10; // r9
  __int64 v11; // rcx
  __int128 *v12; // rax
  CPenProcess *v13; // rax
  __int64 v14; // rdx
  int v15; // ebx
  PSID *v16; // r14
  __int64 v17; // rax
  bool v18; // r12
  __int64 v19; // r15
  __int64 v20; // r15
  __int64 v21; // r15
  __int64 v22; // r15
  unsigned int v23; // ebx
  void *v24; // rcx
  LPWSTR v26; // rdx
  char LastError; // al
  char v28; // al
  DWORD TokenInformationLength; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR lpApplicationName; // [rsp+68h] [rbp-98h] BYREF
  LPWSTR lpCommandLine; // [rsp+70h] [rbp-90h] BYREF
  LPVOID Environment; // [rsp+78h] [rbp-88h] BYREF
  void *v33; // [rsp+80h] [rbp-80h]
  LPWSTR StringSid; // [rsp+88h] [rbp-78h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v36[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+BCh] [rbp-44h]
  __int64 v39; // [rsp+C0h] [rbp-40h]
  _STARTUPINFOW StartupInfo; // [rsp+D0h] [rbp-30h] BYREF
  DWORD *SubAuthority; // [rsp+140h] [rbp+40h] BYREF
  __int64 v42; // [rsp+198h] [rbp+98h]
  __int64 v43; // [rsp+1A0h] [rbp+A0h]
  __int64 v44; // [rsp+1A8h] [rbp+A8h]
  __int64 v45; // [rsp+1B0h] [rbp+B0h]
  __int128 v46; // [rsp+1C0h] [rbp+C0h] BYREF
  wchar_t v47; // [rsp+1D0h] [rbp+D0h]
  _BYTE v48[510]; // [rsp+1D2h] [rbp+D2h] BYREF
  unsigned __int16 v49; // [rsp+3D0h] [rbp+2D0h] BYREF
  _BYTE v50[526]; // [rsp+3D2h] [rbp+2D2h] BYREF

  v33 = a2;
  TokenInformationLength = 0;
  v3 = a2;
  lpApplicationName = 0LL;
  lpCommandLine = 0LL;
  if ( (unsigned int)StringAllocateAndCopyCore(
                       (unsigned __int16 **)&lpApplicationName,
                       (unsigned __int16 *)this + 18,
                       a3) )
    return 0LL;
  v5 = *(CTabTipProcessInfo **)this;
  v36[0] = *((_QWORD *)this + 139);
  v36[1] = *((_QWORD *)this + 140);
  v37 = *((_DWORD *)this + 3);
  v38 = *((_DWORD *)this + 5);
  v6 = *(__int64 (__fastcall **)(CTabTipProcessInfo *__hidden, unsigned __int16 **, struct CommandLineData *))(*(_QWORD *)v5 + 32LL);
  if ( v6 == CTabTipProcessInfo::CommandLine )
    v7 = CTabTipProcessInfo::CommandLine(v5, (unsigned __int16 **)&lpCommandLine, (struct CommandLineData *)v36);
  else
    v7 = v6(v5, (unsigned __int16 **)&lpCommandLine, (struct CommandLineData *)v36);
  if ( !v7 )
  {
    operator delete[]((void *)lpApplicationName);
    return 0LL;
  }
  v8 = (WCHAR *)lpApplicationName;
  if ( !lpApplicationName )
    return 0LL;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  StartupInfo.cb = 104;
  v46 = *(_OWORD *)L"winsta0\\";
  v47 = aWinsta0[8];
  memset_0(v48, 0, 0x1F6uLL);
  v11 = 260LL;
  v12 = &v46;
  while ( *(_WORD *)v12 )
  {
    v12 = (__int128 *)((char *)v12 + 2);
    if ( !--v11 )
      goto LABEL_16;
  }
  v39 = 260 - v11;
  v13 = (CPenProcess *)((char *)&v46 + 2 * (260 - v11));
  v14 = 2147483646LL;
  v10 = (char *)((CPenProcess *)((char *)this + 558) - v13);
  while ( v14 )
  {
    v9 = *(unsigned __int16 *)((char *)v13 + (_QWORD)v10);
    if ( !(_WORD)v9 )
      break;
    *(_WORD *)v13 = v9;
    --v14;
    v13 = (CPenProcess *)((char *)v13 + 2);
    if ( !--v11 )
    {
      v13 = (CPenProcess *)((char *)v13 - 2);
      break;
    }
  }
  *(_WORD *)v13 = 0;
LABEL_16:
  StartupInfo.lpDesktop = (LPWSTR)&v46;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    v26 = (LPWSTR)L"<no command line>";
    if ( lpCommandLine )
      v26 = lpCommandLine;
    WPP_SF_sSSS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)v26,
      v9,
      (_DWORD)v10,
      (__int64)v8,
      (__int64)this + 558,
      (__int64)v26);
  }
  Environment = 0LL;
  if ( !CreateEnvironmentBlock(&Environment, v3, 0)
    && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17,
      (unsigned int)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::CreateProcessW",
      LastError);
  }
  v49 = 0;
  memset_0(v50, 0, 0x206uLL);
  TokenInformationLength = 0;
  StringSid = 0LL;
  v15 = -2147467259;
  GetTokenInformation(v3, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( GetLastError() == 122 )
  {
    v16 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
    if ( v16 )
    {
      if ( GetTokenInformation(v3, TokenUser, v16, TokenInformationLength, &TokenInformationLength) )
      {
        v17 = ATL::Sids::System(&SubAuthority);
        v18 = !EqualSid(*v16, (PSID)(v17 + 8)) && ConvertSidToStringSidW(*v16, &StringSid);
        v19 = v45;
        SubAuthority = ATL::Sids::SecurityNTAuthority.SubAuthority;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v45 - 8), 0xFFFFFFFF) <= 1 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v19 - 24) + 8LL))(*(_QWORD *)(v19 - 24), v19 - 24);
          v15 = -2147467259;
        }
        v20 = v44;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 - 8), 0xFFFFFFFF) <= 1 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v20 - 24) + 8LL))(*(_QWORD *)(v20 - 24), v20 - 24);
          v15 = -2147467259;
        }
        v21 = v43;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v43 - 8), 0xFFFFFFFF) <= 1 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v21 - 24) + 8LL))(*(_QWORD *)(v21 - 24), v21 - 24);
          v15 = -2147467259;
        }
        v22 = v42;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v42 - 8), 0xFFFFFFFF) <= 1 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v22 - 24) + 8LL))(*(_QWORD *)(v22 - 24), v22 - 24);
          v15 = -2147467259;
        }
        if ( v18 )
          v15 = StringCchCopyW(&v49, 0x104uLL, (const unsigned __int16 *)StringSid);
        v3 = v33;
        v8 = (WCHAR *)lpApplicationName;
      }
      LocalFree(v16);
      if ( v15 >= 0 )
        CreateACLedTabtipRegKey(&v49);
    }
  }
  v23 = CreateProcessAsUserW(
          v3,
          v8,
          lpCommandLine,
          0LL,
          0LL,
          1,
          0x480u,
          Environment,
          0LL,
          &StartupInfo,
          &ProcessInformation);
  if ( Environment )
    DestroyEnvironmentBlock(Environment);
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    ProcessInformation.hThread = 0LL;
  }
  operator delete[](v8);
  operator delete[](lpCommandLine);
  if ( v23 )
  {
    v24 = (void *)*((_QWORD *)this + 136);
    if ( v24 )
      CloseHandle(v24);
    *((_QWORD *)this + 136) = ProcessInformation.hProcess;
    return v23;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v28 = GetLastError();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18,
        (unsigned int)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::CreateProcessW",
        v28);
    }
    return 0LL;
  }
}
