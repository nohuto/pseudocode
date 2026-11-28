/*
 * XREFs of HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C00078D0
 * Callers:
 *     HIDSM_RunStateMachine @ 0x1C0007700 (HIDSM_RunStateMachine.c)
 *     HIDSM_SmWorker @ 0x1C0018660 (HIDSM_SmWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_qLLL @ 0x1C0007B70 (WPP_RECORDER_SF_qLLL.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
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
  int v10; // r9d
  KIRQL v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // rcx
  __int64 result; // rax
  unsigned __int8 v16; // r10
  int i; // eax
  char j; // cl
  __int64 v19; // rdx
  unsigned int v20; // r8d
  _DWORD *v21; // rax
  unsigned int v22; // ebx
  bool v23; // zf
  _QWORD *v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // r11d
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // edi
  int v30; // [rsp+20h] [rbp-58h]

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
      v24 = (_QWORD *)*((_QWORD *)Context + 120);
      Context[220] = v3;
      if ( v23 )
        WPP_RECORDER_SF_qLLL(
          v24[74],
          v19,
          v20,
          v7,
          v30,
          *v24,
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
      v25 = (*(__int64 (__fastcall **)(unsigned int *))(v5 + 8))(Context);
      v8 = *(_DWORD **)(v5 + 24);
      v9 = v25;
      if ( !v8 )
        goto LABEL_2;
    }
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
    return 1002LL;
  }
  else
  {
LABEL_2:
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
    while ( 1 )
    {
      v12 = v5 + 32;
      LODWORD(v13) = 0;
      if ( *(_DWORD *)(v5 + 32) != 1000 )
      {
        v14 = (int *)(v5 + 32);
        do
        {
          if ( v14[1] != 1000 )
            break;
          v10 = *((unsigned __int8 *)Context + 948);
          v16 = v10;
          for ( i = *v14; v16 != *((_BYTE *)Context + 949); v16 = (v16 + 1) & 0xF )
          {
            v26 = Context[v16 + 221];
            if ( v26 != i )
            {
              v27 = (unsigned __int8)v10;
              LOBYTE(v10) = (v10 + 1) & 0xF;
              Context[v27 + 221] = v26;
            }
          }
          for ( j = v10; j != *((_BYTE *)Context + 949); Context[v28 + 221] = 1000 )
          {
            v28 = j & 0xF;
            j = (j + 1) & 0xF;
          }
          *((_BYTE *)Context + 949) = v10;
          v13 = (unsigned int)(v13 + 1);
          v14 = (int *)(v12 + 8 * v13);
        }
        while ( *v14 != 1000 );
      }
      if ( (*(_DWORD *)(v5 + 16) & 8) == 0 )
        break;
      LODWORD(v3) = v3 - 1;
      v29 = Context[(unsigned int)v3 + 213];
      if ( Context[244] == 2000 )
        WPP_RECORDER_SF_qLLL(
          *(_QWORD *)(*((_QWORD *)Context + 120) + 592LL),
          v12,
          v13,
          v10,
          v30,
          **((_QWORD **)Context + 120),
          Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1],
          232,
          v29);
      Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v29;
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v3;
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v1 + 8LL * (Context[(unsigned int)v3 + 213] - v4));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, v11);
    result = v9;
    Context[220] = v3;
  }
  return result;
}
