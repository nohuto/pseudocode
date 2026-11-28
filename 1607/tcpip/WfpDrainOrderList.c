/*
 * XREFs of WfpDrainOrderList @ 0x1C013EA5C
 * Callers:
 *     WfpCompleteOrderEntry @ 0x1C013E8A4 (WfpCompleteOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C013E9DC (WfpDerefOrderEntry.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00957B4 (WfpAcquireSpinLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WfpDerefOrderEntry @ 0x1C013E9DC (WfpDerefOrderEntry.c)
 *     IppInspectInjectReceive @ 0x1C015D8F0 (IppInspectInjectReceive.c)
 */

void WfpDrainOrderList()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 v2; // rax
  void (__fastcall *v3)(_QWORD, _QWORD, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE v4; // [rsp+30h] [rbp-28h] BYREF

  while ( 1 )
  {
    WfpAcquireSpinLock(&qword_1C01CD2D8, &v4);
    v1 = 0LL;
    if ( (__int64 *)qword_1C01CD2C8 != &qword_1C01CD2C8 && *(_DWORD *)(qword_1C01CD2C8 + 36) )
    {
      v1 = qword_1C01CD2C8;
      v2 = *(_QWORD *)qword_1C01CD2C8;
      if ( *(__int64 **)(qword_1C01CD2C8 + 8) != &qword_1C01CD2C8 || *(_QWORD *)(v2 + 8) != qword_1C01CD2C8 )
        __fastfail(3u);
      qword_1C01CD2C8 = *(_QWORD *)qword_1C01CD2C8;
      *(_QWORD *)(v2 + 8) = &qword_1C01CD2C8;
      *(_DWORD *)(v1 + 44) = 0;
    }
    WfpReleaseSmallWriteLock(v0, &v4);
    if ( !v1 )
      break;
    v3 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v1 + 48);
    if ( v3 )
    {
      v3(*(unsigned int *)(v1 + 32), *(_QWORD *)(v1 + 16), *(_QWORD *)(v1 + 56));
    }
    else if ( !*(_DWORD *)(v1 + 32) )
    {
      IppInspectInjectReceive(*(_DWORD *)(v1 + 24), 1, *(_DWORD *)(v1 + 28), 0, *(_QWORD *)(v1 + 16));
    }
    WfpDerefOrderEntry(v1);
  }
}
