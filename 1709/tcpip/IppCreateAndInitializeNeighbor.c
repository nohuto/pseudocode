/*
 * XREFs of IppCreateAndInitializeNeighbor @ 0x1C0018554
 * Callers:
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00113B8 (IppFindOrCreateNeighborUnderLock.c)
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006A5C0 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C006B000 (Ipv6pSendNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E1F8 (IppHandleNeighborAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006EA58 (IppValidateSetAllRouteParameters.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppMapNeighbor @ 0x1C00186D0 (IppMapNeighbor.c)
 *     IppCreateNeighbor @ 0x1C00188E0 (IppCreateNeighbor.c)
 *     IppInsertNeighbor @ 0x1C0018980 (IppInsertNeighbor.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     IppFlushNeighborSet @ 0x1C01726DC (IppFlushNeighborSet.c)
 */

__int64 __fastcall IppCreateAndInitializeNeighbor(__int64 a1, __int64 a2, const void *a3, int a4)
{
  unsigned __int64 v8; // rsi
  __int64 Neighbor; // rax
  __int64 v10; // rbx
  size_t v11; // r8
  unsigned __int64 v12; // kr00_8
  __int64 v13; // rax
  void *v14; // rcx

  if ( a4 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) == 0 )
    return 0LL;
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  Neighbor = IppCreateNeighbor(a1);
  v10 = Neighbor;
  if ( Neighbor )
  {
    v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(Neighbor + 8) + 40LL) + 16LL) + 6LL);
    v12 = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)(Neighbor + 36) = a4;
    *(_DWORD *)(Neighbor + 24) = v12 / 0x2710 / 0x1F4 - 1;
    memmove((void *)(Neighbor + 208), a3, v11);
    *(_BYTE *)(v10 + 69) |= 0x80u;
    v13 = IppMapNeighbor(v10);
    if ( (a2 || (a2 = v13) != 0) && !*(_QWORD *)(a2 + 48) )
    {
      v14 = *(void **)(v10 + 16);
      if ( v14 != (void *)a2 )
      {
        if ( v14 )
          IppDereferenceSubInterface(v14);
        *(_QWORD *)(v10 + 16) = a2;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
      }
      IppInsertNeighbor(v10, a3);
      ++*(_DWORD *)(v10 + 4);
    }
    else
    {
      IppCleanupNeighbor(v10);
      v10 = 0LL;
    }
  }
  if ( (*(_DWORD *)(a1 + 352) & 1) != 0
    && *(_DWORD *)(*(_QWORD *)(a1 + 336) + 56LL) > *(_DWORD *)(*(_QWORD *)(a1 + 336) + 60LL) )
  {
    IppFlushNeighborSet(a1, (unsigned int)v8, 0LL);
  }
  return v10;
}
