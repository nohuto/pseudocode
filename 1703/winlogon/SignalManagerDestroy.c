/*
 * XREFs of SignalManagerDestroy @ 0x140003470
 * Callers:
 *     StateMachineDestroy @ 0x140003404 (StateMachineDestroy.c)
 *     SignalManagerCreate @ 0x140008960 (SignalManagerCreate.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SignalManagerDestroy(LPVOID *a1)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  unsigned __int32 v3; // ebx
  __int64 v4; // rsi
  char *v5; // rax
  __int64 v6; // rbx
  LPVOID *p_SpinCount; // rdi
  BOOL result; // eax
  char *LockSemaphore; // rcx
  _QWORD *v10; // r8

  v1 = (_RTL_CRITICAL_SECTION *)*a1;
  if ( *a1 )
  {
    RtlDeleteCriticalSection(v1);
    CloseHandle(v1[1].DebugInfo);
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v1[1].OwningThread);
    v3 = 0;
    for ( v1[1].OwningThread = 0LL; v3 < v1[1].LockCount; *(_QWORD *)&v5[v4 + 16] = 0LL )
    {
      v4 = 24LL * v3;
      while ( *(_QWORD *)((char *)v1[1].LockSemaphore + v4 + 16) )
      {
        LockSemaphore = (char *)v1[1].LockSemaphore;
        v10 = *(_QWORD **)&LockSemaphore[v4 + 16];
        *(_QWORD *)&LockSemaphore[v4 + 16] = v10[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v10);
      }
      v5 = (char *)v1[1].LockSemaphore;
      ++v3;
      *(_QWORD *)&v5[v4] = 0LL;
      *(_QWORD *)&v5[v4 + 8] = 0LL;
    }
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v1[1].LockSemaphore);
    v1[1].LockSemaphore = 0LL;
    v6 = 8LL;
    p_SpinCount = (LPVOID *)&v1[1].SpinCount;
    do
    {
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, *p_SpinCount++);
      --v6;
    }
    while ( v6 );
    result = HeapFree(NtCurrentPeb()->ProcessHeap, 0, *a1);
    *a1 = 0LL;
  }
  return result;
}
