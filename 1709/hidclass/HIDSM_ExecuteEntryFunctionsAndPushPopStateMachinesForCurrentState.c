/*
 * XREFs of HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0007AD0
 * Callers:
 *     HIDSM_RunStateMachine @ 0x1C00079C0 (HIDSM_RunStateMachine.c)
 *     HIDSM_SmWorker @ 0x1C0018E60 (HIDSM_SmWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_qLLL @ 0x1C0007D74 (WPP_RECORDER_SF_qLLL.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(unsigned int *Context)
{
  __int64 v1; // r12
  __int64 v3; // r14
  unsigned int v4; // r13d
  __int64 v5; // rdi
  unsigned int v6; // eax
  _DWORD *v7; // rcx
  unsigned int v8; // ebx
  int v9; // r9d
  KIRQL v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // rcx
  __int64 result; // rax
  unsigned __int8 v15; // r10
  int i; // eax
  char j; // cl
  __int64 v18; // r8
  unsigned int v19; // r9d
  __int64 v20; // rdx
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
  v7 = *(_DWORD **)(v5 + 24);
  v8 = v6;
  if ( v7 )
  {
    while ( 1 )
    {
      v18 = 0LL;
      if ( v7[1] == 1002 )
        goto LABEL_16;
      v19 = Context[238];
      v20 = 0LL;
      v21 = v7;
      while ( (v19 & *v21) != v19 )
      {
        v18 = (unsigned int)(v18 + 1);
        v20 = (unsigned int)v18;
        v21 = &v7[2 * v18];
        if ( v21[1] == 1002 )
          goto LABEL_16;
      }
      v22 = v7[2 * v20 + 1];
      if ( v22 == 1002 )
      {
LABEL_16:
        v8 = 1001;
        goto LABEL_2;
      }
      v3 = (unsigned int)(v3 + 1);
      Context[v3 + 213] = v22;
      v23 = Context[244] == 2000;
      v24 = (_QWORD *)*((_QWORD *)Context + 120);
      Context[220] = v3;
      if ( v23 )
        WPP_RECORDER_SF_qLLL(
          v24[75],
          v20,
          v18,
          v19,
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
      v25 = (*(__int64 (__fastcall **)(unsigned int *, __int64, __int64))(v5 + 8))(Context, v20, v18);
      v7 = *(_DWORD **)(v5 + 24);
      v8 = v25;
      if ( !v7 )
        goto LABEL_2;
    }
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
    return 1002LL;
  }
  else
  {
LABEL_2:
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
    while ( 1 )
    {
      v11 = v5 + 32;
      LODWORD(v12) = 0;
      if ( *(_DWORD *)(v5 + 32) != 1000 )
      {
        v13 = (int *)(v5 + 32);
        do
        {
          if ( v13[1] != 1000 )
            break;
          v9 = *((unsigned __int8 *)Context + 948);
          v15 = v9;
          for ( i = *v13; v15 != *((_BYTE *)Context + 949); v15 = (v15 + 1) & 0xF )
          {
            v26 = Context[v15 + 221];
            if ( v26 != i )
            {
              v27 = (unsigned __int8)v9;
              LOBYTE(v9) = (v9 + 1) & 0xF;
              Context[v27 + 221] = v26;
            }
          }
          for ( j = v9; j != *((_BYTE *)Context + 949); Context[v28 + 221] = 1000 )
          {
            v28 = j & 0xF;
            j = (j + 1) & 0xF;
          }
          *((_BYTE *)Context + 949) = v9;
          v12 = (unsigned int)(v12 + 1);
          v13 = (int *)(v11 + 8 * v12);
        }
        while ( *v13 != 1000 );
      }
      if ( (*(_DWORD *)(v5 + 16) & 8) == 0 )
        break;
      LODWORD(v3) = v3 - 1;
      v29 = Context[(unsigned int)v3 + 213];
      if ( Context[244] == 2000 )
        WPP_RECORDER_SF_qLLL(
          *(_QWORD *)(*((_QWORD *)Context + 120) + 600LL),
          v11,
          v12,
          v9,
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
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, v10);
    result = v8;
    Context[220] = v3;
  }
  return result;
}
