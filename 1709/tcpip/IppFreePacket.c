/*
 * XREFs of IppFreePacket @ 0x1C0048300
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0022C40 (IppDispatchReceivePacketHelper.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0047EA0 (IppReceiveHeaderBatch.c)
 *     IppLoopbackIndicatePackets @ 0x1C0096D08 (IppLoopbackIndicatePackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     IppFreePacketList @ 0x1C0176624 (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C0176930 (IppStrongCopyPacket.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00645A4 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C009B7A0 (IppLeaveGroupAtFl.c)
 *     IppDereferenceAndPruneNeighbor @ 0x1C00A1184 (IppDereferenceAndPruneNeighbor.c)
 */

void __fastcall IppFreePacket(__int64 a1)
{
  char v1; // al
  __int64 v3; // rdi
  int v4; // ecx
  __int64 v5; // r8
  unsigned int LockArray_high; // ecx
  unsigned int v7; // ecx
  char v8; // al
  __int64 v9; // rbp
  __int64 v10; // r8
  int *v11; // r14
  __int64 v12; // rdi
  bool v13; // zf
  _DWORD *v14; // rax
  unsigned int v15; // ecx
  _DWORD *v16; // rcx
  void *v17; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_BYTE *)(a1 + 176);
  if ( v1 < 0 )
  {
    v3 = *(_QWORD *)(a1 + 208);
    v4 = *(_DWORD *)v3;
    if ( *(_DWORD *)v3 != 1701736521 || (v1 & 0x10) != 0 )
    {
      if ( v4 == 1634496585 )
      {
        if ( *(_DWORD *)(v3 + 24) == 3 )
        {
          v9 = *(_QWORD *)(v3 + 8);
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 384), &LockHandle);
          while ( *(_DWORD *)(v9 + 392) )
            ;
          v10 = *(_QWORD *)(v3 + 32);
          v11 = *(int **)(v3 + 8);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v10
                                            + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            if ( *(_QWORD *)(v3 + 72) != v3 + 72 )
            {
              IppDeleteAdaptiveTableEntry(v11 + 168);
              IppLeaveGroupAtFl(v3);
            }
            IppAddressTrace(
              4u,
              (__int64)"Removing multicast group",
              *(int **)(*(_QWORD *)v11 + 40LL),
              **(_QWORD **)(v3 + 16),
              v11[2]);
            IppCleanupLocalAddress(v3);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( *(int *)(v9 + 144) <= 0 )
            KeBugCheck(0x1Cu);
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v9 + 144)) )
            IoQueueWorkItem(*(PIO_WORKITEM *)(v9 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v9);
        }
        else
        {
          v5 = *(_QWORD *)(v3 + 32);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( *(_DWORD *)(v5 + 20) == 48 )
            v7 = LockArray_high % 0x30;
          else
            v7 = LockArray_high % *(_DWORD *)(v5 + 20);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v5 + *(_DWORD *)(v5 + 16) * v7),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            IppCleanupLocalAddress(v3);
          }
        }
      }
      else if ( v4 == 1701736521 )
      {
        if ( *(_DWORD *)(v3 + 4) == 2 && (*(_BYTE *)(v3 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 336LL) + 56LL));
        }
        if ( *(int *)(v3 + 4) <= 0 )
          KeBugCheck(0x1Cu);
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v3 + 4)) )
          IppCleanupNeighbor(v3);
      }
    }
    else
    {
      IppDereferenceAndPruneNeighbor(v3);
    }
  }
  if ( (*(_BYTE *)(a1 + 176) & 0x20) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 200);
    v13 = *(_DWORD *)(v12 + 136) == 0;
    *(_DWORD *)(v12 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v13 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 136), 0xFFFFFFFF) == 1 )
    {
      v14 = *(_DWORD **)(v12 + 216);
      if ( v14 )
      {
        v15 = *(_DWORD *)(v12 + 208);
        if ( v15 )
        {
          if ( !*(_BYTE *)(v12 + 128) && !v14[29] && v15 > v14[30] )
            --v14[33];
          --*(_DWORD *)(*(_QWORD *)(v12 + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(v12 + 216));
        *(_QWORD *)(v12 + 216) = 0LL;
      }
      v16 = *(_DWORD **)(v12 + 224);
      if ( v16 )
      {
        if ( *v16 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v16);
        }
        else if ( *v16 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v16);
        }
        *(_QWORD *)(v12 + 224) = 0LL;
      }
      if ( *(_QWORD *)v12 )
        IppDereferenceLocalAddress(*(_QWORD *)v12);
      v17 = *(void **)(v12 + 232);
      if ( v17 )
        ExFreePoolWithTag(v17, 0x676E7049u);
      FsbFree(v12);
    }
  }
  v8 = *(_BYTE *)(a1 + 176);
  if ( (v8 & 0x10) != 0 )
  {
    if ( (v8 & 0x40) != 0 )
      IppDereferenceLocalAddress(*(_QWORD *)(a1 + 216));
  }
  else if ( (v8 & 0x40) != 0 )
  {
    IppDereferenceSubInterface(*(PVOID *)(a1 + 216));
  }
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    FsbFree(a1);
}
