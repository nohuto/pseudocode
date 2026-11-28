/*
 * XREFs of IppFreePacket @ 0x1C003D320
 * Callers:
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C003CE50 (IppReceiveHeaderBatch.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003E730 (IppDispatchReceivePacketHelper.c)
 *     IppLoopbackIndicatePackets @ 0x1C0072F14 (IppLoopbackIndicatePackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     IppFreePacketList @ 0x1C015A94C (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C015ABF0 (IppStrongCopyPacket.c)
 * Callees:
 *     IppDereferenceAndPruneNeighbor @ 0x1C0028BFC (IppDereferenceAndPruneNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008F3CC (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00AAE20 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     IppLeaveGroupAtFl @ 0x1C00AD440 (IppLeaveGroupAtFl.c)
 *     IppCleanupPathPrimitive @ 0x1C0154EFC (IppCleanupPathPrimitive.c)
 */

void __fastcall IppFreePacket(__int64 a1, __int64 a2)
{
  char v2; // al
  __int64 v4; // rdi
  int v5; // ecx
  __int64 v6; // r8
  unsigned int LockArray_high; // ecx
  unsigned int v8; // ecx
  char v9; // al
  __int64 v10; // rbp
  __int64 v11; // r8
  _DWORD *v12; // r14
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(_BYTE *)(a1 + 176);
  if ( v2 < 0 )
  {
    v4 = *(_QWORD *)(a1 + 208);
    v5 = *(_DWORD *)v4;
    if ( *(_DWORD *)v4 != 1701736521 || (v2 & 0x10) != 0 )
    {
      if ( v5 == 1634496585 )
      {
        if ( *(_DWORD *)(v4 + 24) == 3 )
        {
          v10 = *(_QWORD *)(v4 + 8);
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 144));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 376), &LockHandle);
          while ( *(_DWORD *)(v10 + 384) )
            ;
          v11 = *(_QWORD *)(v4 + 32);
          v12 = *(_DWORD **)(v4 + 8);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v11
                                            + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            if ( *(_QWORD *)(v4 + 72) != v4 + 72 )
            {
              IppDeleteAdaptiveTableEntry(v12 + 166);
              IppLeaveGroupAtFl(v4);
            }
            IppAddressTrace(
              4,
              (unsigned int)"Removing multicast group",
              *(_QWORD *)(*(_QWORD *)v12 + 120LL),
              **(_QWORD **)(v4 + 16),
              v12[2]);
            IppCleanupLocalAddress(v4);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 144), 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *(PIO_WORKITEM *)(v10 + 136),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v10);
        }
        else
        {
          v6 = *(_QWORD *)(v4 + 32);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( *(_DWORD *)(v6 + 20) == 48 )
            v8 = LockArray_high % 0x30;
          else
            v8 = LockArray_high % *(_DWORD *)(v6 + 20);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v6 + *(_DWORD *)(v6 + 16) * v8),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            IppCleanupLocalAddress(v4);
          }
        }
      }
      else if ( v5 == 1701736521 )
      {
        if ( *(_DWORD *)(v4 + 4) == 2 && (*(_BYTE *)(v4 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 328LL) + 56LL));
        }
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v4 + 4)) )
          IppCleanupNeighbor(v4, a2);
      }
    }
    else
    {
      IppDereferenceAndPruneNeighbor(v4);
    }
  }
  if ( (*(_BYTE *)(a1 + 176) & 0x20) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 200);
    v14 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v13 + 148) = (v14 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v14) >> 1)) >> 8;
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v13 + 144)) )
      IppCleanupPathPrimitive(v13);
  }
  v9 = *(_BYTE *)(a1 + 176);
  if ( (v9 & 0x10) != 0 )
  {
    if ( (v9 & 0x40) != 0 )
      IppDereferenceLocalAddress();
  }
  else if ( (v9 & 0x40) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 216);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 4), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v15 + 56), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
      else
        IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v15);
    }
  }
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    FsbFree(a1);
}
