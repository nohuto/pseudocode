/*
 * XREFs of SignalManagerResetSignal @ 0x140007CB0
 * Callers:
 *     StateMachineRun @ 0x140007570 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003E7E8 (WPP_SF_DD.c)
 */

__int64 __fastcall SignalManagerResetSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2, __int64 a3)
{
  __int64 v4; // rsi
  _DWORD *v6; // rcx
  _QWORD *LockSemaphore; // rax
  char *v8; // rdx
  _QWORD *v9; // r8
  __int64 v10; // rcx
  _QWORD *v11; // r8

  v4 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_fdd9db73baef1a6ed974e79d4e896711_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  v6 = (char *)CriticalSection[1].OwningThread + 4 * v4;
  if ( *v6 )
  {
    if ( (*(_BYTE *)(a3 + 8) & 2) != 0 )
    {
      --*v6;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_fdd9db73baef1a6ed974e79d4e896711_Traceguids,
          (unsigned int)v4,
          *((_DWORD *)CriticalSection[1].OwningThread + v4));
      }
      v10 = 3 * v4;
      LockSemaphore = CriticalSection[1].LockSemaphore;
      if ( *((_DWORD *)CriticalSection[1].OwningThread + v4) )
      {
        v11 = (_QWORD *)LockSemaphore[3 * v4 + 2];
        *(_OWORD *)&LockSemaphore[3 * v4] = *(_OWORD *)v11;
        LockSemaphore[3 * v4 + 2] = v11[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v11);
        goto LABEL_23;
      }
    }
    else
    {
      *v6 = 0;
      while ( 1 )
      {
        LockSemaphore = CriticalSection[1].LockSemaphore;
        v8 = (char *)&LockSemaphore[3 * v4];
        v9 = (_QWORD *)*((_QWORD *)v8 + 2);
        if ( !v9 )
          break;
        *((_QWORD *)v8 + 2) = v9[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v9);
      }
      v10 = 3 * v4;
    }
    LockSemaphore[v10] = 0LL;
    LockSemaphore[v10 + 1] = 0LL;
    LockSemaphore[v10 + 2] = 0LL;
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23LL,
      &WPP_fdd9db73baef1a6ed974e79d4e896711_Traceguids,
      (unsigned int)v4);
  }
LABEL_23:
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
