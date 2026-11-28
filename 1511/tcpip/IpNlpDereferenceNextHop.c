/*
 * XREFs of IpNlpDereferenceNextHop @ 0x1C0064310
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C004CA70 (WfpIsOffloadPossibleEx.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C0082618 (IppInspectAcquireNexthopInterface.c)
 *     WfpAleStreamLayerChanged @ 0x1C00838B0 (WfpAleStreamLayerChanged.c)
 *     WfpDestroyNextHopCtxt @ 0x1C01356EC (WfpDestroyNextHopCtxt.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0140140 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C01674A8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006445C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 */

void __fastcall IpNlpDereferenceNextHop(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)a1 == 1634496585 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v4 = *(_QWORD *)(a1 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 376), &LockHandle);
      while ( *(_DWORD *)(v4 + 384) )
        ;
      IppDereferenceLocalMulticastAddressUnderLock(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v4 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v4);
    }
    else
    {
      v3 = *(_QWORD *)(a1 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v3
                                        + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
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
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 328LL) + 56LL));
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(a1, a2);
  }
}
