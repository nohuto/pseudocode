/*
 * XREFs of SetThreadPriority @ 0x18005B420
 * Callers:
 *     CtrlRoutine @ 0x180007E60 (CtrlRoutine.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepSetThreadBackground @ 0x18005B2C0 (BasepSetThreadBackground.c)
 *     BasepSetThreadPriorities @ 0x18005B59C (BasepSetThreadPriorities.c)
 */

BOOL __stdcall SetThreadPriority(HANDLE hThread, int nPriority)
{
  struct _TEB *v2; // rsi
  BOOL v3; // ebx
  __int64 v4; // rdx
  PVOID SavedPriorityState; // rcx
  int v7; // eax
  NTSTATUS InformationThread; // eax
  ULONG v9; // ecx
  NTSTATUS v10; // ecx
  NTSTATUS v11; // ecx
  char v12[24]; // [rsp+30h] [rbp-38h] BYREF
  HANDLE v13; // [rsp+48h] [rbp-20h]
  int ThreadInformation; // [rsp+78h] [rbp+10h] BYREF
  void *v15; // [rsp+80h] [rbp+18h] BYREF

  ThreadInformation = nPriority;
  if ( (nPriority & 0x30000) != 0 && (nPriority & 0xFFFCFFFF) == 0 )
  {
    v2 = NtCurrentTeb();
    v3 = 0;
    if ( hThread == (HANDLE)-2LL )
      goto LABEL_3;
    InformationThread = NtQueryInformationThread(hThread, ThreadBasicInformation, v12, 0x30u, 0LL);
    if ( InformationThread >= 0 )
    {
      if ( v13 == v2->ClientId.UniqueThread )
      {
LABEL_3:
        RtlAcquireSRWLockShared(&BasepPriorityStateLock);
        if ( ThreadInformation == 0x20000 )
        {
          SavedPriorityState = v2->SavedPriorityState;
          if ( SavedPriorityState )
          {
            LOBYTE(v4) = 1;
            BasepSetThreadPriorities(SavedPriorityState, v4);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2->SavedPriorityState);
            v2->SavedPriorityState = 0LL;
LABEL_6:
            TpCaptureCaller(TpTraceThreadPriority);
            v3 = 1;
LABEL_7:
            RtlReleaseSRWLockShared(&BasepPriorityStateLock);
            return v3;
          }
          v9 = 401;
LABEL_20:
          RtlSetLastWin32Error(v9);
          goto LABEL_7;
        }
        if ( ThreadInformation == 0x10000 )
        {
          if ( v2->SavedPriorityState )
          {
            v9 = 400;
            goto LABEL_20;
          }
          if ( (BasepSavedPriorityState & 0xF) != 0 )
          {
            v9 = 402;
            goto LABEL_20;
          }
          v7 = BasepSetThreadBackground(&v15);
          if ( v7 >= 0 )
          {
            v2->SavedPriorityState = v15;
            goto LABEL_6;
          }
          v11 = v7;
        }
        else
        {
          v11 = -1073741584;
        }
        BaseSetLastNTError(v11);
        goto LABEL_7;
      }
      v10 = -1073741585;
      goto LABEL_23;
    }
  }
  else
  {
    if ( nPriority == 15 )
    {
      ThreadInformation = 16;
    }
    else
    {
      if ( nPriority == -15 )
        nPriority = -16;
      ThreadInformation = nPriority;
    }
    InformationThread = NtSetInformationThread(hThread, ThreadBasePriority, &ThreadInformation, 4u);
    if ( InformationThread >= 0 )
    {
      TpCaptureCaller(TpTraceThreadPriority);
      return 1;
    }
  }
  v10 = InformationThread;
LABEL_23:
  BaseSetLastNTError(v10);
  return 0;
}
