/*
 * XREFs of NotifyUnloadConfiguration @ 0x14000EDF0
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14000E434 (--1CGlobalStore@@UEAA@XZ.c)
 *     NotifyLoadConfiguration @ 0x140016DF0 (NotifyLoadConfiguration.c)
 * Callees:
 *     NotifyFree @ 0x14000EF8C (NotifyFree.c)
 *     WaitForAndDeleteTimer @ 0x14000EFCC (WaitForAndDeleteTimer.c)
 */

void __fastcall NotifyUnloadConfiguration(__int64 *a1)
{
  __int64 v1; // rbp
  unsigned int i; // ebx
  __int64 v4; // r14
  __int64 v5; // rdi
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  SC_HANDLE v8; // rcx
  __int64 v9; // rdi
  void *v10; // rcx
  unsigned int j; // ebx
  __int64 v12; // rdi
  void *v13; // rsi
  HANDLE v14; // rax
  SC_HANDLE v15; // rcx
  HKEY v16; // rcx

  v1 = *a1;
  if ( *a1 && *(_DWORD *)v1 == 88 )
  {
    if ( *(_QWORD *)(v1 + 80) )
      WaitForAndDeleteTimer(v1 + 80);
    if ( *(_QWORD *)(v1 + 8) )
    {
      for ( i = 0; i < *(_DWORD *)(v1 + 4); ++i )
      {
        v4 = *(_QWORD *)(v1 + 8);
        v5 = 608LL * i;
        v6 = *(void **)(v4 + v5 + 576);
        if ( v6 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v6);
          *(_QWORD *)(v4 + v5 + 576) = 0LL;
        }
        v8 = *(SC_HANDLE *)(*(_QWORD *)(v1 + 8) + v5 + 584);
        if ( v8 )
          CloseServiceHandle(v8);
        v9 = *(_QWORD *)(v1 + 8) + v5;
        v10 = *(void **)(v9 + 560);
        if ( v10 )
        {
          RpcBindingUnbind(v10);
          RpcBindingFree((RPC_BINDING_HANDLE *)(v9 + 560));
          *(_QWORD *)(v9 + 560) = 0LL;
        }
      }
      NotifyFree(v1 + 8);
    }
    if ( *(_QWORD *)(v1 + 24) )
    {
      for ( j = 0; j < *(_DWORD *)(v1 + 16); ++j )
      {
        v12 = *(_QWORD *)(v1 + 24) + 16LL * j;
        v13 = *(void **)(v12 + 8);
        if ( v13 )
        {
          v14 = GetProcessHeap();
          HeapFree(v14, 0, v13);
          *(_QWORD *)(v12 + 8) = 0LL;
        }
      }
      NotifyFree(v1 + 24);
    }
    v15 = *(SC_HANDLE *)(v1 + 32);
    if ( v15 )
      CloseServiceHandle(v15);
    v16 = *(HKEY *)(v1 + 40);
    if ( v16 )
      RegCloseKey(v16);
    NotifyFree(a1);
  }
}
