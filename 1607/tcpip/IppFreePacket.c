/*
 * XREFs of IppFreePacket @ 0x1C004B1B0
 * Callers:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C004AD00 (IppReceiveHeaderBatch.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     IppLoopbackIndicatePackets @ 0x1C0051990 (IppLoopbackIndicatePackets.c)
 *     IppFreePacketList @ 0x1C0166028 (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C01664D4 (IppStrongCopyPacket.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppUninitializeNeighbor @ 0x1C001D360 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C002610C (IppDeleteNeighbor.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00945C0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppLeaveGroupAtFl @ 0x1C00973D0 (IppLeaveGroupAtFl.c)
 *     IppAddressTrace @ 0x1C00A8BFC (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B07B8 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     IppCleanupPathForReuse @ 0x1C015EE20 (IppCleanupPathForReuse.c)
 *     IppFreeEspBuffer @ 0x1C0165FFC (IppFreeEspBuffer.c)
 */

__int64 __fastcall IppFreePacket(__int64 a1)
{
  char v2; // cl
  __int64 v3; // rbx
  int v4; // eax
  __int64 v5; // rbp
  _DWORD *v6; // rax
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // al
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // rbp
  __int64 v16; // r8
  _DWORD *v17; // r14
  __int64 v18; // rbx
  bool v19; // zf
  char v20; // al
  __int64 v21; // rcx
  __int64 result; // rax
  signed __int64 v23; // rsi
  bool v24; // cc
  signed __int64 v25; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v27; // [rsp+48h] [rbp-30h] BYREF

  v2 = *(_BYTE *)(a1 + 176);
  if ( v2 >= 0 )
    goto LABEL_47;
  v3 = *(_QWORD *)(a1 + 208);
  v4 = *(_DWORD *)v3;
  if ( *(_DWORD *)v3 == 1701736521 && (v2 & 0x10) == 0 )
  {
    v5 = *(_QWORD *)(v3 + 8);
    v6 = *(_DWORD **)(v5 + 336);
    if ( *(_DWORD *)(v3 + 4) == 2 )
    {
      v7 = *(_DWORD *)(v5 + 312);
      if ( *(_DWORD *)(v5 + 308) > v7 && *(_DWORD *)(v5 + 304) > v7 || (v8 = v6[15], v6[14] > v8) && v6[9] > v8 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 288), &LockHandle);
        while ( *(_DWORD *)(v5 + 296) )
          ;
        v9 = *(_BYTE *)(v3 + 69);
        if ( (v9 & 1) == 0 && (v9 & 8) != 0 && *(_DWORD *)(v3 + 4) == 2 )
        {
          IppUninitializeNeighbor(v3);
          IppDeleteNeighbor(v3, 0, v10, v11);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( *(_DWORD *)(v3 + 4) == 2 )
      {
        v12 = *(_BYTE *)(v3 + 69);
        if ( (v12 & 1) == 0 && (v12 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 336LL) + 56LL));
        }
      }
    }
    if ( *(int *)(v3 + 4) <= 0 )
      KeBugCheck(0x1Cu);
LABEL_30:
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v3 + 4)) )
      IppCleanupNeighbor(v3);
    goto LABEL_47;
  }
  if ( v4 != 1634496585 )
  {
    if ( v4 != 1701736521 )
      goto LABEL_47;
    if ( *(_DWORD *)(v3 + 4) == 2 )
    {
      v13 = *(_BYTE *)(v3 + 69);
      if ( (v13 & 1) == 0 && (v13 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 336LL) + 56LL));
      }
    }
    if ( *(int *)(v3 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    goto LABEL_30;
  }
  if ( *(_DWORD *)(v3 + 24) == 3 )
  {
    v15 = *(_QWORD *)(v3 + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 144));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 384), &v27);
    while ( *(_DWORD *)(v15 + 392) )
      ;
    v16 = *(_QWORD *)(v3 + 32);
    v17 = *(_DWORD **)(v3 + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v16
                                      + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      if ( *(_QWORD *)(v3 + 72) != v3 + 72 )
      {
        IppDeleteAdaptiveTableEntry(v17 + 168);
        IppLeaveGroupAtFl(v3);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v17 + 40LL),
        **(_QWORD **)(v3 + 16),
        v17[2]);
      IppCleanupLocalAddress(v3);
    }
    KeReleaseInStackQueuedSpinLock(&v27);
    if ( *(int *)(v15 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v15 + 144)) )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v15 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
  }
  else
  {
    v14 = *(_QWORD *)(v3 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v14
                                      + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(v3);
    }
  }
LABEL_47:
  if ( (*(_BYTE *)(a1 + 176) & 0x20) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 200);
    v19 = *(_DWORD *)(v18 + 136) == 0;
    *(_DWORD *)(v18 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v19 )
      KeBugCheck(0x1Cu);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v18 + 136)) )
    {
      IppCleanupPathForReuse(v18);
      FsbFree(v18);
    }
  }
  v20 = *(_BYTE *)(a1 + 176);
  if ( (v20 & 0x10) != 0 )
  {
    if ( (v20 & 0x40) != 0 )
      IppDereferenceLocalAddress(*(_QWORD *)(a1 + 216));
  }
  else if ( (v20 & 0x40) != 0 )
  {
    v21 = *(_QWORD *)(a1 + 216);
    if ( *(int *)(v21 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 4), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v21 + 56), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v21);
      else
        IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v21);
    }
  }
  result = *(_QWORD *)(a1 + 320);
  if ( result )
  {
    v23 = _InterlockedExchangeAdd64((volatile signed __int64 *)(result + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v24 = v23 <= 1;
    v25 = v23 - 1;
    if ( v24 )
    {
      if ( v25 )
        __fastfail(0xEu);
      result = IppFreeEspBuffer(a1);
    }
  }
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    return FsbFree(a1);
  return result;
}
