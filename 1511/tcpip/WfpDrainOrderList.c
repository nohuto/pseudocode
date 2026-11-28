/*
 * XREFs of WfpDrainOrderList @ 0x1C01367C8
 * Callers:
 *     WfpCompleteOrderEntry @ 0x1C0136610 (WfpCompleteOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C0136748 (WfpDerefOrderEntry.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WfpDerefOrderEntry @ 0x1C0136748 (WfpDerefOrderEntry.c)
 *     IppInspectInjectReceive @ 0x1C01539F0 (IppInspectInjectReceive.c)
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
    WfpAcquireSpinLock(&qword_1C01BC058, &v4);
    v1 = 0LL;
    if ( (__int64 *)qword_1C01BC048 != &qword_1C01BC048 && *(_DWORD *)(qword_1C01BC048 + 36) )
    {
      v1 = qword_1C01BC048;
      v2 = *(_QWORD *)qword_1C01BC048;
      if ( *(__int64 **)(qword_1C01BC048 + 8) != &qword_1C01BC048 || *(_QWORD *)(v2 + 8) != qword_1C01BC048 )
        __fastfail(3u);
      qword_1C01BC048 = *(_QWORD *)qword_1C01BC048;
      *(_QWORD *)(v2 + 8) = &qword_1C01BC048;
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
