/*
 * XREFs of IppResolveNeighbor @ 0x1C006FE30
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0010518 (WfpAleInsertRemoteEndpoint.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C00177B0 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0018F70 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0019960 (WfpProcessOutTransportStackIndication.c)
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     IpNlpFastSendDatagram @ 0x1C002C2F0 (IpNlpFastSendDatagram.c)
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004BD64 (IppProcessPhysicalInterfaceRequest.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0059870 (WfpGetProfileIdFromInterface.c)
 *     IppDetectGatewayReachability @ 0x1C0094084 (IppDetectGatewayReachability.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00948F0 (IpGetAllResolveNeighborParameters.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BF96C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013B840 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0140774 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C0171150 (IpIpsProviderResolveNeighbor.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C01720D4 (IppIpsPrepareNblForBatchSend.c)
 *     IppGroupFragments @ 0x1C01759AC (IppGroupFragments.c)
 *     IpFlcQueryNeighborReachability @ 0x1C0178620 (IpFlcQueryNeighborReachability.c)
 * Callees:
 *     IppFreePacket @ 0x1C001FE70 (IppFreePacket.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     IppReferencePath @ 0x1C007048C (IppReferencePath.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     TtStopTimer @ 0x1C0093A58 (TtStopTimer.c)
 *     IppStartNeighborTimer @ 0x1C00AC6C4 (IppStartNeighborTimer.c)
 *     IppFlushDropQueue @ 0x1C00BA9A0 (IppFlushDropQueue.c)
 *     IppDropWaitQueue @ 0x1C00BAA2C (IppDropWaitQueue.c)
 *     IppGetPacketCount @ 0x1C00BAB68 (IppGetPacketCount.c)
 *     IppUpdateNeighborReachability @ 0x1C00BD390 (IppUpdateNeighborReachability.c)
 *     IppNotifyNeighborResolution @ 0x1C0167C28 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0168350 (IppTraceNeighborState.c)
 *     IppLogPacketDiscard @ 0x1C016B230 (IppLogPacketDiscard.c)
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // r14
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  int v12; // ecx
  unsigned __int8 v13; // r8
  int v14; // ecx
  int v16; // ecx
  unsigned int v17; // eax
  _OWORD *v18; // r10
  __int128 *v19; // rax
  __int128 *v20; // rcx
  __int64 v21; // rdi
  __int128 v22; // xmm0
  char v23; // al
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 *v31; // rax
  __int64 v32; // r8
  unsigned int i; // ecx
  __int64 v34; // rax
  __int64 *v35; // rdi
  __int64 *v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rcx
  int v39; // edi
  __int64 v40; // r14
  unsigned int v41; // edi
  int v42; // ecx
  KIRQL v43; // al
  _QWORD *v44; // rcx
  KIRQL v45; // di
  _QWORD *v46; // rdx
  unsigned int v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // rcx
  int PacketCount; // eax
  __int64 v51; // r8
  __int64 v52; // [rsp+40h] [rbp-68h] BYREF
  __int64 v53; // [rsp+48h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v9 = 0LL;
  v53 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = (v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1)) >> 8;
  v12 = *(_DWORD *)(a1 + 64) - 5;
  if ( !v12 )
  {
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 32) > *(_DWORD *)(v4 + 444) )
      goto LABEL_3;
LABEL_76:
    *(_DWORD *)(a1 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( a3 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 288), &LockHandle);
      while ( *(_DWORD *)(v4 + 296) )
        ;
      IppNotifyNeighborResolution(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return 1;
  }
  if ( v12 == 1 )
    goto LABEL_76;
LABEL_3:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 288), &LockHandle);
  while ( *(_DWORD *)(v4 + 296) )
    ;
  if ( a3 )
    *(_BYTE *)(a1 + 69) |= 0x10u;
  v13 = *(_BYTE *)(a1 + 69);
  if ( (v13 & 8) == 0 )
  {
    if ( *(int *)(a1 + 64) > 1 )
      goto LABEL_10;
    goto LABEL_42;
  }
  v14 = *(_DWORD *)(a1 + 64);
  if ( v14 >= 2 && v14 < 4 )
  {
LABEL_10:
    if ( a3 )
      IppNotifyNeighborResolution(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(a1 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    return 1;
  }
  if ( v14 )
  {
    v16 = v14 - 1;
    if ( !v16 )
      goto LABEL_16;
    v38 = (unsigned int)(v16 - 3);
    if ( (_DWORD)v38 && ((_DWORD)v38 != 1 || (unsigned int)(v11 - *(_DWORD *)(a1 + 32)) <= *(_DWORD *)(v4 + 444)) )
      goto LABEL_10;
LABEL_60:
    if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v38)
      || (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 40LL) & 0x1000) == 0
      || (*(_BYTE *)(v4 + 404) & 8) == 0 )
    {
      if ( (dword_1C01E4FD4 & 0x20000000) != 0 )
        IppTraceNeighborState(a1, 2LL, 9LL);
      *(_DWORD *)(a1 + 64) = 2;
      v39 = 10;
      if ( a4 )
        v39 = 1;
      *(_BYTE *)(a1 + 71) = 3;
      v40 = *(_QWORD *)(v4 + 328);
      v41 = v11 + v39;
      if ( !v41 )
        v41 = 1;
      v42 = *(_DWORD *)(a1 + 88);
      *(_DWORD *)(a1 + 92) = v41;
      if ( !v42 || (int)(v41 - v42) < 0 )
      {
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v40) )
          RtlResumeTimerWheel(v40, (unsigned int)v11);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v40, a1 + 72) )
          IppTimerUpdateNextExpirationTick(v11, v41);
      }
    }
    goto LABEL_10;
  }
  v38 = *(unsigned int *)(*(_QWORD *)(v4 + 40) + 40LL);
  if ( (((*(_DWORD *)(*(_QWORD *)(v4 + 40) + 40LL) & 0x200) == 0) & (unsigned __int8)~(v13 >> 5)) == 0
    && (*(_BYTE *)(v4 + 400) < 0x80u || (v38 & 0x800) == 0) )
  {
    if ( (dword_1C01E4FD4 & 0x20000000) != 0 )
      IppTraceNeighborState(a1, 4LL, 9LL);
    *(_DWORD *)(a1 + 64) = 4;
    goto LABEL_60;
  }
  if ( (v38 & 0x10) != 0 )
  {
    if ( (dword_1C01E4FD4 & 0x20000000) != 0 )
      IppTraceNeighborState(a1, 1LL, 9LL);
    *(_DWORD *)(a1 + 64) = 1;
    *(_BYTE *)(a1 + 71) = 3;
    IppStartNeighborTimer(v4 + 304, a1, (unsigned int)v11, *(unsigned int *)(v4 + 448));
LABEL_16:
    v17 = *(_DWORD *)(a1 + 92) - v11;
    if ( v17 > 0x7FFFFFFF )
      v17 = 0;
    if ( v17 > *(_DWORD *)(v4 + 448) )
    {
      TtStopTimer(*(_QWORD *)(v4 + 328), a1 + 72);
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v4 + 304, a1, (unsigned int)v11, *(unsigned int *)(v4 + 448));
    }
    if ( !a2
      || (*(_BYTE *)(a2 + 178) & 4) != 0
      && *(_BYTE *)(v4 + 400) >= 0x80u
      && (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 40LL) & 0x800) != 0 )
    {
      goto LABEL_40;
    }
    v9 = *(_QWORD *)(a1 + 96);
    if ( v9
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 92LL) & 0x40) != 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 0x40) == 0 )
    {
      v9 = a2;
LABEL_39:
      a2 = 0LL;
LABEL_40:
      if ( *(_BYTE *)(a1 + 71) == 3 )
      {
        v43 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
        v44 = (_QWORD *)(a1 + 184);
        v45 = v43;
        if ( (_QWORD *)*v44 == v44 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
          v46 = (_QWORD *)qword_1C01E1388;
          if ( *(__int64 **)qword_1C01E1388 != &IppNSWorkerQueue )
            __fastfail(3u);
          *v44 = &IppNSWorkerQueue;
          *(_QWORD *)(a1 + 192) = v46;
          *v46 = v44;
          qword_1C01E1388 = a1 + 184;
        }
        if ( !IppNSWorkItemScheduled )
        {
          IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
          IppNSWorkItemScheduled = 1;
        }
        KeReleaseSpinLock(&IppNSWorkItemLock, v45);
      }
      v8 = 0LL;
      goto LABEL_42;
    }
    v18 = (_OWORD *)a2;
    if ( (*(_BYTE *)(a2 + 177) & 1) == 0 )
    {
      v19 = (__int128 *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 40LL) + 18120LL));
      v18 = v19;
      if ( !v19 )
      {
        v18 = 0LL;
LABEL_37:
        *(_QWORD *)(a1 + 96) = v18;
        if ( v18 )
        {
          *(_BYTE *)(a1 + 70) = 3;
        }
        else
        {
          IppCompleteAndFreePacketList(a2, 0LL);
          *(_BYTE *)(a1 + 70) = 0;
        }
        goto LABEL_39;
      }
      v20 = (__int128 *)a2;
      v21 = 2LL;
      do
      {
        v19 += 8;
        v22 = *v20;
        v20 += 8;
        *(v19 - 8) = v22;
        *(v19 - 7) = *(v20 - 7);
        *(v19 - 6) = *(v20 - 6);
        *(v19 - 5) = *(v20 - 5);
        *(v19 - 4) = *(v20 - 4);
        *(v19 - 3) = *(v20 - 3);
        *(v19 - 2) = *(v20 - 2);
        *(v19 - 1) = *(v20 - 1);
        --v21;
      }
      while ( v21 );
      *v19 = *v20;
      v19[1] = v20[1];
      v19[2] = v20[2];
      v19[3] = v20[3];
      if ( *(_QWORD *)(a2 + 240) == a2 + 224 )
        *((_QWORD *)v18 + 30) = v18 + 14;
      *((_BYTE *)v18 + 177) |= 1u;
      *(_QWORD *)v18 = 0LL;
    }
    v23 = *((_BYTE *)v18 + 176);
    if ( (v23 & 0x10) != 0 )
    {
      v24 = *((_QWORD *)v18 + 25);
      if ( v24 )
      {
        if ( (v23 & 0x20) == 0 )
        {
          IppReferencePath(v24);
          *((_BYTE *)v18 + 176) |= 0x20u;
        }
        goto LABEL_35;
      }
      v48 = *((_QWORD *)v18 + 27);
      if ( v48 && (v23 & 0x40) == 0 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v48 + 32), 1LL);
LABEL_122:
        *((_BYTE *)v18 + 176) |= 0x40u;
      }
    }
    else
    {
      v49 = *((_QWORD *)v18 + 27);
      if ( v49 && (v23 & 0x40) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v49 + 4));
        goto LABEL_122;
      }
    }
LABEL_35:
    v25 = *((_QWORD *)v18 + 26);
    if ( v25 && *((_BYTE *)v18 + 176) < 0x80u )
    {
      if ( *(_DWORD *)v25 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v25 + 32), 1LL);
      }
      else if ( *(_DWORD *)v25 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v25 + 4));
      }
      *((_BYTE *)v18 + 176) |= 0x80u;
    }
    goto LABEL_37;
  }
  *(_DWORD *)(a1 + 32) = v11;
  IppUpdateNeighborReachability(a1, 0LL, 0LL);
  v8 = 0LL;
LABEL_42:
  if ( a2
    && ((*(_BYTE *)(a2 + 178) & 4) == 0
     || *(_BYTE *)(v4 + 400) < 0x80u
     || (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 40LL) & 0x800) == 0) )
  {
    IppDropWaitQueue(v4, a2, (unsigned int)v11);
    v8 = *(_QWORD *)(v4 + 320);
    a2 = 0LL;
    *(_QWORD *)(v4 + 320) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v28 = v53;
  if ( v9 )
  {
    LODWORD(v26) = HIDWORD(KeGetPcr()[1].LockArray);
    v29 = *(_QWORD *)(v9 + 8);
    v30 = 3 * v26;
    v31 = *(__int64 **)(v29 + 8);
    v32 = *(_QWORD *)(v53 + 18208) + (v30 << 6);
    if ( *(_QWORD *)(v29 + 160) )
    {
      HIDWORD(v27) = 0;
      v47 = *(_DWORD *)(v29 + 160) & 0xFFFFF;
      LODWORD(v27) = (v47 + *((_DWORD *)v31 + 21) - 1) % v47;
      i = (v47 + *((_DWORD *)v31 + 21) - 1) / v47;
    }
    else
    {
      for ( i = 0; v31; ++i )
        v31 = (__int64 *)*v31;
    }
    *(_DWORD *)(v32 + 152) += i;
    if ( (dword_1C01E4FD4 & 0x20000) != 0 )
    {
      PacketCount = IppGetPacketCount(*(_QWORD *)(v9 + 8), v27, *(_QWORD *)(v9 + 8));
      IppLogPacketDiscard(
        *(unsigned __int16 *)(v28 + 28),
        *(unsigned __int16 *)(v9 + 104),
        *(_QWORD *)(v9 + 256),
        *(_QWORD *)(v9 + 240),
        260,
        PacketCount,
        v51);
    }
    v34 = *(_QWORD *)(v9 + 8);
    v35 = &v52;
    v52 = 0LL;
    *(_DWORD *)(v34 + 140) = 0;
    do
    {
      v36 = *(__int64 **)(v9 + 8);
      v37 = *(_QWORD *)v9;
      if ( v36 )
      {
        *v35 = (__int64)v36;
        v35 = v36;
      }
      IppFreePacket(v9);
      v9 = v37;
    }
    while ( v37 );
    if ( v52 )
      NetioDereferenceNetBufferListChain(v52, 0LL);
  }
  if ( v8 )
    IppFlushDropQueue(v28, v8, 0LL);
  return a2 != 0;
}
