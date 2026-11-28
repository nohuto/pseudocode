/*
 * XREFs of IppResolveNeighbor @ 0x1C0010CD0
 * Callers:
 *     IppDetectGatewayReachability @ 0x1C00102A0 (IppDetectGatewayReachability.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00107E0 (IpGetAllResolveNeighborParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0014CA4 (IppProcessPhysicalInterfaceRequest.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0043100 (TlShimOptionalReauthorizeConnection.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     IpNlpFastSendDatagram @ 0x1C00539A0 (IpNlpFastSendDatagram.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C007AF60 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleAuthorizeConnect @ 0x1C0087A84 (WfpAleAuthorizeConnect.c)
 *     WfpIndicateSendControl @ 0x1C0096394 (WfpIndicateSendControl.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00968E4 (WfpGetProfileIdFromInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0143BB4 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C01450E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C014A474 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C017BFA0 (IpIpsProviderResolveNeighbor.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C017CF88 (IppIpsPrepareNblForBatchSend.c)
 *     IppGroupFragments @ 0x1C0180E6C (IppGroupFragments.c)
 *     IpFlcQueryNeighborReachability @ 0x1C0183C60 (IpFlcQueryNeighborReachability.c)
 * Callees:
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     IppPendPacket @ 0x1C0011110 (IppPendPacket.c)
 *     TtStartTimerEx @ 0x1C001B7D0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     IppDropWaitQueue @ 0x1C00AAE34 (IppDropWaitQueue.c)
 *     IppUpdateNeighborReachability @ 0x1C00AAF38 (IppUpdateNeighborReachability.c)
 *     IppFlushDropQueue @ 0x1C00AB31C (IppFlushDropQueue.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C00B88EC (IppDiscardSendPackets.c)
 *     IppNotifyNeighborResolution @ 0x1C0172B5C (IppNotifyNeighborResolution.c)
 *     IppStartNeighborTimer @ 0x1C01730B0 (IppStartNeighborTimer.c)
 *     IppTraceNeighborState @ 0x1C01732BC (IppTraceNeighborState.c)
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // r14
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r8
  int v13; // ecx
  unsigned __int8 v14; // dl
  int v15; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // edi
  __int64 v20; // r14
  unsigned int v21; // edi
  int v22; // ecx
  int v23; // ecx
  unsigned int started; // eax
  unsigned int v25; // eax
  __int64 v26; // rax
  KIRQL v27; // al
  _QWORD *v28; // rcx
  KIRQL v29; // di
  _QWORD *v30; // rdx
  __int64 v31; // [rsp+30h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v9 = 0LL;
  v31 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = (v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1)) >> 8;
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v13 = *(_DWORD *)(a1 + 64) - 5;
  if ( !v13 )
  {
    if ( (unsigned int)(v12 - *(_DWORD *)(a1 + 32)) > *(_DWORD *)(v4 + 444) )
      goto LABEL_3;
LABEL_30:
    *(_DWORD *)(a1 + 28) = v12;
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
  if ( v13 == 1 )
    goto LABEL_30;
LABEL_3:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 288), &LockHandle);
  while ( *(_DWORD *)(v4 + 296) )
    ;
  if ( a3 )
    *(_BYTE *)(a1 + 69) |= 0x10u;
  v14 = *(_BYTE *)(a1 + 69);
  if ( (v14 & 8) == 0 )
  {
    if ( *(int *)(a1 + 64) > 1 )
      goto LABEL_10;
    goto LABEL_59;
  }
  v15 = *(_DWORD *)(a1 + 64);
  if ( v15 < 4 && v15 >= 2 )
  {
LABEL_10:
    if ( a3 )
      IppNotifyNeighborResolution(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(a1 + 28) = v11;
    return 1;
  }
  if ( v15 )
  {
    v17 = v15 - 1;
    if ( v17 )
    {
      v18 = v17 - 3;
      if ( v18 && (v18 != 1 || (unsigned int)(v11 - *(_DWORD *)(a1 + 32)) <= *(_DWORD *)(v4 + 444)) )
        goto LABEL_10;
LABEL_17:
      if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
        || (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL) & 0x1000) == 0
        || (*(_BYTE *)(v4 + 404) & 8) == 0 )
      {
        if ( (dword_1C01F6F34 & 0x20000000) != 0 )
          IppTraceNeighborState(a1, 2LL, 9LL);
        v19 = 10;
        *(_DWORD *)(a1 + 64) = 2;
        if ( a4 )
          v19 = 1;
        *(_BYTE *)(a1 + 71) = 3;
        v20 = *(_QWORD *)(v4 + 328);
        v21 = v11 + v19;
        if ( !v21 )
          v21 = 1;
        v22 = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a1 + 92) = v21;
        if ( !v22 || (int)(v21 - v22) < 0 )
        {
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v20) )
            RtlResumeTimerWheel(v20, (unsigned int)v11);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v20, a1 + 72) )
            IppTimerUpdateNextExpirationTick((unsigned int)v11, v21);
        }
      }
      goto LABEL_10;
    }
    goto LABEL_41;
  }
  v23 = *(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL);
  if ( (((v23 & 0x200) == 0) & (unsigned __int8)~(v14 >> 5)) == 0 && (*(char *)(v4 + 400) >= 0 || (v23 & 0x800) == 0) )
  {
    if ( (dword_1C01F6F34 & 0x20000000) != 0 )
      IppTraceNeighborState(a1, 4LL, 9LL);
    *(_DWORD *)(a1 + 64) = 4;
    goto LABEL_17;
  }
  if ( (v23 & 0x10) != 0 )
  {
    if ( (dword_1C01F6F34 & 0x20000000) != 0 )
      IppTraceNeighborState(a1, 1LL, 9LL);
    *(_DWORD *)(a1 + 64) = 1;
    *(_BYTE *)(a1 + 71) = 3;
    started = TtStartTimerEx(*(_QWORD *)(v4 + 328), a1 + 72, (unsigned int)v11);
    if ( started )
      IppTimerUpdateNextExpirationTick((unsigned int)v11, started);
LABEL_41:
    v25 = *(_DWORD *)(a1 + 92) - v11;
    if ( v25 > 0x7FFFFFFF )
      v25 = 0;
    if ( v25 > *(_DWORD *)(v4 + 448) )
    {
      TtStopTimer(*(_QWORD *)(v4 + 328), (__int64 *)(a1 + 72));
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v4 + 304, a1, (unsigned int)v11, *(unsigned int *)(v4 + 448));
    }
    if ( a2
      && ((*(_BYTE *)(a2 + 178) & 4) == 0
       || *(char *)(v4 + 400) >= 0
       || (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL) & 0x800) == 0) )
    {
      v9 = *(_QWORD *)(a1 + 96);
      if ( v9
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 92LL) & 0x40) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 0x40) == 0 )
      {
        v9 = a2;
      }
      else
      {
        v26 = IppPendPacket(a2);
        *(_QWORD *)(a1 + 96) = v26;
        if ( v26 )
        {
          *(_BYTE *)(a1 + 70) = 3;
        }
        else
        {
          IppCompleteAndFreePacketList(a2, 0LL);
          *(_BYTE *)(a1 + 70) = 0;
        }
      }
      a2 = 0LL;
    }
    if ( *(_BYTE *)(a1 + 71) == 3 )
    {
      v27 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v28 = (_QWORD *)(a1 + 184);
      v29 = v27;
      if ( (_QWORD *)*v28 == v28 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
        v30 = (_QWORD *)qword_1C01F32E8;
        if ( *(__int64 **)qword_1C01F32E8 != &IppNSWorkerQueue )
          __fastfail(3u);
        *v28 = &IppNSWorkerQueue;
        *(_QWORD *)(a1 + 192) = v30;
        *v30 = v28;
        qword_1C01F32E8 = a1 + 184;
      }
      if ( !IppNSWorkItemScheduled )
      {
        IoQueueWorkItem(IppNSWorkItem, (PIO_WORKITEM_ROUTINE)IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
        IppNSWorkItemScheduled = 1;
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v29);
    }
    v8 = 0LL;
    goto LABEL_59;
  }
  *(_DWORD *)(a1 + 32) = v11;
  IppUpdateNeighborReachability(a1, 0LL, 0LL);
LABEL_59:
  if ( a2
    && ((*(_BYTE *)(a2 + 178) & 4) == 0
     || *(char *)(v4 + 400) >= 0
     || (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 36LL) & 0x800) == 0) )
  {
    IppDropWaitQueue(v4, a2, (unsigned int)v11);
    v8 = *(_QWORD *)(v4 + 320);
    a2 = 0LL;
    *(_QWORD *)(v4 + 320) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    IppDiscardSendPackets(v31, v9, 260, 0, 0, 0);
    *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = 0;
    IppCompleteAndFreePacketList(v9, 0LL);
  }
  if ( v8 )
    IppFlushDropQueue(v31, v8, 0LL);
  return a2 != 0;
}
