/*
 * XREFs of SetThreadPriority @ 0x18005C660
 * Callers:
 *     CtrlRoutine @ 0x180006580 (CtrlRoutine.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BasepSetThreadBackground @ 0x18005C500 (BasepSetThreadBackground.c)
 *     BasepSetThreadPriorities @ 0x18005C80C (BasepSetThreadPriorities.c)
 */

BOOL __stdcall SetThreadPriority(HANDLE hThread, int nPriority)
{
  struct _TEB *v2; // rsi
  BOOL v3; // ebx
  NTSTATUS InformationThread; // eax
  NTSTATUS v5; // ecx
  __int64 v7; // rdx
  PVOID SavedPriorityState; // rcx
  ULONG v9; // ecx
  int v10; // eax
  NTSTATUS v11; // ecx
  char ThreadInformation[24]; // [rsp+30h] [rbp-38h] BYREF
  HANDLE v13; // [rsp+48h] [rbp-20h]
  int v14; // [rsp+78h] [rbp+10h] BYREF
  void *v15; // [rsp+80h] [rbp+18h] BYREF

  v14 = nPriority;
  if ( (nPriority & 0x30000) != 0 && (nPriority & 0xFFFCFFFF) == 0 )
  {
    v2 = NtCurrentTeb();
    v3 = 0;
    if ( hThread != (HANDLE)-2LL )
    {
      InformationThread = NtQueryInformationThread(hThread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
      if ( InformationThread < 0 )
      {
LABEL_4:
        v5 = InformationThread;
LABEL_5:
        BaseSetLastNTError(v5);
        return 0;
      }
      if ( v13 != v2->ClientId.UniqueThread )
      {
        v5 = -1073741585;
        goto LABEL_5;
      }
    }
    RtlAcquireSRWLockShared(&BasepPriorityStateLock);
    if ( v14 == 0x20000 )
    {
      SavedPriorityState = v2->SavedPriorityState;
      if ( !SavedPriorityState )
      {
        v9 = 401;
LABEL_11:
        RtlSetLastWin32Error(v9);
LABEL_24:
        RtlReleaseSRWLockShared(&BasepPriorityStateLock);
        return v3;
      }
      LOBYTE(v7) = 1;
      BasepSetThreadPriorities(SavedPriorityState, v7);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2->SavedPriorityState);
      v2->SavedPriorityState = 0LL;
LABEL_21:
      TpCaptureCaller(TpTraceThreadPriority);
      v3 = 1;
      goto LABEL_24;
    }
    if ( v14 == 0x10000 )
    {
      if ( v2->SavedPriorityState )
      {
        v9 = 400;
        goto LABEL_11;
      }
      if ( (BasepSavedPriorityState & 0xF) != 0 )
      {
        v9 = 402;
        goto LABEL_11;
      }
      v10 = BasepSetThreadBackground(&v15);
      if ( v10 >= 0 )
      {
        v2->SavedPriorityState = v15;
        goto LABEL_21;
      }
      v11 = v10;
    }
    else
    {
      v11 = -1073741584;
    }
    BaseSetLastNTError(v11);
    goto LABEL_24;
  }
  if ( nPriority == 15 )
  {
    v14 = 16;
  }
  else
  {
    if ( nPriority == -15 )
      nPriority = -16;
    v14 = nPriority;
  }
  InformationThread = NtSetInformationThread(hThread, ThreadBasePriority, &v14, 4u);
  if ( InformationThread < 0 )
    goto LABEL_4;
  TpCaptureCaller(TpTraceThreadPriority);
  return 1;
}
