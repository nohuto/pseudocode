/*
 * XREFs of WfpDrainOrderList @ 0x1C013D460
 * Callers:
 *     WfpCompleteOrderEntry @ 0x1C013D208 (WfpCompleteOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C013D3AC (WfpDerefOrderEntry.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00AC23C (WfpAcquireSpinLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WfpDerefOrderEntry @ 0x1C013D3AC (WfpDerefOrderEntry.c)
 *     IppInspectInjectReceive @ 0x1C01660D0 (IppInspectInjectReceive.c)
 */

void WfpDrainOrderList()
{
  __int64 v0; // rbx
  __int64 v1; // rax
  _DWORD *v2; // rcx
  void (__fastcall *v3)(_QWORD, _QWORD, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  while ( 1 )
  {
    WfpAcquireSpinLock(&qword_1C01E2358, &LockHandle);
    v0 = 0LL;
    if ( (__int64 *)qword_1C01E2348 != &qword_1C01E2348 && *(_DWORD *)(qword_1C01E2348 + 36) )
    {
      v0 = qword_1C01E2348;
      v1 = *(_QWORD *)qword_1C01E2348;
      if ( *(__int64 **)(qword_1C01E2348 + 8) != &qword_1C01E2348 || *(_QWORD *)(v1 + 8) != qword_1C01E2348 )
        __fastfail(3u);
      qword_1C01E2348 = *(_QWORD *)qword_1C01E2348;
      *(_QWORD *)(v1 + 8) = &qword_1C01E2348;
      *(_DWORD *)(v0 + 44) = 0;
    }
    if ( gWfpPerProContext )
    {
      v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v2 == 4 )
        *v2 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v0 )
      break;
    v3 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v0 + 48);
    if ( v3 )
    {
      v3(*(unsigned int *)(v0 + 32), *(_QWORD *)(v0 + 16), *(_QWORD *)(v0 + 56));
    }
    else if ( !*(_DWORD *)(v0 + 32) )
    {
      IppInspectInjectReceive(*(_DWORD *)(v0 + 24), 1, *(_DWORD *)(v0 + 28), 0, *(_QWORD *)(v0 + 16));
    }
    WfpDerefOrderEntry(v0);
  }
}
