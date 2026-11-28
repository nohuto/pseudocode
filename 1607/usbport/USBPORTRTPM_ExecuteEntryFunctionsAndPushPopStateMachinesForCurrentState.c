/*
 * XREFs of USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C004046C
 * Callers:
 *     USBPORTRTPM_EvtSmWorkItem @ 0x1C0040410 (USBPORTRTPM_EvtSmWorkItem.c)
 *     USBPORTRTPM_RunStateMachine @ 0x1C0040990 (USBPORTRTPM_RunStateMachine.c)
 * Callees:
 *     USBPORT_QueueWorkItem @ 0x1C001ECA0 (USBPORT_QueueWorkItem.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(unsigned int *Context)
{
  __int64 v1; // rbp
  unsigned int v3; // r13d
  __int64 v4; // r12
  __int64 v5; // rsi
  unsigned int v6; // eax
  _DWORD *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  _DWORD *v10; // rax
  KIRQL v11; // r15
  __int64 v12; // r11
  int *v13; // rcx
  unsigned __int8 v14; // dl
  unsigned __int8 v15; // r8
  int i; // eax
  unsigned int v17; // r10d
  __int64 v18; // rcx
  char j; // cl
  __int64 v20; // rax
  unsigned int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // eax

  v1 = Context[214];
  v3 = Context[236];
  v4 = *((_QWORD *)Context + 117);
  v5 = *(_QWORD *)(v4 + 8LL * (Context[v1 + 213] - v3));
  v6 = (*(__int64 (**)(void))v5)();
  v7 = *(_DWORD **)(v5 + 16);
  v8 = v6;
  if ( v7 )
  {
    while ( 1 )
    {
      v9 = 0LL;
      if ( v7[1] == 1002 )
        goto LABEL_6;
      v10 = v7;
      while ( (Context[232] & *v10) != Context[232] )
      {
        v9 = (unsigned int)(v9 + 1);
        v10 = &v7[2 * v9];
        if ( v10[1] == 1002 )
          goto LABEL_6;
      }
      v21 = v7[2 * v9 + 1];
      if ( v21 == 1002 )
      {
LABEL_6:
        v8 = 1001;
        goto LABEL_7;
      }
      v1 = (unsigned int)(v1 + 1);
      Context[v1 + 213] = v21;
      v22 = *((unsigned __int8 *)Context + 832);
      Context[214] = v1;
      Context[3 * v22 + 1] = v21;
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v1;
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v4 + 8LL * (v21 - v3));
      if ( (*(_DWORD *)(v5 + 8) & 0x10) != 0 )
      {
        if ( KeGetCurrentIrql() )
          break;
      }
      v23 = (*(__int64 (__fastcall **)(unsigned int *))v5)(Context);
      v7 = *(_DWORD **)(v5 + 16);
      v8 = v23;
      if ( !v7 )
        goto LABEL_7;
    }
    USBPORT_QueueWorkItem(
      *((_LIST_ENTRY **)Context + 121),
      *((PIO_WORKITEM *)Context + 123),
      (PIO_WORKITEM_ROUTINE_EX)USBPORTRTPM_EvtSmWorkItem,
      DelayedWorkQueue,
      (_LIST_ENTRY *)Context,
      *((_BYTE *)Context + 948));
    return 1002;
  }
  else
  {
LABEL_7:
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
    while ( 1 )
    {
      LODWORD(v12) = 0;
      if ( *(_DWORD *)(v5 + 24) != 1000 )
      {
        v13 = (int *)(v5 + 24);
        do
        {
          if ( v13[1] != 1000 )
            break;
          v14 = *((_BYTE *)Context + 924);
          v15 = v14;
          for ( i = *v13; v15 != *((_BYTE *)Context + 925); v15 = (v15 + 1) & 0xF )
          {
            v17 = Context[v15 + 215];
            if ( v17 != i )
            {
              v18 = v14;
              v14 = (v14 + 1) & 0xF;
              Context[v18 + 215] = v17;
            }
          }
          for ( j = v14; j != *((_BYTE *)Context + 925); Context[v20 + 215] = 1000 )
          {
            v20 = j & 0xF;
            j = (j + 1) & 0xF;
          }
          *((_BYTE *)Context + 925) = v14;
          v12 = (unsigned int)(v12 + 1);
          v13 = (int *)(v5 + 24 + 8 * v12);
        }
        while ( *v13 != 1000 );
      }
      if ( (*(_DWORD *)(v5 + 8) & 8) == 0 )
        break;
      v1 = (unsigned int)(v1 - 1);
      Context[3 * *((unsigned __int8 *)Context + 832) + 1] = Context[v1 + 213];
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v1;
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v4 + 8LL * (Context[v1 + 213] - v3));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, v11);
    Context[214] = v1;
  }
  return v8;
}
