/*
 * XREFs of NotifyUnloadConfiguration @ 0x140026610
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14000FF70 (--1CGlobalStore@@UEAA@XZ.c)
 *     NotifyLoadConfiguration @ 0x1400173A0 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

void __fastcall NotifyUnloadConfiguration(void **a1)
{
  void *v1; // rdi
  unsigned int i; // ebx
  __int64 v4; // r14
  __int64 v5; // rsi
  void *v6; // rbp
  HANDLE ProcessHeap; // rax
  SC_HANDLE v8; // rcx
  __int64 v9; // rsi
  void *v10; // rcx
  void *v11; // rbx
  HANDLE v12; // rax
  unsigned int j; // ebx
  __int64 v14; // rsi
  void *v15; // rbp
  HANDLE v16; // rax
  void *v17; // rbx
  HANDLE v18; // rax
  SC_HANDLE v19; // rcx
  HKEY v20; // rcx
  void *v21; // rbx
  HANDLE v22; // rax

  v1 = *a1;
  if ( *a1 && *(_DWORD *)v1 == 88 )
  {
    if ( *((_QWORD *)v1 + 10) )
    {
      TpSetTimer(*((PTP_TIMER *)v1 + 10), 0LL, 0, 0);
      TpWaitForTimer(*((PTP_TIMER *)v1 + 10), 1u);
      TpReleaseTimer(*((PTP_TIMER *)v1 + 10));
      *((_QWORD *)v1 + 10) = 0LL;
    }
    if ( *((_QWORD *)v1 + 1) )
    {
      for ( i = 0; i < *((_DWORD *)v1 + 1); ++i )
      {
        v4 = *((_QWORD *)v1 + 1);
        v5 = 608LL * i;
        v6 = *(void **)(v4 + v5 + 576);
        if ( v6 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v6);
          *(_QWORD *)(v4 + v5 + 576) = 0LL;
        }
        v8 = *(SC_HANDLE *)(v5 + *((_QWORD *)v1 + 1) + 584);
        if ( v8 )
          CloseServiceHandle(v8);
        v9 = *((_QWORD *)v1 + 1) + v5;
        v10 = *(void **)(v9 + 560);
        if ( v10 )
        {
          RpcBindingUnbind(v10);
          RpcBindingFree((RPC_BINDING_HANDLE *)(v9 + 560));
          *(_QWORD *)(v9 + 560) = 0LL;
        }
      }
      v11 = (void *)*((_QWORD *)v1 + 1);
      if ( v11 )
      {
        v12 = GetProcessHeap();
        HeapFree(v12, 0, v11);
        *((_QWORD *)v1 + 1) = 0LL;
      }
    }
    if ( *((_QWORD *)v1 + 3) )
    {
      for ( j = 0; j < *((_DWORD *)v1 + 4); ++j )
      {
        v14 = *((_QWORD *)v1 + 3) + 16LL * j;
        v15 = *(void **)(v14 + 8);
        if ( v15 )
        {
          v16 = GetProcessHeap();
          HeapFree(v16, 0, v15);
          *(_QWORD *)(v14 + 8) = 0LL;
        }
      }
      v17 = (void *)*((_QWORD *)v1 + 3);
      if ( v17 )
      {
        v18 = GetProcessHeap();
        HeapFree(v18, 0, v17);
        *((_QWORD *)v1 + 3) = 0LL;
      }
    }
    v19 = (SC_HANDLE)*((_QWORD *)v1 + 4);
    if ( v19 )
      CloseServiceHandle(v19);
    v20 = (HKEY)*((_QWORD *)v1 + 5);
    if ( v20 )
      RegCloseKey(v20);
    v21 = *a1;
    if ( *a1 )
    {
      v22 = GetProcessHeap();
      HeapFree(v22, 0, v21);
      *a1 = 0LL;
    }
  }
}
