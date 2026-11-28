/*
 * XREFs of IppResolveNeighbor @ 0x1C00382C0
 * Callers:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000F720 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C00109C0 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0012BC0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0017A84 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnect @ 0x1C001D06C (WfpAleAuthorizeConnect.c)
 *     IpNlpFastSendDatagram @ 0x1C00373C0 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     WfpIndicateSendControl @ 0x1C0052B94 (WfpIndicateSendControl.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005328C (WfpGetProfileIdFromInterface.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008BF30 (IpGetAllResolveNeighborParameters.c)
 *     IppDetectGatewayReachability @ 0x1C008C20C (IppDetectGatewayReachability.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BBC14 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0134D3C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01395E8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C015F830 (IpIpsProviderResolveNeighbor.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C01606C4 (IppIpsPrepareNblForBatchSend.c)
 *     IppGroupFragments @ 0x1C0163784 (IppGroupFragments.c)
 *     IpFlcQueryNeighborReachability @ 0x1C01662C0 (IpFlcQueryNeighborReachability.c)
 * Callees:
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateNeighborReachability @ 0x1C007C3D4 (IppUpdateNeighborReachability.c)
 *     IppUpdateNeighborState @ 0x1C007CF48 (IppUpdateNeighborState.c)
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 *     IppPendPacket @ 0x1C0098E00 (IppPendPacket.c)
 *     IppStartNeighborTimer @ 0x1C00A9D80 (IppStartNeighborTimer.c)
 *     IppGetPacketCount @ 0x1C00AB268 (IppGetPacketCount.c)
 *     IppFlushDropQueue @ 0x1C00B7C74 (IppFlushDropQueue.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     IppDropWaitQueue @ 0x1C00B7D60 (IppDropWaitQueue.c)
 *     IppNotifyNeighborResolution @ 0x1C0157F94 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0158658 (IppTraceNeighborState.c)
 *     IppLogPacketDiscard @ 0x1C015A970 (IppLogPacketDiscard.c)
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 **a2, char a3)
{
  __int64 v3; // r14
  __int64 v7; // r12
  __int64 **v8; // r15
  __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  int v11; // ecx
  unsigned __int8 v12; // r8
  int v13; // ecx
  __int64 v14; // rdx
  int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // r14
  int v20; // eax
  int v21; // ecx
  unsigned int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 *v27; // rcx
  __int64 v28; // r8
  __int64 *v29; // rax
  __int64 v30; // r8
  unsigned int i; // ecx
  __int64 *v32; // rax
  __int64 *v33; // rdi
  __int64 *v34; // rax
  __int64 *v35; // rbx
  KIRQL v36; // al
  __int64 *v37; // rcx
  KIRQL v38; // di
  __int64 **v39; // rdx
  int v40; // ecx
  unsigned int v41; // ecx
  int PacketCount; // eax
  __int64 v43; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  __int64 v45; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v46; // [rsp+B8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v8 = 0LL;
  v46 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
  v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v10 = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
  v11 = *(_DWORD *)(a1 + 64) - 5;
  if ( !v11 )
  {
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 32) > *(_DWORD *)(v3 + 436) )
      goto LABEL_3;
LABEL_65:
    *(_DWORD *)(a1 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( a3 )
    {
      RtlAcquireWriteLock(v3 + 288, &LockHandle);
      IppNotifyNeighborResolution(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return 1;
  }
  if ( v11 == 1 )
    goto LABEL_65;
LABEL_3:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 288), &LockHandle);
  while ( *(_DWORD *)(v3 + 296) )
    ;
  if ( a3 )
    *(_BYTE *)(a1 + 69) |= 0x10u;
  v12 = *(_BYTE *)(a1 + 69);
  if ( (v12 & 8) == 0 )
  {
    if ( *(int *)(a1 + 64) > 1 )
      goto LABEL_10;
    goto LABEL_44;
  }
  v13 = *(_DWORD *)(a1 + 64);
  v14 = (unsigned int)(v10 - *(_DWORD *)(a1 + 32));
  if ( v13 < 4 && v13 >= 2 )
  {
LABEL_10:
    if ( a3 )
      IppNotifyNeighborResolution(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(a1 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    return 1;
  }
  if ( v13 )
  {
    v16 = v13 - 1;
    if ( v16 )
    {
      v17 = (unsigned int)(v16 - 3);
      if ( (_DWORD)v17 && ((_DWORD)v17 != 1 || (unsigned int)v14 <= *(_DWORD *)(v3 + 436)) )
        goto LABEL_10;
LABEL_17:
      if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v17, v14)
        || (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x1000) == 0
        || (*(_BYTE *)(v3 + 396) & 8) == 0 )
      {
        if ( (dword_1C01BECB4 & 0x20000000) != 0 )
          IppTraceNeighborState(a1, 2LL, 9LL);
        v18 = v10 + 10;
        *(_DWORD *)(a1 + 64) = 2;
        *(_BYTE *)(a1 + 71) = 3;
        v19 = *(_QWORD *)(v3 + 320);
        if ( (_DWORD)v10 == -10 )
          v18 = 1;
        v20 = v18;
        if ( !v18 )
          v20 = 1;
        v21 = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a1 + 92) = v20;
        if ( !v21 || v20 - v21 < 0 )
        {
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v19) )
            RtlResumeTimerWheel(v19, (unsigned int)v10);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v19, a1 + 72) && v18 )
            IppTimerUpdateNextExpirationTick((unsigned int)v10, v18);
        }
      }
      goto LABEL_10;
    }
    goto LABEL_32;
  }
  v40 = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL);
  if ( (((v40 & 0x200) == 0) & (unsigned __int8)~(v12 >> 5)) == 0 && (*(char *)(v3 + 392) >= 0 || (v40 & 0x800) == 0) )
  {
    IppUpdateNeighborState(a1, 4LL, 9LL);
    goto LABEL_17;
  }
  if ( (v40 & 0x10) != 0 )
  {
    IppUpdateNeighborState(a1, 1LL, 9LL);
    *(_BYTE *)(a1 + 71) = 3;
    IppStartNeighborTimer(v3 + 304, a1, (unsigned int)v10, *(unsigned int *)(v3 + 440));
LABEL_32:
    v22 = *(_DWORD *)(a1 + 92) - v10;
    if ( v22 > 0x7FFFFFFF )
      v22 = 0;
    if ( v22 > *(_DWORD *)(v3 + 440) )
    {
      TtStopTimer(*(_QWORD *)(v3 + 320));
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v3 + 304, a1, (unsigned int)v10, *(unsigned int *)(v3 + 440));
    }
    if ( a2
      && ((*((_BYTE *)a2 + 178) & 4) == 0
       || *(char *)(v3 + 392) >= 0
       || (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x800) == 0) )
    {
      v8 = *(__int64 ***)(a1 + 96);
      if ( v8 && (v14 = a2[1][1], (*(_DWORD *)(v8[1][1] + 92) & 0x40) != 0) && (*(_DWORD *)(v14 + 92) & 0x40) == 0 )
      {
        v8 = a2;
      }
      else
      {
        v23 = IppPendPacket(a2, v14);
        *(_QWORD *)(a1 + 96) = v23;
        if ( v23 )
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
      v36 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v37 = (__int64 *)(a1 + 184);
      v38 = v36;
      if ( (__int64 *)*v37 == v37 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
        v39 = (__int64 **)qword_1C01BB078;
        *v37 = (__int64)&IppNSWorkerQueue;
        *(_QWORD *)(a1 + 192) = v39;
        if ( *v39 != &IppNSWorkerQueue )
          __fastfail(3u);
        *v39 = v37;
        qword_1C01BB078 = a1 + 184;
      }
      if ( !IppNSWorkItemScheduled )
      {
        IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
        IppNSWorkItemScheduled = 1;
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v38);
    }
    goto LABEL_44;
  }
  *(_DWORD *)(a1 + 32) = v10;
  IppUpdateNeighborReachability(a1, 0LL, 0LL);
LABEL_44:
  if ( a2
    && ((*((_BYTE *)a2 + 178) & 4) == 0
     || *(char *)(v3 + 392) >= 0
     || (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x800) == 0) )
  {
    IppDropWaitQueue(v3, a2, (unsigned int)v10);
    v7 = *(_QWORD *)(v3 + 312);
    a2 = 0LL;
    *(_QWORD *)(v3 + 312) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v26 = v46;
  if ( v8 )
  {
    LODWORD(v24) = HIDWORD(KeGetPcr()[1].LockArray);
    v27 = v8[1];
    v28 = 3 * v24;
    v29 = (__int64 *)v27[1];
    v30 = *(_QWORD *)(v46 + 20216) + (v28 << 6);
    if ( v27[20] )
    {
      HIDWORD(v25) = 0;
      v41 = v27[20] & 0xFFFFF;
      LODWORD(v25) = (v41 + *((_DWORD *)v29 + 21) - 1) % v41;
      i = (v41 + *((_DWORD *)v29 + 21) - 1) / v41;
    }
    else
    {
      for ( i = 0; v29; ++i )
        v29 = (__int64 *)*v29;
    }
    *(_DWORD *)(v30 + 152) += i;
    if ( (dword_1C01BECB4 & 0x20000) != 0 )
    {
      PacketCount = IppGetPacketCount(v8[1], v25);
      IppLogPacketDiscard(
        *(unsigned __int16 *)(v26 + 28),
        *((unsigned __int16 *)v8 + 50),
        (unsigned int)v8[32],
        (unsigned int)v8[30],
        260,
        PacketCount,
        v43);
    }
    v32 = v8[1];
    v33 = &v45;
    v45 = 0LL;
    *((_DWORD *)v32 + 35) = 0;
    do
    {
      v34 = v8[1];
      v35 = *v8;
      if ( v34 )
      {
        *v33 = (__int64)v34;
        v33 = v34;
      }
      IppFreePacket(v8);
      v8 = (__int64 **)v35;
    }
    while ( v35 );
    if ( v45 )
      NetioDereferenceNetBufferListChain(v45, 0LL);
  }
  if ( v7 )
    IppFlushDropQueue(v26, v7, 0LL);
  return a2 != 0;
}
