/*
 * XREFs of _KernelBaseBaseDllInitialize @ 0x18001C998
 * Callers:
 *     KernelBaseBaseDllInitialize @ 0x18001C928 (KernelBaseBaseDllInitialize.c)
 * Callees:
 *     RegKrnInitialize @ 0x18001CE3C (RegKrnInitialize.c)
 *     BaseNlsThreadCleanup @ 0x18001D07C (BaseNlsThreadCleanup.c)
 *     SetTEBLangID @ 0x18001D0F4 (SetTEBLangID.c)
 *     ConsoleInitialize @ 0x18001D3DC (ConsoleInitialize.c)
 *     BaseNlsDllInitialize @ 0x18001D68C (BaseNlsDllInitialize.c)
 *     KernelBaseDllInitializeMemoryManager @ 0x18001E054 (KernelBaseDllInitializeMemoryManager.c)
 *     StringCbPrintfW @ 0x18001E1B0 (StringCbPrintfW.c)
 *     StringCbCopyW @ 0x18001E6A0 (StringCbCopyW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ConsoleCleanupConnectionState @ 0x1800AEC98 (ConsoleCleanupConnectionState.c)
 *     BasepUnInitComputerNameCache @ 0x1800CAFD8 (BasepUnInitComputerNameCache.c)
 */

char __fastcall KernelBaseBaseDllInitialize(__int64 a1, unsigned int a2, __int64 a3)
{
  struct _PEB *v3; // rsi
  char v6; // bl
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax
  bool v9; // zf
  char v10; // al
  ULONG SessionId; // edi
  char *v12; // rdx
  __int16 v13; // ax
  __m128i v14; // xmm0
  PVOID v15; // rax
  __int16 v16; // ax
  BOOLEAN ServerToServerCall[4]; // [rsp+30h] [rbp-238h] BYREF
  ULONG Seed; // [rsp+34h] [rbp-234h] BYREF
  __int64 (__fastcall *ConnectionInfo)(int); // [rsp+38h] [rbp-230h] BYREF
  wchar_t pszDest[256]; // [rsp+40h] [rbp-228h] BYREF

  v3 = NtCurrentPeb();
  Seed = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !a2 )
  {
    if ( !a3 )
    {
      v16 = BasepInitializationStage;
      if ( (unsigned __int16)BasepInitializationStage > 0x258u )
      {
        ConsoleCleanupConnectionState(&ConsoleConnectionState);
        RtlDeleteCriticalSection(&ConsoleStateLock);
        v16 = BasepInitializationStage;
      }
      if ( (unsigned __int16)v16 > 0x1F4u )
      {
        BasepUnInitComputerNameCache();
        v16 = BasepInitializationStage;
      }
      a1 = 400LL;
      if ( (unsigned __int16)v16 > 0x190u )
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
  v9 = (ProcessParameters->Flags & 0x80000000) == 0;
  v10 = BasepIsSecureProcess;
  if ( !v9 )
    v10 = 1;
  BasepIsSecureProcess = v10;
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
  v12 = (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
      + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
      - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  BaseStaticServerData = (__int64)v12;
  v13 = *((_WORD *)v12 + 28);
  byte_1801F1E64 = ServerToServerCall[0] != 0;
  v14 = *(__m128i *)v12;
  BaseRCNumber = v13;
  xmmword_1801F1E68 = (__int128)v14;
  *((_QWORD *)&xmmword_1801F1E68 + 1) = _mm_srli_si128(v14, 8).m128i_u64[0];
  if ( *((_QWORD *)&xmmword_1801F1E68 + 1) )
  {
    v12 = (char *)BaseStaticServerData;
    *((_QWORD *)&xmmword_1801F1E68 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2896)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  }
  else
  {
    *((_QWORD *)&xmmword_1801F1E68 + 1) = 0LL;
  }
  xmmword_1801F1E78 = *((_OWORD *)v12 + 1);
  *((_QWORD *)&xmmword_1801F1E78 + 1) = _mm_srli_si128((__m128i)xmmword_1801F1E78, 8).m128i_u64[0];
  if ( *((_QWORD *)&xmmword_1801F1E78 + 1) )
    *((_QWORD *)&xmmword_1801F1E78 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2896)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  else
    *((_QWORD *)&xmmword_1801F1E78 + 1) = 0LL;
  BaseUnicodeCommandLine = v3->ProcessParameters->CommandLine;
  if ( RtlUnicodeStringToAnsiString(&BaseAnsiCommandLine, &BaseUnicodeCommandLine, 1u) < 0 )
  {
    BaseAnsiCommandLine.Buffer = 0LL;
    *(_DWORD *)&BaseAnsiCommandLine.Length = 0;
  }
  RtlSetUnhandledExceptionFilter((PRTLP_UNHANDLED_EXCEPTION_FILTER)UnhandledExceptionFilter);
  v15 = RtlEncodePointer(0LL);
  BasepInitializationStage = 400;
  BasepCurrentTopLevelFilter = v15;
  if ( !(unsigned __int8)BaseNlsDllInitialize(400LL, 1LL, BaseStaticServerData) )
    return 0;
  BasepInitializationStage = 500;
  if ( RtlInitializeCriticalSection(&CriticalSection) < 0 )
    return 0;
  BasepInitializationStage = 600;
  v6 = ConsoleInitialize();
  if ( v6 )
  {
    BasepInitializationStage = 700;
    return RegKrnInitialize(a1, a2, a3);
  }
  return v6;
}
