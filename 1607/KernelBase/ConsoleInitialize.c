/*
 * XREFs of ConsoleInitialize @ 0x18001D3DC
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18001C998 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     ConsoleAllocate @ 0x18001BFF0 (ConsoleAllocate.c)
 *     ConsoleCommitState @ 0x18001C540 (ConsoleCommitState.c)
 *     InitExeName @ 0x18001D5EC (InitExeName.c)
 *     ConsoleCreateConnectionObject @ 0x18001E22C (ConsoleCreateConnectionObject.c)
 *     ConsoleCloseIfConsoleHandle @ 0x18001E63C (ConsoleCloseIfConsoleHandle.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     ConsoleIsCallerInLowbox @ 0x1800AED08 (ConsoleIsCallerInLowbox.c)
 */

char ConsoleInitialize()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  PIMAGE_NT_HEADERS v1; // rax
  bool v2; // zf
  unsigned __int64 ConsoleHandle; // rdx
  int v4; // eax
  HANDLE v5; // rbx
  int v7; // [rsp+30h] [rbp-40h] BYREF
  __int128 v8; // [rsp+38h] [rbp-38h] BYREF
  bool v9; // [rsp+60h] [rbp-10h]
  char v10; // [rsp+80h] [rbp+10h] BYREF
  __int64 v11; // [rsp+88h] [rbp+18h] BYREF

  v7 = 0;
  memset_0(&v8, 0, 0x30uLL);
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( RtlInitializeCriticalSection(&ConsoleStateLock) < 0 )
    return 0;
  v1 = RtlImageNtHeader(NtCurrentPeb()->ImageBaseAddress);
  if ( !v1 || (v2 = v1->OptionalHeader.Subsystem == 3, ConsoleIsConsoleApplication = 1, !v2) )
    ConsoleIsConsoleApplication = 0;
  HandlerListLength = 1;
  HandlerList = &SingleHandler;
  AllocatedHandlerListLength = 1;
  SingleHandler = (__int64)RtlEncodePointer(DefaultHandler);
  InitExeName();
  if ( !ProcessParameters->ProcessGroupId )
    ProcessParameters->ProcessGroupId = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !ConsoleIsConsoleApplication )
  {
    v2 = (ProcessParameters->WindowFlags & 0x200) == 0;
    ProcessParameters->ConsoleHandle = 0LL;
    if ( v2 )
      ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardInput);
    if ( (ProcessParameters->WindowFlags & 0x400) == 0 )
      ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardOutput);
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardError);
    memset_0(&ConsoleConnectionState, 0, 0x38uLL);
    LOBYTE(qword_1801F2230) = 0;
    *(__int128 *)((char *)&ConsoleConnectionState + 8) = 0LL;
    return 1;
  }
  ConsoleHandle = (unsigned __int64)ProcessParameters->ConsoleHandle;
  if ( ConsoleHandle )
  {
    if ( ConsoleHandle > 0xFFFFFFFFFFFFFFFCuLL )
    {
      if ( ConsoleHandle == -1LL )
      {
        memset_0(&v7, 0, 0x38uLL);
        v9 = 0;
        v8 = 0LL;
        goto LABEL_11;
      }
    }
    else
    {
      v4 = ConsoleCreateConnectionObject(&v11, ConsoleHandle, 0LL, 0LL, 0);
      if ( v4 >= 0 )
      {
        v5 = ProcessParameters->ConsoleHandle;
        memset_0(&v7, 0, 0x38uLL);
        *(_QWORD *)&v8 = v11;
        *((_QWORD *)&v8 + 1) = v5;
        v9 = v11 != 0;
LABEL_11:
        ConsoleCommitState((__int64)&v7);
        return 1;
      }
      if ( v4 != -1073741790 || (int)ConsoleIsCallerInLowbox(&v10) < 0 || !v10 )
        goto LABEL_27;
      NtClose(ProcessParameters->ConsoleHandle);
    }
  }
  if ( (int)ConsoleAllocate(&v7) >= 0 )
    goto LABEL_11;
LABEL_27:
  RtlDeleteCriticalSection(&ConsoleStateLock);
  return 0;
}
