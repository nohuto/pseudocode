/*
 * XREFs of HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0005350
 * Callers:
 *     HIDSM_RunStateMachine @ 0x1C0005250 (HIDSM_RunStateMachine.c)
 *     HIDSM_SmWorker @ 0x1C0013D00 (HIDSM_SmWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_qLLL @ 0x1C00055D0 (WPP_RECORDER_SF_qLLL.c)
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(unsigned int *Context)
{
  __int64 v1; // r12
  __int64 v3; // r14
  unsigned int v4; // r13d
  __int64 v5; // rdi
  unsigned int v6; // eax
  int v7; // r9d
  _DWORD *v8; // rcx
  unsigned int v9; // ebx
  int *v10; // rcx
  int v11; // r9d
  KIRQL v12; // r15
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 result; // rax
  unsigned __int8 v16; // r10
  int i; // eax
  char j; // cl
  __int64 v19; // rdx
  unsigned int v20; // r8d
  _DWORD *v21; // rax
  unsigned int v22; // ebx
  bool v23; // zf
  unsigned int v24; // eax
  unsigned int v25; // r11d
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // edi
  int v29; // [rsp+20h] [rbp-58h]

  v1 = *((_QWORD *)Context + 121);
  v3 = Context[220];
  v4 = Context[244];
  v5 = *(_QWORD *)(v1 + 8LL * (Context[v3 + 213] - v4));
  v6 = (*(__int64 (__fastcall **)(unsigned int *))(v5 + 8))(Context);
  v8 = *(_DWORD **)(v5 + 24);
  v9 = v6;
  if ( v8 )
  {
    while ( 1 )
    {
      v19 = 0LL;
      if ( v8[1] == 1002 )
        goto LABEL_16;
      v20 = Context[238];
      v21 = v8;
      while ( (v20 & *v21) != v20 )
      {
        v19 = (unsigned int)(v19 + 1);
        v21 = &v8[2 * v19];
        if ( v21[1] == 1002 )
          goto LABEL_16;
      }
      v22 = v8[2 * v19 + 1];
      if ( v22 == 1002 )
      {
LABEL_16:
        v9 = 1001;
        goto LABEL_2;
      }
      v3 = (unsigned int)(v3 + 1);
      Context[v3 + 213] = v22;
      v23 = Context[244] == 2000;
      Context[220] = v3;
      if ( v23 )
        WPP_RECORDER_SF_qLLL(
          (_DWORD)v8,
          v19,
          v20,
          v7,
          v29,
          *((_QWORD *)Context + 120),
          Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1],
          232,
          v22);
      Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v22;
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v3;
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v1 + 8LL * (v22 - v4));
      if ( (*(_DWORD *)(v5 + 16) & 0x10) != 0 )
      {
        if ( KeGetCurrentIrql() )
          break;
      }
      v24 = (*(__int64 (__fastcall **)(unsigned int *))(v5 + 8))(Context);
      v8 = *(_DWORD **)(v5 + 24);
      v9 = v24;
      if ( !v8 )
        goto LABEL_2;
    }
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
    return 1002LL;
  }
  else
  {
LABEL_2:
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
    while ( 1 )
    {
      v13 = v5 + 32;
      LODWORD(v14) = 0;
      if ( *(_DWORD *)(v5 + 32) != 1000 )
      {
        v10 = (int *)(v5 + 32);
        do
        {
          if ( v10[1] != 1000 )
            break;
          v11 = *((unsigned __int8 *)Context + 948);
          v16 = v11;
          for ( i = *v10; v16 != *((_BYTE *)Context + 949); v16 = (v16 + 1) & 0xF )
          {
            v25 = Context[v16 + 221];
            if ( v25 != i )
            {
              v26 = (unsigned __int8)v11;
              LOBYTE(v11) = (v11 + 1) & 0xF;
              Context[v26 + 221] = v25;
            }
          }
          for ( j = v11; j != *((_BYTE *)Context + 949); Context[v27 + 221] = 1000 )
          {
            v27 = j & 0xF;
            j = (j + 1) & 0xF;
          }
          *((_BYTE *)Context + 949) = v11;
          v14 = (unsigned int)(v14 + 1);
          v10 = (int *)(v13 + 8 * v14);
        }
        while ( *v10 != 1000 );
      }
      if ( (*(_DWORD *)(v5 + 16) & 8) == 0 )
        break;
      LODWORD(v3) = v3 - 1;
      v28 = Context[(unsigned int)v3 + 213];
      if ( Context[244] == 2000 )
        WPP_RECORDER_SF_qLLL(
          (_DWORD)v10,
          v13,
          v14,
          v11,
          v29,
          *((_QWORD *)Context + 120),
          Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1],
          232,
          v28);
      Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v28;
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v3;
      LODWORD(v10) = 3 * *((unsigned __int8 *)Context + 832);
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v1 + 8LL * (Context[(unsigned int)v3 + 213] - v4));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, v12);
    result = v9;
    Context[220] = v3;
  }
  return result;
}
