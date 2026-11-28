/*
 * XREFs of IPSecServiceWorkItems @ 0x1C0210250
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00957B4 (WfpAcquireSpinLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C015786C (WfpFreeToNPagedLookAsideList.c)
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
    WfpAcquireSpinLock(&qword_1C01D0180, &v6);
    if ( (__int64 *)qword_1C01D0188 == &qword_1C01D0188 )
    {
      dword_1C01D019C = 0;
      v3 = 1;
    }
    else
    {
      v2 = (PVOID)qword_1C01D0190;
      v5 = *(_QWORD **)(qword_1C01D0190 + 8);
      if ( *(__int64 **)qword_1C01D0190 != &qword_1C01D0188 || *v5 != qword_1C01D0190 )
        __fastfail(3u);
      qword_1C01D0190 = *(_QWORD *)(qword_1C01D0190 + 8);
      *v5 = &qword_1C01D0188;
      --dword_1C01D0198;
      v7 = v2;
    }
    WfpReleaseSmallWriteLock(v4, &v6);
    if ( v3 )
      break;
    (*((void (__fastcall **)(_QWORD))v2 + 2))(*((_QWORD *)v2 + 3));
    WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, &v7);
    _InterlockedDecrement(&dword_1C01D1044);
    v2 = v7;
  }
}
