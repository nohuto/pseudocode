/*
 * XREFs of _KernelBaseBaseDllInitialize @ 0x18002BBC0
 * Callers:
 *     KernelBaseBaseDllInitialize @ 0x18002BB50 (KernelBaseBaseDllInitialize.c)
 * Callees:
 *     BaseNlsDllInitialize @ 0x18002B898 (BaseNlsDllInitialize.c)
 *     RegKrnInitialize @ 0x18002C15C (RegKrnInitialize.c)
 *     BaseNlsThreadCleanup @ 0x18002C268 (BaseNlsThreadCleanup.c)
 *     SetTEBLangID @ 0x18002C2E0 (SetTEBLangID.c)
 *     ConsoleInitialize @ 0x18002C5BC (ConsoleInitialize.c)
 *     KernelBaseDllInitializeMemoryManager @ 0x18002C86C (KernelBaseDllInitializeMemoryManager.c)
 *     StringCbPrintfW @ 0x18002CB0C (StringCbPrintfW.c)
 *     StringCbCopyW @ 0x18003C390 (StringCbCopyW.c)
 *     TlsFree @ 0x18005C450 (TlsFree.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     ConsoleCleanupConnectionState @ 0x1800B0448 (ConsoleCleanupConnectionState.c)
 *     BasepUnInitComputerNameCache @ 0x1800C85A8 (BasepUnInitComputerNameCache.c)
 */

char __fastcall KernelBaseBaseDllInitialize(__int64 a1, unsigned int a2, __int64 a3)
{
  struct _PEB *v3; // rbx
  __int64 v6; // rdi
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax
  ULONG Flags; // ecx
  char v9; // al
  char *v10; // rdx
  __int16 v11; // ax
  __m128i v12; // xmm0
  PVOID v13; // rax
  char result; // al
  __int16 v15; // ax
  BOOLEAN ServerToServerCall[4]; // [rsp+30h] [rbp-238h] BYREF
  ULONG Seed; // [rsp+34h] [rbp-234h] BYREF
  __int64 (__fastcall *ConnectionInfo)(int); // [rsp+38h] [rbp-230h] BYREF
  wchar_t pszDest[256]; // [rsp+40h] [rbp-228h] BYREF

  v3 = NtCurrentPeb();
  v6 = a1;
  Seed = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1u:
        ProcessParameters = v3->ProcessParameters;
        BaseDllHandle = a1;
        Flags = ProcessParameters->Flags;
        v9 = BasepIsSecureProcess;
        if ( (Flags & 0x80000000) != 0 )
          v9 = 1;
        BasepIsSecureProcess = v9;
        KernelBaseDllInitializeMemoryManager();
        KernelBaseGlobalData = RtlCreateTagHeap(NtCurrentPeb()->ProcessHeap, 0, (PWSTR)L"BASEDLL!", (PWSTR)L"TMP");
        if ( v3->SessionId )
          StringCbPrintfW(pszDest, 0x200uLL, L"%ws\\%ld%ws", L"\\Sessions", v3->SessionId, L"\\Windows");
        else
          StringCbCopyW(pszDest, 0x200uLL, L"\\Windows");
        if ( NtQuerySystemInformation(SystemBasicInformation, &SysInfo, 0x40u, 0LL) < 0 )
          return 0;
        BasepFiberCookie = (unsigned __int64)RtlRandomEx(&Seed) << 32;
        BasepFiberCookie = RtlRandomEx(&Seed) | (unsigned __int64)BasepFiberCookie;
        BasepInitializationStage = 100;
        ConnectionInfo = CtrlRoutine;
        if ( CsrClientConnectToServer(pszDest, 1u, &ConnectionInfo, (PULONG)8, ServerToServerCall) < 0 )
          return 0;
        BasepInitializationStage = 200;
        v10 = (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
            + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
            - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
        BaseStaticServerData = (__int64)v10;
        v11 = *((_WORD *)v10 + 28);
        byte_1801C0DA4 = ServerToServerCall[0] != 0;
        v12 = *(__m128i *)v10;
        BaseRCNumber = v11;
        stru_1801C0DA8 = (UNICODE_STRING)v12;
        stru_1801C0DA8.Buffer = (PWCH)_mm_srli_si128(v12, 8).m128i_u64[0];
        if ( stru_1801C0DA8.Buffer )
        {
          v10 = (char *)BaseStaticServerData;
          stru_1801C0DA8.Buffer = (PWCH)((char *)stru_1801C0DA8.Buffer
                                       + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                       + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                       - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                   + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                   - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                   + 2896)
                                       - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
        }
        else
        {
          stru_1801C0DA8.Buffer = 0LL;
        }
        stru_1801C0DB8 = (UNICODE_STRING)*((_OWORD *)v10 + 1);
        stru_1801C0DB8.Buffer = (PWCH)_mm_srli_si128((__m128i)stru_1801C0DB8, 8).m128i_u64[0];
        if ( stru_1801C0DB8.Buffer )
          stru_1801C0DB8.Buffer = (PWCH)((char *)stru_1801C0DB8.Buffer
                                       + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                       + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                       - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                   + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                   - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                   + 2896)
                                       - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
        else
          stru_1801C0DB8.Buffer = 0LL;
        BaseUnicodeCommandLine = v3->ProcessParameters->CommandLine;
        if ( RtlUnicodeStringToAnsiString(&BaseAnsiCommandLine, &BaseUnicodeCommandLine, 1u) < 0 )
        {
          BaseAnsiCommandLine.Buffer = 0LL;
          *(_DWORD *)&BaseAnsiCommandLine.Length = 0;
        }
        RtlSetUnhandledExceptionFilter((PRTLP_UNHANDLED_EXCEPTION_FILTER)UnhandledExceptionFilter);
        v13 = RtlEncodePointer(0LL);
        BasepInitializationStage = 400;
        BasepCurrentTopLevelFilter = v13;
        if ( !BaseNlsDllInitialize(v6, 1, BaseStaticServerData) )
          return 0;
        BasepInitializationStage = 500;
        if ( RtlInitializeCriticalSection(&CriticalSection) < 0 )
          return 0;
        BasepInitializationStage = 600;
        result = ConsoleInitialize();
        if ( !result )
          return result;
        dwTlsIndex = -1;
        BasepInitializationStage = 700;
        if ( RtlInitializeCriticalSection(&stru_1801C0EA0) < 0 )
          return 0;
        BasepInitializationStage = 800;
        break;
      case 2u:
        if ( ConsoleIsConsoleApplication )
          SetTEBLangID();
        break;
      case 3u:
        RtlCleanUpTEBLangLists();
        if ( NtCurrentTeb()->SavedPriorityState )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtCurrentTeb()->SavedPriorityState);
        BaseNlsThreadCleanup();
        break;
    }
  }
  else
  {
    if ( !a3 )
    {
      v15 = BasepInitializationStage;
      if ( (unsigned __int16)BasepInitializationStage > 0x2BCu )
      {
        if ( dwTlsIndex != -1 )
          TlsFree(dwTlsIndex);
        RtlDeleteCriticalSection(&stru_1801C0EA0);
        v15 = BasepInitializationStage;
      }
      if ( (unsigned __int16)v15 > 0x258u )
      {
        ConsoleCleanupConnectionState(&ConsoleConnectionState);
        RtlDeleteCriticalSection(&ConsoleStateLock);
        v15 = BasepInitializationStage;
      }
      if ( (unsigned __int16)v15 > 0x1F4u )
      {
        BasepUnInitComputerNameCache();
        v15 = BasepInitializationStage;
      }
      a1 = 400LL;
      if ( (unsigned __int16)v15 > 0x190u )
        BaseNlsDllInitialize(v6, 0, 0LL);
      if ( BaseAnsiCommandLine.Buffer )
        RtlFreeAnsiString(&BaseAnsiCommandLine);
    }
    if ( BasepFilterInfo )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BasepFilterInfo);
  }
  return RegKrnInitialize(a1, a2, a3);
}
