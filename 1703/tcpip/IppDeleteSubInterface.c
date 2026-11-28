/*
 * XREFs of IppDeleteSubInterface @ 0x1C00B69A0
 * Callers:
 *     IpFlcAddSubInterface @ 0x1C008F300 (IpFlcAddSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x1C00B6940 (IpFlcDeleteSubInterface.c)
 * Callees:
 *     IppInterfaceBwPersistParameters @ 0x1C007D528 (IppInterfaceBwPersistParameters.c)
 *     IppRecomputeMetric @ 0x1C008C34C (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C008C480 (IppNotifyInterfaceChange.c)
 *     IppGarbageCollectRoutes @ 0x1C00B6E5C (IppGarbageCollectRoutes.c)
 *     IppDeleteMfes @ 0x1C00B6FC0 (IppDeleteMfes.c)
 *     IppValidatePaths @ 0x1C00B7350 (IppValidatePaths.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C00B7440 (IppDeleteNeighborsUnderNSLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_qqqqq @ 0x1C0132C54 (Template_qqqqq.c)
 */

__int64 __fastcall IppDeleteSubInterface(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  int v8; // [rsp+40h] [rbp-58h] BYREF
  __int64 v9; // [rsp+48h] [rbp-50h]
  int v10; // [rsp+50h] [rbp-48h]
  int v11; // [rsp+54h] [rbp-44h]
  struct _KLOCK_QUEUE_HANDLE v12; // [rsp+58h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)v2;
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    Template_qqqqq(
      a1,
      (unsigned int)&IP_SUBINTERFACE_DELETION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 24),
      *(_DWORD *)(v2 + 8),
      *(_DWORD *)v3,
      *(_WORD *)(*(_QWORD *)(v3 + 40) + 28LL),
      0);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 384), &LockHandle);
  while ( *(_DWORD *)(v2 + 392) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 288), &v12);
  while ( *(_DWORD *)(v2 + 296) )
    ;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD **)(a1 + 72);
  if ( *(_QWORD *)(v4 + 8) != a1 + 64 || *v5 != a1 + 64 )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  if ( (*(_BYTE *)(v2 + 401) & 0x20) != 0 )
    IppRecomputeMetric(v2);
  if ( *(_DWORD *)(a1 + 88) == 1 && (*(_DWORD *)(v2 + 32))-- == 1 )
  {
    v8 = 1;
    v10 = 4;
    v11 = 16;
    v9 = v2 + 32;
    IppNotifyInterfaceChange(v2, 1073746026, 0, (__int64)&v8, 11);
    IppInterfaceBwPersistParameters(v2);
  }
  IppDeleteNeighborsUnderNSLock(v2, a1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v12);
  if ( *(_QWORD *)(v2 + 360) == v2 + 360 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 + 40) + 120LL))(v2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDeleteMfes(v3, 0LL, a1);
  IppGarbageCollectRoutes(v3);
  return IppValidatePaths(v3);
}
