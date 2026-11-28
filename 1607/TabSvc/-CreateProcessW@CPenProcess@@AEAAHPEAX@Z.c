/*
 * XREFs of ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001B00
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001700 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?Restart@CPenProcess@@QEAAHXZ @ 0x180001A70 (-Restart@CPenProcess@@QEAAHXZ.c)
 * Callees:
 *     ?System@Sids@ATL@@YA?AVCSid@2@XZ @ 0x1800020F0 (-System@Sids@ATL@@YA-AVCSid@2@XZ.c)
 *     ?CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x180002420 (-CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x180002540 (-StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z.c)
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x1800029CC (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180004680 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000AE50 (--_V@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000B3E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BD42 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000BD70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sD @ 0x180018928 (WPP_SF_sD.c)
 *     WPP_SF_sSSS @ 0x18001978C (WPP_SF_sSSS.c)
 */

__int64 __fastcall CPenProcess::CreateProcessW(CPenProcess *this, void *a2, int a3)
{
  CTabTipProcessInfo *v5; // rcx
  __int64 (__fastcall *v6)(CTabTipProcessInfo *__hidden, unsigned __int16 **, struct CommandLineData *); // rax
  int v7; // eax
  WCHAR *v8; // rsi
  int v9; // r8d
  char *v10; // r9
  __int64 v11; // rcx
  __int128 *v12; // rax
  CPenProcess *v13; // rax
  __int64 v14; // rdx
  int v15; // r15d
  PSID *v16; // rdi
  __int64 v17; // rax
  bool v18; // si
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  _QWORD *v22; // rdx
  unsigned int v23; // ebx
  void *v24; // rcx
  LPWSTR v26; // rdx
  char LastError; // al
  char v28; // al
  DWORD TokenInformationLength; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR lpApplicationName; // [rsp+68h] [rbp-98h] BYREF
  LPWSTR lpCommandLine; // [rsp+70h] [rbp-90h] BYREF
  LPVOID Environment; // [rsp+78h] [rbp-88h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp-80h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v35[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v36; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+B4h] [rbp-4Ch]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  _STARTUPINFOW StartupInfo; // [rsp+C0h] [rbp-40h] BYREF
  void **v40; // [rsp+130h] [rbp+30h] BYREF
  __int64 v41; // [rsp+188h] [rbp+88h]
  __int64 v42; // [rsp+190h] [rbp+90h]
  __int64 v43; // [rsp+198h] [rbp+98h]
  __int64 v44; // [rsp+1A0h] [rbp+A0h]
  __int128 v45; // [rsp+1B0h] [rbp+B0h] BYREF
  wchar_t v46; // [rsp+1C0h] [rbp+C0h]
  _BYTE v47[510]; // [rsp+1C2h] [rbp+C2h] BYREF
  unsigned __int16 v48[264]; // [rsp+3C0h] [rbp+2C0h] BYREF

  TokenInformationLength = 0;
  lpApplicationName = 0LL;
  lpCommandLine = 0LL;
  if ( (unsigned int)StringAllocateAndCopyCore(
                       (unsigned __int16 **)&lpApplicationName,
                       (unsigned __int16 *)this + 18,
                       a3) )
    return 0LL;
  v5 = *(CTabTipProcessInfo **)this;
  v35[0] = *((_QWORD *)this + 139);
  v35[1] = *((_QWORD *)this + 140);
  v36 = *((_DWORD *)this + 3);
  v37 = *((_DWORD *)this + 5);
  v6 = *(__int64 (__fastcall **)(CTabTipProcessInfo *__hidden, unsigned __int16 **, struct CommandLineData *))(*(_QWORD *)v5 + 32LL);
  if ( v6 == CTabTipProcessInfo::CommandLine )
    v7 = CTabTipProcessInfo::CommandLine(v5, (unsigned __int16 **)&lpCommandLine, (struct CommandLineData *)v35);
  else
    v7 = v6(v5, (unsigned __int16 **)&lpCommandLine, (struct CommandLineData *)v35);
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
  v45 = *(_OWORD *)L"winsta0\\";
  v46 = aWinsta0[8];
  memset_0(v47, 0, 0x1F6uLL);
  v11 = 260LL;
  v12 = &v45;
  while ( *(_WORD *)v12 )
  {
    v12 = (__int128 *)((char *)v12 + 2);
    if ( !--v11 )
      goto LABEL_16;
  }
  v38 = 260 - v11;
  v13 = (CPenProcess *)((char *)&v45 + 2 * (260 - v11));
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
  StartupInfo.lpDesktop = (LPWSTR)&v45;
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
  if ( !CreateEnvironmentBlock(&Environment, a2, 0)
    && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17,
      (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::CreateProcessW",
      LastError);
  }
  memset_0(v48, 0, 0x208uLL);
  TokenInformationLength = 0;
  StringSid = 0LL;
  v15 = -2147467259;
  GetTokenInformation(a2, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( GetLastError() == 122 )
  {
    v16 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
    if ( v16 )
    {
      if ( GetTokenInformation(a2, TokenUser, v16, TokenInformationLength, &TokenInformationLength) )
      {
        v17 = ATL::Sids::System(&v40);
        v18 = !EqualSid(*v16, (PSID)(v17 + 8)) && ConvertSidToStringSidW(*v16, &StringSid);
        v19 = (_QWORD *)(v44 - 24);
        v40 = &ATL::CSid::`vftable';
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 8LL))(*v19);
        v20 = (_QWORD *)(v43 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v43 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 8LL))(*v20);
        v21 = (_QWORD *)(v42 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v42 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v21 + 8LL))(*v21);
        v22 = (_QWORD *)(v41 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v22 + 8LL))(*v22);
        if ( v18 )
          v15 = StringCchCopyW(v48, 0x104uLL, (const unsigned __int16 *)StringSid);
        v8 = (WCHAR *)lpApplicationName;
      }
      LocalFree(v16);
      if ( v15 >= 0 )
        CreateACLedTabtipRegKey(v48);
    }
  }
  v23 = CreateProcessAsUserW(
          a2,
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
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18,
        (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::CreateProcessW",
        v28);
    }
    return 0LL;
  }
}
