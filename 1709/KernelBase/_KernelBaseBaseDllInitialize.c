/*
 * XREFs of _KernelBaseBaseDllInitialize @ 0x18002CF7C
 * Callers:
 *     KernelBaseBaseDllInitialize @ 0x18002CF14 (KernelBaseBaseDllInitialize.c)
 * Callees:
 *     StringCbCopyW @ 0x18002AC74 (StringCbCopyW.c)
 *     StringCbPrintfW @ 0x18002C72C (StringCbPrintfW.c)
 *     KernelBaseDllInitializeMemoryManager @ 0x18002CDA8 (KernelBaseDllInitializeMemoryManager.c)
 *     RegKrnInitialize @ 0x18002D43C (RegKrnInitialize.c)
 *     BaseNlsThreadCleanup @ 0x18002D668 (BaseNlsThreadCleanup.c)
 *     SetTEBLangID @ 0x18002D6DC (SetTEBLangID.c)
 *     ConsoleInitialize @ 0x18002DAC0 (ConsoleInitialize.c)
 *     BaseNlsDllInitialize @ 0x18002DD68 (BaseNlsDllInitialize.c)
 *     TraceLoggingRegisterEx @ 0x18006BB00 (TraceLoggingRegisterEx.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ConsoleCleanupConnectionState @ 0x1800C4900 (ConsoleCleanupConnectionState.c)
 *     BasepUnInitComputerNameCache @ 0x1800E9F24 (BasepUnInitComputerNameCache.c)
 */

char __fastcall KernelBaseBaseDllInitialize(__int64 a1, unsigned int a2, __int64 a3)
{
  struct _PEB *v3; // rsi
  char v6; // bl
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax
  char v9; // cl
  ULONG SessionId; // edi
  char *v11; // rdx
  __int16 v12; // ax
  __m128i v13; // xmm0
  PVOID v14; // rax
  void (__cdecl *v15)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v16; // r8
  __int16 v17; // ax
  BOOLEAN ServerToServerCall[4]; // [rsp+30h] [rbp-238h] BYREF
  ULONG Seed; // [rsp+34h] [rbp-234h] BYREF
  __int64 (__fastcall *ConnectionInfo)(int); // [rsp+38h] [rbp-230h] BYREF
  wchar_t pszDest[256]; // [rsp+40h] [rbp-228h] BYREF

  v3 = NtCurrentPeb();
  Seed = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !a2 )
  {
    EventUnregister(qword_180230480);
    qword_180230480 = 0LL;
    hProvider = 0;
    if ( !a3 )
    {
      v17 = BasepInitializationStage;
      if ( (unsigned __int16)BasepInitializationStage > 0x258u )
      {
        ConsoleCleanupConnectionState(&ConsoleConnectionState);
        RtlDeleteCriticalSection(&ConsoleStateLock);
        v17 = BasepInitializationStage;
      }
      if ( (unsigned __int16)v17 > 0x1F4u )
      {
        BasepUnInitComputerNameCache();
        v17 = BasepInitializationStage;
      }
      a1 = 400LL;
      if ( (unsigned __int16)v17 > 0x190u )
        BaseNlsDllInitialize(400LL, 0LL, 0LL);
      if ( BaseAnsiCommandLine.Buffer )
        RtlFreeAnsiString(&BaseAnsiCommandLine);
    }
    if ( BasepFilterInfo )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BasepFilterInfo);
    return RegKrnInitialize(a1, a2, a3);
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      if ( ConsoleIsConsoleApplication )
        SetTEBLangID();
    }
    else if ( a2 == 3 )
    {
      RtlCleanUpTEBLangLists();
      if ( NtCurrentTeb()->SavedPriorityState )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtCurrentTeb()->SavedPriorityState);
      BaseNlsThreadCleanup();
    }
    return RegKrnInitialize(a1, a2, a3);
  }
  ProcessParameters = v3->ProcessParameters;
  BaseDllHandle = a1;
  v9 = BasepIsSecureProcess;
  if ( (ProcessParameters->Flags & 0x80000000) != 0 )
    v9 = 1;
  BasepIsSecureProcess = v9;
  KernelBaseDllInitializeMemoryManager();
  KernelBaseGlobalData = RtlCreateTagHeap(NtCurrentPeb()->ProcessHeap, 0, (PWSTR)L"BASEDLL!", (PWSTR)L"TMP");
  SessionId = v3->SessionId;
  if ( SessionId == RtlGetCurrentServiceSessionId() )
    StringCbCopyW(pszDest, 0x200uLL, L"\\Windows");
  else
    StringCbPrintfW(pszDest, 0x200uLL, L"%ws\\%ld%ws", L"\\Sessions", SessionId, L"\\Windows");
  if ( NtQuerySystemInformation(SystemBasicInformation, &SysInfo, 0x40u, 0LL) < 0 )
    return 0;
  BasepFiberCookie = (unsigned __int64)RtlRandomEx(&Seed) << 32;
  BasepFiberCookie = RtlRandomEx(&Seed) | (unsigned __int64)BasepFiberCookie;
  BasepInitializationStage = 100;
  ConnectionInfo = CtrlRoutine;
  if ( CsrClientConnectToServer(pszDest, 1u, &ConnectionInfo, (PULONG)8, ServerToServerCall) < 0 )
    return 0;
  BasepInitializationStage = 200;
  v11 = (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
      + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
      - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  BaseStaticServerData = (__int64)v11;
  v12 = *((_WORD *)v11 + 28);
  byte_180232024 = ServerToServerCall[0] != 0;
  v13 = *(__m128i *)v11;
  BaseRCNumber = v12;
  xmmword_180232028 = (__int128)v13;
  *((_QWORD *)&xmmword_180232028 + 1) = _mm_srli_si128(v13, 8).m128i_u64[0];
  if ( *((_QWORD *)&xmmword_180232028 + 1) )
  {
    v11 = (char *)BaseStaticServerData;
    *((_QWORD *)&xmmword_180232028 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2896)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  }
  else
  {
    *((_QWORD *)&xmmword_180232028 + 1) = 0LL;
  }
  xmmword_180232038 = *((_OWORD *)v11 + 1);
  *((_QWORD *)&xmmword_180232038 + 1) = _mm_srli_si128((__m128i)xmmword_180232038, 8).m128i_u64[0];
  if ( *((_QWORD *)&xmmword_180232038 + 1) )
    *((_QWORD *)&xmmword_180232038 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2896)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  else
    *((_QWORD *)&xmmword_180232038 + 1) = 0LL;
  BaseUnicodeCommandLine = v3->ProcessParameters->CommandLine;
  if ( RtlUnicodeStringToAnsiString(&BaseAnsiCommandLine, &BaseUnicodeCommandLine, 1u) < 0 )
  {
    BaseAnsiCommandLine.Buffer = 0LL;
    *(_DWORD *)&BaseAnsiCommandLine.Length = 0;
  }
  RtlSetUnhandledExceptionFilter((PRTLP_UNHANDLED_EXCEPTION_FILTER)UnhandledExceptionFilter);
  v14 = RtlEncodePointer(0LL);
  BasepInitializationStage = 400;
  BasepCurrentTopLevelFilter = v14;
  if ( !(unsigned __int8)BaseNlsDllInitialize(400LL, 1LL, BaseStaticServerData) )
    return 0;
  BasepInitializationStage = 500;
  if ( RtlInitializeCriticalSection(&stru_1802320D0) < 0 )
    return 0;
  BasepInitializationStage = 600;
  v6 = ConsoleInitialize();
  if ( v6 )
  {
    TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, v15, v16);
    BasepInitializationStage = 700;
    return RegKrnInitialize(a1, a2, a3);
  }
  return v6;
}
