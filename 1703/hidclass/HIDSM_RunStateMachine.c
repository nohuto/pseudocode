/*
 * XREFs of HIDSM_RunStateMachine @ 0x1C0007700
 * Callers:
 *     HIDSM_AddEvent @ 0x1C0007614 (HIDSM_AddEvent.c)
 *     HIDSM_SmWorker @ 0x1C0018660 (HIDSM_SmWorker.c)
 * Callees:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C00078D0 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C0007A00 (HIDSM_FindAndSetTargetState.c)
 */

void __fastcall HIDSM_RunStateMachine(unsigned int *Context, int a2, KIRQL *a3)
{
  __int64 v3; // r15
  unsigned int v5; // r12d
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // r9
  __int64 i; // rcx
  unsigned __int8 v12; // r10
  unsigned int v13; // edi
  unsigned __int8 v14; // dl
  char v15; // r9
  int v16; // r8d
  int v17; // ecx
  struct _IO_REMOVE_LOCK *v18; // rcx
  __int64 v19; // rcx

  v3 = *((_QWORD *)Context + 121);
  v5 = Context[244];
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      v8 = Context[220];
      v9 = Context[244];
      v10 = *((_QWORD *)Context + 121);
      for ( i = *(_QWORD *)(v10 + 8LL * (Context[v8 + 213] - v9));
            (_DWORD)v8;
            i = *(_QWORD *)(v10 + 8LL * (Context[v8 + 213] - v9)) )
      {
        if ( (*(_DWORD *)(i + 16) & 4) == 0 )
          break;
        v8 = (unsigned int)(v8 - 1);
      }
      v12 = *((_BYTE *)Context + 948);
      v13 = 1000;
      v14 = v12;
      v15 = *((_BYTE *)Context + 949);
      v16 = *(_DWORD *)(i + 16) & 3;
      if ( v12 != v15 )
      {
        do
        {
          v17 = Context[v14 + 221] & 3;
          if ( !v17 )
            break;
          if ( v17 == 2 )
          {
            if ( (v16 & 1) == 0 )
              break;
          }
          else if ( v17 == 3 && (v16 & 2) != 0 )
          {
            break;
          }
          v14 = (v14 + 1) & 0xF;
        }
        while ( v14 != v15 );
      }
      if ( v14 != v15 )
      {
        v13 = Context[v14 + 221];
        if ( v14 != v12 )
        {
          do
          {
            v19 = v14;
            v14 = (v14 - 1) & 0xF;
            Context[v19 + 221] = Context[v14 + 221];
          }
          while ( v14 != *((_BYTE *)Context + 948) );
        }
        Context[*((unsigned __int8 *)Context + 948) + 221] = 1000;
        *((_BYTE *)Context + 948) = (*((_BYTE *)Context + 948) + 1) & 0xF;
      }
      if ( v13 == 1000 )
      {
        v18 = (struct _IO_REMOVE_LOCK *)(*((_QWORD *)Context + 120) + 560LL);
        *((_BYTE *)Context + 848) = 0;
        IoReleaseRemoveLockEx(v18, "State Machine Tag", 0x20u);
        return;
      }
    }
    else
    {
      v13 = a2;
      a2 = 1000;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, *a3);
    if ( !(unsigned __int8)HIDSM_FindAndSetTargetState(Context, v13) )
      goto LABEL_13;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 8LL * (Context[Context[220] + 213] - v5)) + 16LL) & 0x10) != 0
      && KeGetCurrentIrql() )
    {
      break;
    }
    a2 = HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(Context);
    if ( a2 == 1002 )
      goto LABEL_30;
LABEL_13:
    *a3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
LABEL_30:
  *a3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
}
