/*
 * XREFs of IppFreePacket @ 0x1C001FE70
 * Callers:
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C001F9C0 (IppReceiveHeaderBatch.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     IppLoopbackIndicatePackets @ 0x1C00743A4 (IppLoopbackIndicatePackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     IppFreePacketList @ 0x1C016B204 (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C016B504 (IppStrongCopyPacket.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppAddressTrace @ 0x1C0088674 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00931D0 (IppDeleteAdaptiveTableEntry.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppDereferenceAndPruneNeighbor @ 0x1C00ABE74 (IppDereferenceAndPruneNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00B9450 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppLeaveGroupAtFl @ 0x1C00BA794 (IppLeaveGroupAtFl.c)
 */

void __fastcall IppFreePacket(__int64 a1)
{
  unsigned __int8 v1; // al
  int *v3; // rsi
  int v4; // ecx
  __int64 v5; // r8
  unsigned int LockArray_high; // ecx
  unsigned int v7; // ecx
  char v8; // al
  __int64 v9; // rcx
  __int64 v10; // rbp
  __int64 v11; // r8
  _DWORD *v12; // r14
  __int64 v13; // rsi
  bool v14; // zf
  _DWORD *v15; // rax
  unsigned int v16; // ecx
  _DWORD *v17; // rcx
  void *v18; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_BYTE *)(a1 + 176);
  if ( v1 >= 0x80u )
  {
    v3 = *(int **)(a1 + 208);
    v4 = *v3;
    if ( *v3 != 1701736521 || (v1 & 0x10) != 0 )
    {
      if ( v4 == 1634496585 )
      {
        if ( v3[6] == 3 )
        {
          v10 = *((_QWORD *)v3 + 1);
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 144));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 384), &LockHandle);
          while ( *(_DWORD *)(v10 + 392) )
            ;
          v11 = *((_QWORD *)v3 + 4);
          v12 = (_DWORD *)*((_QWORD *)v3 + 1);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v11
                                            + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            if ( *((int **)v3 + 9) != v3 + 18 )
            {
              IppDeleteAdaptiveTableEntry(v12 + 168);
              IppLeaveGroupAtFl(v3);
            }
            IppAddressTrace(
              4,
              (unsigned int)"Removing multicast group",
              *(_QWORD *)(*(_QWORD *)v12 + 40LL),
              **((_QWORD **)v3 + 2),
              v12[2]);
            IppCleanupLocalAddress(v3);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( *(int *)(v10 + 144) <= 0 )
            KeBugCheck(0x1Cu);
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v10 + 144)) )
            IoQueueWorkItem(
              *(PIO_WORKITEM *)(v10 + 136),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v10);
        }
        else
        {
          v5 = *((_QWORD *)v3 + 4);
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
        if ( v3[1] == 2 && (*((_BYTE *)v3 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v3 + 1) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 336LL) + 56LL));
        }
        if ( v3[1] <= 0 )
          KeBugCheck(0x1Cu);
        if ( !_InterlockedDecrement(v3 + 1) )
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
    v13 = *(_QWORD *)(a1 + 200);
    v14 = *(_DWORD *)(v13 + 136) == 0;
    *(_DWORD *)(v13 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v14 )
      KeBugCheck(0x1Cu);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v13 + 136)) )
    {
      v15 = *(_DWORD **)(v13 + 216);
      if ( v15 )
      {
        v16 = *(_DWORD *)(v13 + 208);
        if ( v16 )
        {
          if ( !*(_BYTE *)(v13 + 128) && !v15[29] && v16 > v15[30] )
            --v15[33];
          --*(_DWORD *)(*(_QWORD *)(v13 + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(v13 + 216));
        *(_QWORD *)(v13 + 216) = 0LL;
      }
      v17 = *(_DWORD **)(v13 + 224);
      if ( v17 )
      {
        if ( *v17 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v17);
        }
        else if ( *v17 == 1701736521 )
        {
          IppDereferenceNeighbor(v17);
        }
        *(_QWORD *)(v13 + 224) = 0LL;
      }
      if ( *(_QWORD *)v13 )
        IppDereferenceLocalAddress(*(_QWORD *)v13);
      v18 = *(void **)(v13 + 232);
      if ( v18 )
        ExFreePoolWithTag(v18, 0x676E7049u);
      FsbFree(v13);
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
    v9 = *(_QWORD *)(a1 + 216);
    if ( *(int *)(v9 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 4), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v9 + 56), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v9);
      else
        IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v9);
    }
  }
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    FsbFree(a1);
}
