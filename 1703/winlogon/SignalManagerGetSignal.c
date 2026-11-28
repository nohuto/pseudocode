/*
 * XREFs of SignalManagerGetSignal @ 0x1400118C0
 * Callers:
 *     StateMachineRun @ 0x140010ED0 (StateMachineRun.c)
 * Callees:
 *     SignalManagerClearSignal @ 0x140011AC0 (SignalManagerClearSignal.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 */

int __fastcall SignalManagerGetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  int v6; // ebp
  __int64 v8; // r13
  __int64 v12; // rdx
  int v13; // r9d
  _QWORD *v14; // rax
  __int64 v15; // rax
  __int64 i; // r9
  __int64 v17; // r8
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *LockSemaphore; // rax
  _QWORD *v21; // rax
  int v23; // [rsp+68h] [rbp+10h]

  v6 = 0;
  v8 = 0xFFFFFFFFLL;
  v23 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids);
  }
  *(_QWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 8) = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  *a5 = -1;
  RtlEnterCriticalSection(CriticalSection);
  v12 = 0LL;
  if ( a2 )
  {
    while ( 1 )
    {
      v8 = *(unsigned int *)(a3 + 12 * v12);
      v13 = *((_DWORD *)CriticalSection[1].OwningThread + v8);
      v23 = v13;
      if ( v13 )
      {
        if ( (*(_BYTE *)(a3 + 12 * v12 + 8) & 1) == 0 )
          break;
      }
      v12 = (unsigned int)(v12 + 1);
      if ( (unsigned int)v12 >= a2 )
        goto LABEL_14;
    }
    *a5 = v12;
    if ( (*(_BYTE *)(a3 + 12 * v12 + 8) & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          30LL,
          &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids,
          (unsigned int)v8,
          v13);
      }
      LockSemaphore = CriticalSection[1].LockSemaphore;
      *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v8];
      *(_QWORD *)(a6 + 16) = LockSemaphore[3 * v8 + 2];
    }
    else
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a4 + 8 * v8) + 8LL) & 2) != 0 )
      {
        v18 = CriticalSection[1].LockSemaphore;
        *(_OWORD *)a6 = *(_OWORD *)&v18[3 * v8];
        *(_QWORD *)(a6 + 16) = v18[3 * v8 + 2];
        v19 = *(_QWORD *)(a6 + 16);
        if ( v19 )
        {
          v21 = CriticalSection[1].LockSemaphore;
          *(_OWORD *)&v21[3 * v8] = *(_OWORD *)v19;
          v21[3 * v8 + 2] = *(_QWORD *)(v19 + 16);
          HeapFree(NtCurrentPeb()->ProcessHeap, 0, *(LPVOID *)(a6 + 16));
          v13 = v23;
        }
        *(_QWORD *)(a6 + 16) = 0LL;
        --*((_DWORD *)CriticalSection[1].OwningThread + v8);
      }
      else
      {
        v14 = CriticalSection[1].LockSemaphore;
        *(_OWORD *)a6 = *(_OWORD *)&v14[3 * v8];
        *(_QWORD *)(a6 + 16) = v14[3 * v8 + 2];
        SignalManagerClearSignal(CriticalSection);
        v13 = v23;
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          31LL,
          &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids,
          (unsigned int)v8,
          v13);
      }
    }
    v6 = 1;
  }
LABEL_14:
  LODWORD(v15) = RtlLeaveCriticalSection(CriticalSection);
  if ( v6 )
  {
    for ( i = 0LL;
          (unsigned int)i < CriticalSection[1].LockCount;
          *(_DWORD *)(v17 + *(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread))) = *(_DWORD *)((char *)CriticalSection[1].OwningThread + v17) )
    {
      v17 = 4 * i;
      i = (unsigned int)(i + 1);
    }
    v15 = *(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread));
    *(_DWORD *)(v15 + 4 * v8) = v23;
    if ( ++LODWORD(CriticalSection[3].OwningThread) == 8 )
      LODWORD(CriticalSection[3].OwningThread) = 0;
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    LODWORD(v15) = WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids);
  }
  return v15;
}
