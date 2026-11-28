/*
 * XREFs of IppResolveNeighbor @ 0x1C0012D24
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0011B40 (IpNlpFastSendDatagram.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001E538 (WfpGetProfileIdFromInterface.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0020830 (IppProcessPhysicalInterfaceRequest.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002E640 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0032180 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2FA0 (IpGetAllResolveNeighborParameters.c)
 *     IppDetectGatewayReachability @ 0x1C00AF0CC (IppDetectGatewayReachability.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C43DC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013CE98 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01419B8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C016BF20 (IpIpsProviderResolveNeighbor.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C016CE34 (IppIpsPrepareNblForBatchSend.c)
 *     IppGroupFragments @ 0x1C016FFA4 (IppGroupFragments.c)
 *     IpFlcQueryNeighborReachability @ 0x1C0172BF0 (IpFlcQueryNeighborReachability.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppUpdateNeighborState @ 0x1C0013324 (IppUpdateNeighborState.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppUpdateNeighborReachability @ 0x1C0020CD0 (IppUpdateNeighborReachability.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 *     IppStartNeighborTimer @ 0x1C0093E6C (IppStartNeighborTimer.c)
 *     IppGetPacketCount @ 0x1C0094368 (IppGetPacketCount.c)
 *     TtStopTimer @ 0x1C00AF084 (TtStopTimer.c)
 *     IppFlushDropQueue @ 0x1C00BF934 (IppFlushDropQueue.c)
 *     IppDropWaitQueue @ 0x1C00BF9B8 (IppDropWaitQueue.c)
 *     IppReferencePath @ 0x1C00C2CCC (IppReferencePath.c)
 *     IppNotifyNeighborResolution @ 0x1C0162E44 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0163494 (IppTraceNeighborState.c)
 *     IppLogPacketDiscard @ 0x1C016604C (IppLogPacketDiscard.c)
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  __int64 **v7; // r14
  __int64 v8; // rdx
  unsigned __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rcx
  bool result; // al
  unsigned int v17; // eax
  __int64 v18; // r10
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r15
  __int128 *v22; // rax
  __int128 v23; // xmm0
  char v24; // al
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r15
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 *v30; // rcx
  __int64 v31; // r8
  __int64 *v32; // rax
  __int64 v33; // r8
  unsigned int v34; // ecx
  __int64 *v35; // rdi
  __int64 *v36; // rax
  __int64 *v37; // rbx
  __int64 v38; // rbp
  unsigned int v39; // edi
  int v40; // ecx
  int v41; // eax
  KIRQL v42; // al
  _QWORD *v43; // rdx
  KIRQL v44; // r15
  _QWORD *v45; // r8
  int v46; // ecx
  __int64 v47; // rcx
  __int64 v48; // rcx
  unsigned int v49; // ecx
  int PacketCount; // eax
  __int64 v51; // r8
  __int64 v52; // [rsp+40h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  __int64 v54; // [rsp+B8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v52 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = (v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8;
  if ( *(_DWORD *)(a1 + 64) == 5 )
  {
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 32) > *(_DWORD *)(v3 + 444) )
      goto LABEL_3;
  }
  else if ( *(_DWORD *)(a1 + 64) != 6 )
  {
LABEL_3:
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 288), &LockHandle);
    while ( *(_DWORD *)(v3 + 296) )
      ;
    if ( a3 )
      *(_BYTE *)(a1 + 69) |= 0x10u;
    LOBYTE(v10) = *(_BYTE *)(a1 + 69);
    if ( (v10 & 8) == 0 )
    {
      if ( *(int *)(a1 + 64) > 1 )
        goto LABEL_12;
      goto LABEL_42;
    }
    v13 = *(_DWORD *)(a1 + 64);
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = (unsigned int)(v14 - 3);
        if ( !(_DWORD)v15 || (_DWORD)v15 == 1 && (unsigned int)(v9 - *(_DWORD *)(a1 + 32)) > *(_DWORD *)(v3 + 444) )
        {
LABEL_61:
          if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15, v10, v11, v12)
            || (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x1000) == 0
            || (*(_BYTE *)(v3 + 404) & 8) == 0 )
          {
            if ( (dword_1C01CFF34 & 0x20000000) != 0 )
              IppTraceNeighborState(a1, 2LL, 9LL);
            *(_DWORD *)(a1 + 64) = 2;
            *(_BYTE *)(a1 + 71) = 3;
            v38 = *(_QWORD *)(v3 + 328);
            v39 = v9 + 10;
            v40 = *(_DWORD *)(a1 + 88);
            if ( (_DWORD)v9 == -10 )
              v39 = 1;
            v41 = v39;
            if ( !v39 )
              v41 = 1;
            *(_DWORD *)(a1 + 92) = v41;
            if ( v40 && v41 - v40 >= 0 )
              goto LABEL_72;
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(v38) )
              RtlResumeTimerWheel(v38, (unsigned int)v9);
            if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v38, a1 + 72) )
LABEL_72:
              v39 = 0;
            if ( v39 )
              IppTimerUpdateNextExpirationTick((unsigned int)v9, v39);
          }
        }
LABEL_12:
        if ( a3 )
          IppNotifyNeighborResolution(a1);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        result = 1;
        *(_DWORD *)(a1 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        return result;
      }
    }
    else
    {
      v46 = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL);
      if ( (((v46 & 0x200) == 0) & (unsigned __int8)~((unsigned __int8)v10 >> 5)) == 0
        && (*(char *)(v3 + 400) >= 0 || (v46 & 0x800) == 0) )
      {
        IppUpdateNeighborState(a1, 4LL, 9LL);
        goto LABEL_61;
      }
      if ( (v46 & 0x10) == 0 )
      {
        *(_DWORD *)(a1 + 32) = v9;
        IppUpdateNeighborReachability(a1, 0LL, 0LL);
LABEL_42:
        if ( !a2
          || (*(_BYTE *)(a2 + 178) & 4) != 0
          && *(char *)(v3 + 400) < 0
          && (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x800) != 0 )
        {
          v27 = 0LL;
        }
        else
        {
          IppDropWaitQueue(v3, a2, (unsigned int)v9);
          v27 = *(_QWORD *)(v3 + 320);
          *(_QWORD *)(v3 + 320) = 0LL;
          a2 = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v7 )
        {
          LODWORD(v28) = HIDWORD(KeGetPcr()[1].LockArray);
          v30 = v7[1];
          v31 = 3 * v28;
          v32 = (__int64 *)v30[1];
          v33 = v31 << 6;
          if ( v30[20] )
          {
            HIDWORD(v29) = 0;
            v49 = v30[20] & 0xFFFFF;
            LODWORD(v29) = (v49 + *((_DWORD *)v32 + 21) - 1) % v49;
            v34 = (v49 + *((_DWORD *)v32 + 21) - 1) / v49;
          }
          else
          {
            v34 = 0;
            while ( v32 )
            {
              v32 = (__int64 *)*v32;
              ++v34;
            }
          }
          *(_DWORD *)(v33 + *(_QWORD *)(v52 + 18184) + 152) += v34;
          if ( (dword_1C01CFF34 & 0x20000) != 0 )
          {
            PacketCount = IppGetPacketCount(v7[1], v29);
            IppLogPacketDiscard(
              *(unsigned __int16 *)(v52 + 28),
              *((unsigned __int16 *)v7 + 50),
              (unsigned int)v7[32],
              (unsigned int)v7[30],
              260,
              PacketCount,
              v51);
          }
          v35 = &v54;
          *((_DWORD *)v7[1] + 35) = 0;
          v54 = 0LL;
          do
          {
            v36 = v7[1];
            v37 = *v7;
            if ( v36 )
            {
              *v35 = (__int64)v36;
              v35 = v36;
            }
            IppFreePacket(v7);
            v7 = (__int64 **)v37;
          }
          while ( v37 );
          if ( v54 )
            NetioDereferenceNetBufferListChain(v54, 0LL);
        }
        if ( v27 )
          IppFlushDropQueue(v52, v27, 0LL);
        return a2 != 0;
      }
      IppUpdateNeighborState(a1, 1LL, 9LL);
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v3 + 304, a1, (unsigned int)v9, *(unsigned int *)(v3 + 448));
    }
    v17 = *(_DWORD *)(a1 + 92) - v9;
    if ( v17 > 0x7FFFFFFF )
      v17 = 0;
    if ( v17 > *(_DWORD *)(v3 + 448) )
    {
      TtStopTimer(*(_QWORD *)(v3 + 328), a1 + 72);
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v3 + 304, a1, (unsigned int)v9, *(unsigned int *)(v3 + 448));
    }
    if ( !a2
      || (*(_BYTE *)(a2 + 178) & 4) != 0
      && *(char *)(v3 + 400) < 0
      && (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x800) != 0 )
    {
LABEL_41:
      if ( *(_BYTE *)(a1 + 71) == 3 )
      {
        v42 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
        v43 = (_QWORD *)(a1 + 184);
        v44 = v42;
        if ( (_QWORD *)*v43 == v43 )
        {
          _InterlockedAdd((volatile signed __int32 *)(a1 + 4), 1u);
          v45 = (_QWORD *)qword_1C01CC2D8;
          if ( *(__int64 **)qword_1C01CC2D8 != &IppNSWorkerQueue )
            __fastfail(3u);
          *v43 = &IppNSWorkerQueue;
          *(_QWORD *)(a1 + 192) = v45;
          *v45 = v43;
          qword_1C01CC2D8 = a1 + 184;
        }
        if ( !IppNSWorkItemScheduled )
        {
          IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
          IppNSWorkItemScheduled = 1;
        }
        KeReleaseSpinLock(&IppNSWorkItemLock, v44);
      }
      goto LABEL_42;
    }
    v7 = *(__int64 ***)(a1 + 96);
    if ( v7 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
      if ( (*(_DWORD *)(v7[1][1] + 92) & 0x40) != 0 && (*(_DWORD *)(v10 + 92) & 0x40) == 0 )
      {
        v7 = (__int64 **)a2;
LABEL_40:
        a2 = 0LL;
        goto LABEL_41;
      }
    }
    v18 = a2;
    if ( (*(_BYTE *)(a2 + 177) & 1) == 0 )
    {
      v19 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 40LL) + 18096LL), v10);
      v18 = v19;
      if ( !v19 )
      {
        v18 = 0LL;
LABEL_38:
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
        goto LABEL_40;
      }
      v20 = v19;
      v21 = 2LL;
      v22 = (__int128 *)a2;
      do
      {
        v23 = *v22;
        v22 += 8;
        *(_OWORD *)v20 = v23;
        v20 += 128LL;
        *(_OWORD *)(v20 - 112) = *(v22 - 7);
        *(_OWORD *)(v20 - 96) = *(v22 - 6);
        *(_OWORD *)(v20 - 80) = *(v22 - 5);
        *(_OWORD *)(v20 - 64) = *(v22 - 4);
        *(_OWORD *)(v20 - 48) = *(v22 - 3);
        *(_OWORD *)(v20 - 32) = *(v22 - 2);
        *(_OWORD *)(v20 - 16) = *(v22 - 1);
        --v21;
      }
      while ( v21 );
      *(_OWORD *)v20 = *v22;
      *(_OWORD *)(v20 + 16) = v22[1];
      *(_OWORD *)(v20 + 32) = v22[2];
      *(_OWORD *)(v20 + 48) = v22[3];
      *(_QWORD *)(v20 + 64) = *((_QWORD *)v22 + 8);
      if ( *(_QWORD *)(a2 + 240) == a2 + 224 )
        *(_QWORD *)(v18 + 240) = v18 + 224;
      *(_BYTE *)(v18 + 177) |= 1u;
      *(_QWORD *)v18 = 0LL;
    }
    v24 = *(_BYTE *)(v18 + 176);
    if ( (v24 & 0x10) != 0 )
    {
      v25 = *(_QWORD *)(v18 + 200);
      if ( v25 )
      {
        if ( (v24 & 0x20) == 0 )
        {
          IppReferencePath(v25, v10);
          *(_BYTE *)(v18 + 176) |= 0x20u;
        }
        goto LABEL_36;
      }
      v47 = *(_QWORD *)(v18 + 216);
      if ( v47 && (v24 & 0x40) == 0 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v47 + 32), 1LL);
LABEL_114:
        *(_BYTE *)(v18 + 176) |= 0x40u;
      }
    }
    else
    {
      v48 = *(_QWORD *)(v18 + 216);
      if ( v48 && (v24 & 0x40) == 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v48 + 4), 1u);
        goto LABEL_114;
      }
    }
LABEL_36:
    v26 = *(_QWORD *)(v18 + 208);
    if ( v26 && *(char *)(v18 + 176) >= 0 )
    {
      if ( *(_DWORD *)v26 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v26 + 32), 1LL);
      }
      else if ( *(_DWORD *)v26 == 1701736521 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v26 + 4), 1u);
      }
      *(_BYTE *)(v18 + 176) |= 0x80u;
    }
    goto LABEL_38;
  }
  *(_DWORD *)(a1 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( a3 )
  {
    RtlAcquireWriteLock(v3 + 288, &LockHandle);
    IppNotifyNeighborResolution(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return 1;
}
