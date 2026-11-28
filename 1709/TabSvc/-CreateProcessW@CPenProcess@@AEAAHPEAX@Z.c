/*
 * XREFs of ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001E20
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001AB0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180002300 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x180001240 (-StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z.c)
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ @ 0x1800024A0 (--0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ.c)
 *     ?CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x1800026A0 (-CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180004D20 (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 *     ?CommandLine@CPenProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x180007880 (-CommandLine@CPenProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000EA38 (--_V@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FAFC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 *     WPP_SF_sSSS @ 0x180022CD0 (WPP_SF_sSSS.c)
 */

__int64 __fastcall CPenProcess::CreateProcessW(CPenProcess *this, void *a2)
{
  char v4; // si
  CTabTipProcessInfo *v5; // rcx
  __int64 (__fastcall *v6)(CPenProcessInfo *__hidden, unsigned __int16 **, struct CommandLineData *); // rax
  int v7; // eax
  WCHAR *v8; // rdi
  int v9; // r8d
  char *v10; // r9
  __int64 v11; // rbx
  __int128 *v12; // rax
  __int64 v13; // rcx
  CPenProcess *v14; // rax
  __int64 v15; // rdx
  int v16; // r12d
  PSID *v17; // r15
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  unsigned int v22; // ebx
  void *v23; // rcx
  unsigned __int16 *v25; // rax
  signed __int64 v26; // rdx
  unsigned __int16 v27; // cx
  LPWSTR v28; // rdx
  char LastError; // al
  char v30; // al
  DWORD TokenInformationLength; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR lpCommandLine; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR lpApplicationName; // [rsp+70h] [rbp-90h] BYREF
  LPVOID Environment; // [rsp+78h] [rbp-88h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v36[2]; // [rsp+88h] [rbp-78h] BYREF
  int v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+9Ch] [rbp-64h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-48h]
  _STARTUPINFOW StartupInfo; // [rsp+C0h] [rbp-40h] BYREF
  void **v42; // [rsp+130h] [rbp+30h] BYREF
  _BYTE pSid2[80]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v44; // [rsp+188h] [rbp+88h]
  __int64 v45; // [rsp+190h] [rbp+90h]
  __int64 v46; // [rsp+198h] [rbp+98h]
  __int64 v47; // [rsp+1A0h] [rbp+A0h]
  __int128 v48; // [rsp+1B0h] [rbp+B0h] BYREF
  wchar_t v49; // [rsp+1C0h] [rbp+C0h]
  _BYTE v50[510]; // [rsp+1C2h] [rbp+C2h] BYREF
  unsigned __int16 v51[264]; // [rsp+3C0h] [rbp+2C0h] BYREF

  v4 = 0;
  lpApplicationName = 0LL;
  lpCommandLine = 0LL;
  if ( (unsigned int)StringAllocateAndCopyCore((unsigned __int16 **)&lpApplicationName, (char *)this + 36) )
    return 0LL;
  v5 = *(CTabTipProcessInfo **)this;
  v36[0] = *((_QWORD *)this + 139);
  v36[1] = *((_QWORD *)this + 140);
  v37 = *((_DWORD *)this + 3);
  v38 = *((_DWORD *)this + 5);
  v6 = *(__int64 (__fastcall **)(CPenProcessInfo *__hidden, unsigned __int16 **, struct CommandLineData *))(*(_QWORD *)v5 + 32LL);
  if ( v6 == CTabTipProcessInfo::CommandLine )
  {
    v7 = CTabTipProcessInfo::CommandLine(v5, (unsigned __int16 **)&lpCommandLine, (struct CommandLineData *)v36);
  }
  else if ( v6 == CPenProcessInfo::CommandLine )
  {
    v7 = CPenProcessInfo::CommandLine(v5, (unsigned __int16 **)&lpCommandLine, (struct CommandLineData *)v36);
  }
  else
  {
    v7 = v6(v5, (unsigned __int16 **)&lpCommandLine, (struct CommandLineData *)v36);
  }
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
  v48 = *(_OWORD *)L"winsta0\\";
  v49 = aWinsta0[8];
  memset_0(v50, 0, 0x1F6uLL);
  v11 = 260LL;
  v12 = &v48;
  v13 = 260LL;
  while ( *(_WORD *)v12 )
  {
    v12 = (__int128 *)((char *)v12 + 2);
    if ( !--v13 )
      goto LABEL_16;
  }
  v40 = 260 - v13;
  v14 = (CPenProcess *)((char *)&v48 + 2 * (260 - v13));
  v15 = 2147483646LL;
  v10 = (char *)((CPenProcess *)((char *)this + 558) - v14);
  while ( v15 )
  {
    v9 = *(unsigned __int16 *)((char *)v14 + (_QWORD)v10);
    if ( !(_WORD)v9 )
      break;
    *(_WORD *)v14 = v9;
    --v15;
    v14 = (CPenProcess *)((char *)v14 + 2);
    if ( !--v13 )
    {
      v14 = (CPenProcess *)((char *)v14 - 2);
      break;
    }
  }
  *(_WORD *)v14 = 0;
LABEL_16:
  StartupInfo.lpDesktop = (LPWSTR)&v48;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    v28 = (LPWSTR)L"<no command line>";
    if ( lpCommandLine )
      v28 = lpCommandLine;
    WPP_SF_sSSS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)v28,
      v9,
      (_DWORD)v10,
      (__int64)v8,
      (__int64)this + 558,
      (__int64)v28);
  }
  Environment = 0LL;
  if ( !CreateEnvironmentBlock(&Environment, a2, 0)
    && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17,
      (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::CreateProcessW",
      LastError);
  }
  memset_0(v51, 0, 0x208uLL);
  TokenInformationLength = 0;
  StringSid = 0LL;
  v16 = -2147467259;
  GetTokenInformation(a2, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( GetLastError() == 122 )
  {
    v17 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
    if ( v17 )
    {
      if ( GetTokenInformation(a2, TokenUser, v17, TokenInformationLength, &TokenInformationLength) )
      {
        ATL::CSid::CSid(
          (ATL::CSid *)&v42,
          (const struct _SID_IDENTIFIER_AUTHORITY *)&ATL::Sids::SecurityNTAuthority,
          1u);
        if ( !EqualSid(*v17, pSid2) && ConvertSidToStringSidW(*v17, &StringSid) )
          v4 = 1;
        v18 = (_QWORD *)(v47 - 24);
        v42 = &ATL::CSid::`vftable';
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v47 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 8LL))(*v18);
        v19 = (_QWORD *)(v46 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v46 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 8LL))(*v19);
        v20 = (_QWORD *)(v45 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v45 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 8LL))(*v20);
        v21 = (_QWORD *)(v44 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v21 + 8LL))(*v21);
        if ( v4 )
        {
          v25 = v51;
          v16 = 0;
          v26 = (char *)StringSid - (char *)v51;
          while ( v11 != -2147483386 )
          {
            v27 = *(unsigned __int16 *)((char *)v25 + v26);
            if ( !v27 )
              break;
            *v25++ = v27;
            if ( !--v11 )
            {
              --v25;
              v16 = -2147024774;
              break;
            }
          }
          *v25 = 0;
        }
        v8 = (WCHAR *)lpApplicationName;
      }
      LocalFree(v17);
      if ( v16 >= 0 )
        CreateACLedTabtipRegKey(v51);
    }
  }
  v22 = CreateProcessAsUserW(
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
  if ( v22 )
  {
    v23 = (void *)*((_QWORD *)this + 136);
    if ( v23 )
      CloseHandle(v23);
    *((_QWORD *)this + 136) = ProcessInformation.hProcess;
    return v22;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v30 = GetLastError();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18,
        (unsigned int)&WPP_88f894d31f3534095e012eec67424306_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::CreateProcessW",
        v30);
    }
    return 0LL;
  }
}
