/*
 * XREFs of SignalManagerClearSignal @ 0x14000A420
 * Callers:
 *     SignalManagerGetSignal @ 0x14000A220 (SignalManagerGetSignal.c)
 *     StateMachineRun @ 0x140018D60 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall SignalManagerClearSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2)
{
  __int64 v2; // rdi
  _QWORD *LockSemaphore; // rax
  char *v5; // rdx
  _QWORD *v6; // r8
  __int64 v7; // rcx

  v2 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_fdd9db73baef1a6ed974e79d4e896711_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  *((_DWORD *)CriticalSection[1].OwningThread + v2) = 0;
  while ( 1 )
  {
    LockSemaphore = CriticalSection[1].LockSemaphore;
    v5 = (char *)&LockSemaphore[3 * v2];
    v6 = (_QWORD *)*((_QWORD *)v5 + 2);
    if ( !v6 )
      break;
    *((_QWORD *)v5 + 2) = v6[2];
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  v7 = 3 * v2;
  LockSemaphore[v7] = 0LL;
  LockSemaphore[v7 + 1] = 0LL;
  LockSemaphore[v7 + 2] = 0LL;
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
