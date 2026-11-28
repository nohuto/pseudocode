/*
 * XREFs of IppFindInterfaceForThread @ 0x1C00A77F0
 * Callers:
 *     IpGetAllInterfaceHopParameters @ 0x1C00169E0 (IpGetAllInterfaceHopParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C001EA70 (IpGetAllNeighborParameters.c)
 *     IpGetAllRouteParameters @ 0x1C00522E0 (IpGetAllRouteParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00A1BE8 (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2FA0 (IpGetAllResolveNeighborParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00A66DC (IppGetAllLocalAddressParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C00A7558 (IppValidateSetAllInterfaceParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BBCD0 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BBE40 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BBF60 (Ipv6SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BC240 (Ipv6GetAllPathParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C0158BA0 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C015A054 (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C01624D0 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0163DE0 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C016AB50 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C016AE68 (IppGetExactProxyNeighbor.c)
 * Callees:
 *     IppFindCompartmentByIdUnderLock @ 0x1C001E9D8 (IppFindCompartmentByIdUnderLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceForThread(__int64 a1, __int64 *a2, char a3, _QWORD *a4)
{
  __int64 v5; // rbx
  char v7; // r13
  KIRQL v9; // r12
  _QWORD *i; // rdx
  volatile signed __int32 *v11; // rdi
  __int64 v12; // r14
  __int64 v13; // r15
  int ThreadObjectCompartmentId; // r12d
  __int64 v15; // r15
  KIRQL v16; // r13
  volatile signed __int32 *CompartmentByIdUnderLock; // rax
  volatile signed __int32 *v18; // rbx
  int v19; // edx
  __int64 v21; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v24; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h] BYREF
  __int128 v26; // [rsp+60h] [rbp-20h]

  v5 = a1 + 17736;
  v7 = a3;
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 17752); i != (_QWORD *)(a1 + 17752); i = (_QWORD *)*i )
  {
    v11 = (volatile signed __int32 *)(i - 19);
    if ( *a4 == *(i - 17) )
    {
      _InterlockedIncrement(v11 + 36);
      goto LABEL_8;
    }
  }
  v11 = 0LL;
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
  KeLowerIrql(v9);
  if ( v11 )
  {
    v12 = *(_QWORD *)v11;
    if ( !a2 )
    {
      v13 = *(_QWORD *)(v12 + 40);
      v25 = 0LL;
      a2 = &v25;
      v26 = 0uLL;
      NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v25, (char *)&v25 + 4);
      ThreadObjectCompartmentId = HIDWORD(v25);
      v15 = v13 + 17704;
      if ( !HIDWORD(v25) )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v16 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 24));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v15 + 16)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v15 + 24));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 16), &v24);
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 24));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24);
      }
      CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v15, ThreadObjectCompartmentId);
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 24));
      v18 = CompartmentByIdUnderLock;
      KeLowerIrql(v16);
      if ( v18 )
      {
        v26 = *(_OWORD *)(v18 + 1);
        if ( *((int *)v18 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v18 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v18 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v18);
      }
      v7 = a3;
    }
    v19 = *((_DWORD *)a2 + 1);
    if ( v19 != *(_DWORD *)v12 )
    {
      if ( !v7 && *(_DWORD *)a2 != -1 )
        goto LABEL_30;
      v21 = a2[1] - *(_QWORD *)(v12 + 4);
      if ( !v21 )
        v21 = a2[2] - *(_QWORD *)(v12 + 12);
      if ( v21 && (*(_DWORD *)a2 != -1 || v19 != 1) )
      {
LABEL_30:
        IppDereferenceInterface((PVOID)v11);
        return 0LL;
      }
    }
  }
  return v11;
}
