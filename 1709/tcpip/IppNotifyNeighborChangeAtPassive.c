/*
 * XREFs of IppNotifyNeighborChangeAtPassive @ 0x1C000C000
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00034E0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C01490F4 (IppInspectNeighborDiscoveryComplete.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0184EB0 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rdi
  unsigned int v2; // r14d
  __int64 v4; // rbx
  int *v5; // r13
  __int64 v6; // rsi
  __int64 v7; // r12
  __int128 v8; // xmm0
  int v9; // ecx
  __int64 v10; // xmm1_8
  bool v11; // zf
  __int64 v12; // rbx
  KIRQL NewIrql[2]; // [rsp+28h] [rbp-49h]
  _OWORD v14[4]; // [rsp+38h] [rbp-39h] BYREF
  int v15; // [rsp+78h] [rbp+7h] BYREF
  __int64 v16; // [rsp+80h] [rbp+Fh]
  __int64 v17; // [rsp+88h] [rbp+17h]
  _BYTE v18[16]; // [rsp+90h] [rbp+1Fh] BYREF

  v1 = P[2];
  v2 = 0;
  v4 = *(_QWORD *)(v1 + 8);
  v5 = *(int **)v4;
  v6 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v7 = *(_QWORD *)(v6 + 17440);
  *(_WORD *)NewIrql = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  if ( *((_BYTE *)P + 28) )
  {
    memset(v14, 0, sizeof(v14));
    *(_QWORD *)&v14[0] = *(_QWORD *)v7;
    WORD4(v14[0]) = 11;
    HIDWORD(v14[0]) = *((_DWORD *)P + 6);
    v15 = *v5;
    v16 = *(_QWORD *)(v4 + 16);
    v17 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove(v18, (const void *)(v1 + 208), *(unsigned __int16 *)NewIrql);
    v8 = *((_OWORD *)P + 2);
    v9 = 40;
    v10 = P[6];
    *(_QWORD *)&v14[1] = &v15;
    v11 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2;
    v14[2] = v8;
    *(_QWORD *)&v14[3] = v10;
    if ( v11 )
      v9 = 32;
    DWORD2(v14[1]) = v9;
    DWORD2(v14[3]) = *v5;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v7 + 8) + 8LL))(v14);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 144), 0xFFFFFFFE) == 3 )
      KeSetEvent((PRKEVENT)(v7 + 152), 0, 0);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 17448), 0xFFFFFFFE) == 3 )
      NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v6 + 17440) + 16LL));
  }
  else
  {
    RtlAcquireReadLock((PKSPIN_LOCK)(v4 + 288));
    if ( (*(_BYTE *)(v1 + 69) & 8) != 0 )
      v2 = *(_DWORD *)(v1 + 64);
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 296));
    KeLowerIrql(NewIrql[0]);
    IppInspectNeighborDiscoveryComplete(v1, v2);
    IppDiscoverPhysicalInterfaceRequestComplete(v2, v1);
  }
  if ( *(_DWORD *)(v1 + 4) == 2 && (*(_BYTE *)(v1 + 69) & 9) == 8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v1 + 8) + 308LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v1 + 8) + 336LL) + 56LL));
  }
  if ( *(int *)(v1 + 4) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 4), 0xFFFFFFFF) == 1 )
  {
    v12 = *(_QWORD *)(v1 + 16);
    FsbFree(v1);
    if ( v12 )
    {
      if ( *(int *)(v12 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 4), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v12 + 56),
            (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v12);
        else
          IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v12);
      }
    }
  }
  ExFreePoolWithTag(P, 0);
}
