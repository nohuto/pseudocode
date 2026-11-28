/*
 * XREFs of IpNlpDereferenceNextHop @ 0x1C0052FA0
 * Callers:
 *     IppInspectAcquireNexthopInterface @ 0x1C0003EBC (IppInspectAcquireNexthopInterface.c)
 *     WfpIsOffloadPossibleEx @ 0x1C004F1A0 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C009A910 (WfpAleStreamLayerChanged.c)
 *     WfpDestroyNextHopCtxt @ 0x1C01446BC (WfpDestroyNextHopCtxt.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0153100 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0184EB0 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 */

void __fastcall IpNlpDereferenceNextHop(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)a1 == 1634496585 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v3 = *(_QWORD *)(a1 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 384), &LockHandle);
      while ( *(_DWORD *)(v3 + 392) )
        ;
      IppDereferenceLocalMulticastAddressUnderLock(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( *(int *)(v3 + 144) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v3 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v3);
    }
    else
    {
      v2 = *(_QWORD *)(a1 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v2
                                        + (unsigned int)(*(_DWORD *)(v2 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v2 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(a1);
      }
    }
  }
  else if ( *(_DWORD *)a1 == 1701736521 )
  {
    if ( *(_DWORD *)(a1 + 4) == 2 && (*(_BYTE *)(a1 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 308LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 336LL) + 56LL));
    }
    if ( *(int *)(a1 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(a1);
  }
}
