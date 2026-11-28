/*
 * XREFs of IppDeleteSubInterface @ 0x1C0001A30
 * Callers:
 *     IpFlcDeleteSubInterface @ 0x1C00019D0 (IpFlcDeleteSubInterface.c)
 *     IpFlcAddSubInterface @ 0x1C0008460 (IpFlcAddSubInterface.c)
 * Callees:
 *     IppGarbageCollectRoutes @ 0x1C0001FD8 (IppGarbageCollectRoutes.c)
 *     IppDeleteMfes @ 0x1C0002134 (IppDeleteMfes.c)
 *     IppValidatePaths @ 0x1C00026E4 (IppValidatePaths.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0002B60 (IppDeleteNeighborsUnderNSLock.c)
 *     IppRecomputeMetric @ 0x1C0009B2C (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 *     IppInterfaceBwPersistParameters @ 0x1C00A22F4 (IppInterfaceBwPersistParameters.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq @ 0x1C0139614 (McTemplateK0qqqqq.c)
 */

__int64 __fastcall IppDeleteSubInterface(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  int v8; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v9; // [rsp+48h] [rbp-50h]
  int v10; // [rsp+50h] [rbp-48h]
  int v11; // [rsp+54h] [rbp-44h]
  struct _KLOCK_QUEUE_HANDLE v12; // [rsp+58h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-28h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v3 = *v2;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_SUBINTERFACE_DELETION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 24),
      *((_DWORD *)v2 + 2),
      *(_DWORD *)v3,
      *(_WORD *)(*(_QWORD *)(v3 + 40) + 28LL),
      0);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 48, &LockHandle);
  while ( *((_DWORD *)v2 + 98) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 36, &v12);
  while ( *((_DWORD *)v2 + 74) )
    ;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 8) != a1 + 64 || (v5 = *(_QWORD **)(a1 + 72), *v5 != a1 + 64) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  if ( (*((_BYTE *)v2 + 401) & 0x20) != 0 )
    IppRecomputeMetric(v2);
  if ( *(_DWORD *)(a1 + 88) == 1 && (*((_DWORD *)v2 + 8))-- == 1 )
  {
    v8 = 1;
    v10 = 4;
    v11 = 16;
    v9 = v2 + 4;
    IppNotifyInterfaceChange((_DWORD)v2, 1073746026, 0, (unsigned int)&v8, 11);
    IppInterfaceBwPersistParameters(v2);
  }
  IppDeleteNeighborsUnderNSLock(v2, a1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v12);
  if ( (__int64 *)v2[45] == v2 + 45 )
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v3 + 40) + 120LL))(v2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDeleteMfes(v3, 0LL, a1);
  IppGarbageCollectRoutes(v3);
  return IppValidatePaths(v3);
}
