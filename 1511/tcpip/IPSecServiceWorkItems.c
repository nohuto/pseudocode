/*
 * XREFs of IPSecServiceWorkItems @ 0x1C01FF120
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014DA88 (WfpFreeToNPagedLookAsideList.c)
 */

void __fastcall IPSecServiceWorkItems(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PVOID v2; // rbx
  int v3; // edi
  __int64 v4; // rcx
  _QWORD *v5; // rax
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+20h] [rbp-28h] BYREF
  PVOID v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  v7 = 0LL;
  v3 = 0;
  while ( 1 )
  {
    WfpAcquireSpinLock(&qword_1C01BEE80, &v6);
    if ( (__int64 *)qword_1C01BEE88 == &qword_1C01BEE88 )
    {
      dword_1C01BEE9C = 0;
      v3 = 1;
    }
    else
    {
      v2 = (PVOID)qword_1C01BEE90;
      v5 = *(_QWORD **)(qword_1C01BEE90 + 8);
      if ( *(__int64 **)qword_1C01BEE90 != &qword_1C01BEE88 || *v5 != qword_1C01BEE90 )
        __fastfail(3u);
      qword_1C01BEE90 = *(_QWORD *)(qword_1C01BEE90 + 8);
      *v5 = &qword_1C01BEE88;
      --dword_1C01BEE98;
      v7 = v2;
    }
    WfpReleaseSmallWriteLock(v4, &v6);
    if ( v3 )
      break;
    (*((void (__fastcall **)(_QWORD))v2 + 2))(*((_QWORD *)v2 + 3));
    WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, &v7);
    _InterlockedDecrement(&dword_1C01BFB44);
    v2 = v7;
  }
}
