/*
 * XREFs of IpNlpDereferenceNextHop @ 0x1C003CEE0
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C003B1C0 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C007CB20 (WfpAleStreamLayerChanged.c)
 *     WfpDestroyNextHopCtxt @ 0x1C013D848 (WfpDestroyNextHopCtxt.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01497D0 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C015FDB4 (IppInspectAcquireNexthopInterface.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0173DB4 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 */

void __fastcall IpNlpDereferenceNextHop(__int64 a1)
{
  __int64 v1; // r9

  if ( *(_DWORD *)a1 == 1634496585 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(a1);
    }
    else
    {
      v1 = *(_QWORD *)(a1 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v1
                                        + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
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
