/*
 * XREFs of SignalManagerClearSignal @ 0x140011AC0
 * Callers:
 *     StateMachineRun @ 0x140010ED0 (StateMachineRun.c)
 *     SignalManagerGetSignal @ 0x1400118C0 (SignalManagerGetSignal.c)
 * Callees:
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall SignalManagerClearSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  char *LockSemaphore; // rax
  char *v6; // rdx
  _QWORD *v7; // r8

  v2 = a2;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  *((_DWORD *)CriticalSection[1].OwningThread + v2) = 0;
  while ( 1 )
  {
    v4 = 24 * v2;
    LockSemaphore = (char *)CriticalSection[1].LockSemaphore;
    v6 = &LockSemaphore[24 * v2];
    v7 = (_QWORD *)*((_QWORD *)v6 + 2);
    if ( !v7 )
      break;
    *((_QWORD *)v6 + 2) = v7[2];
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  *(_QWORD *)&LockSemaphore[v4] = 0LL;
  *(_QWORD *)&LockSemaphore[v4 + 8] = 0LL;
  *(_QWORD *)&LockSemaphore[v4 + 16] = 0LL;
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
