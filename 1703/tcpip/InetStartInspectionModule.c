/*
 * XREFs of InetStartInspectionModule @ 0x1C009C69C
 * Callers:
 *     InetStartInspectModule @ 0x1C00A11E0 (InetStartInspectModule.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHistogramCreate @ 0x1C009CCDC (WfpHistogramCreate.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C009D13C (WfpCreatePerProcessorLookasideList.c)
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     ReadExemptPortList @ 0x1C00AD0E8 (ReadExemptPortList.c)
 *     InetInitializeWFPGlobalTriageBlock @ 0x1C00AE834 (InetInitializeWFPGlobalTriageBlock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpHistogramDelete @ 0x1C015AA88 (WfpHistogramDelete.c)
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
 */

__int64 InetStartInspectionModule()
{
  __int64 MaximumProcessorCount; // r12
  ULONG v1; // eax
  void *v2; // rcx
  int v3; // ebx
  __int64 PerProcessorLookasideList; // rbx
  ULONG ActiveProcessorCount; // r15d
  ULONG v6; // r14d
  PSLIST_ENTRY *v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rax
  int v11; // r8d
  const char *v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // r14
  _SLIST_ENTRY *v15; // r15
  __int64 v16; // rax
  __int64 v17; // rdi
  _SLIST_ENTRY *v18; // r15
  __int64 v19; // rax
  __int64 v20; // rdi
  _QWORD v21[44]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v22[10]; // [rsp+1A8h] [rbp+A0h] BYREF

  memset(v21, 0, sizeof(v21));
  memset(v22, 0, 0x48uLL);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v21[0] = InetInspectCreateEndpoint;
  v21[1] = InetInspectCleanupEndpoint;
  v21[2] = IppInspectLookupNlClientFlags;
  v21[3] = IppInspectInjectTlSend;
  v21[4] = IppInspectBuildHeaders;
  v21[5] = IppInspectSkipNetworkLayerHeaders;
  v21[6] = IppInspectFillIpv4PacketChecksum;
  v21[7] = IppInspectInjectRawSend;
  v21[8] = IppInspectInjectForward;
  v21[9] = IppInspectInjectReceive;
  v21[10] = WfpAlePendOperation;
  v21[11] = WfpAleCompleteOperation;
  v21[12] = WfpAleFreeAleIpsecContext;
  v21[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v21[14] = WfpAleLookupNlSessionState;
  v21[15] = WfpAleRequestEndpointDeleteNotification;
  v21[16] = WfpAleCancelEndpointDeleteNotification;
  v21[17] = WfpAleForceReclassifyLayer;
  v21[18] = FwppStreamInject;
  v21[19] = FwppStreamContinue;
  v21[20] = FwppCopyStreamDataToBuffer;
  v21[21] = FwppAdvanceStreamDataPastOffset;
  v21[22] = FwppTruncateStreamDataAfterOffset;
  v21[23] = WfpAleAcquireEndpointContextFromHandle;
  v21[24] = WfpAleReleaseEndpoint;
  v21[25] = WfpAleAcquireStackEndpoint;
  v21[26] = WfpAleReleaseStackEndpoint;
  v21[27] = WfpAleFindAndAcquireTcb;
  v21[28] = IppInspectInitializeRawSendSessionInfo;
  v21[29] = IppInspectCleanupRawSendSessionInfo;
  v21[30] = WfpAleEdgeTraversalQuery;
  v21[31] = AleQueryConnectionRedirectState;
  v21[32] = AleRequestConnectionAbort;
  v21[33] = AleQueryConnectionSioFormatRedirectRecords;
  v21[34] = AleProxiedEndpointClassifiableFieldGet;
  v21[35] = AleProxiedEndpointMetadataValueGet;
  v21[36] = AleProxiedEndpointWasRedirectedToProxy;
  v21[37] = AleProxiedEndpointRegisterForExitingEndpoint;
  v21[38] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v21[39] = AleProxiedEndpointReferenceEndpoint;
  v21[40] = WfpAleReleaseEndpoint;
  v21[41] = WfpSignalIPsecDecryptCompleteIkeV2;
  v21[42] = WfpAleEDPPolicyChangedForProcess;
  v21[43] = WfpProcessTokenUpdate;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v22[4] = IPsecPacketStateClone;
  v22[5] = IPSecCleanupPacketState;
  v22[6] = WfppTaggedContextInit;
  v22[7] = WfppTaggedContextClone;
  v22[8] = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet(v22);
  v3 = KfdRegisterLayerEventNotify(2LL, 0LL, WfpAlepOnLayerChange);
  if ( v3 < 0 )
  {
    FwpsTcpIpDispatchTableClear0();
    WfpNblInfoDispatchTableClear();
  }
  if ( v3 )
  {
    v11 = v3;
    v12 = "KfdRegisterLayerEventNotify";
LABEL_21:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus((__int64)v2, (int)v12, v11);
LABEL_17:
    if ( !PerProcessorLookasideList )
      return (unsigned int)PerProcessorLookasideList;
    goto LABEL_22;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                592,
                                1886418758,
                                0,
                                (__int64)&gMetadataLookasideList);
  if ( !PerProcessorLookasideList )
  {
    WfpCreatePerProcessorLookasideList(0, 0, 0, 656, 1886418758, 0, (__int64)&gIncomingValuesLookasideList);
    PerProcessorLookasideList = WfpPoolAllocNonPaged(72 * MaximumProcessorCount, 0x70707746u, &gPerProcessorContext);
    if ( !PerProcessorLookasideList )
    {
      gWfpPerProContext = (__int64)gPerProcessorContext;
      KeQueryTimeIncrement();
      FwpsTcpIpDispatchTableAndGlobalsSet0(v21, gWfpPerProContext, 72LL);
      KfdSetWfpPerProcContextPtr(gWfpPerProContext, 72LL);
      memset(gPerProcessorContext, 0, 72 * MaximumProcessorCount);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v6 = 0;
      if ( ActiveProcessorCount )
      {
        v7 = (PSLIST_ENTRY *)gPerProcessorContext;
        v8 = 0LL;
        do
        {
          PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                        (__int64)gMetadataLookasideList,
                                        &v7[9 * v6 + 2]);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                        (__int64)gIncomingValuesLookasideList,
                                        (PSLIST_ENTRY *)gPerProcessorContext + 9 * v6 + 3);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x150uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v6 + 5);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x88uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v6);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          **(_DWORD **)((char *)gPerProcessorContext + v8) = 0;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x418uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v6 + 1);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          v9 = WfpHistogramCreate();
          v2 = gPerProcessorContext;
          *(_QWORD *)((char *)gPerProcessorContext + v8 + 64) = v9;
          v7 = (PSLIST_ENTRY *)gPerProcessorContext;
          if ( !*(_QWORD *)((char *)gPerProcessorContext + v8 + 64) )
          {
            v11 = -1073741801;
            v12 = "WfpHistogramCreate";
            goto LABEL_21;
          }
          ++v6;
          v8 += 72LL;
        }
        while ( v6 < ActiveProcessorCount );
      }
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0,
                                    0,
                                    0,
                                    632,
                                    1145398610,
                                    0,
                                    (__int64)&gRemoteEndpointLookasideList);
      if ( !PerProcessorLookasideList )
      {
        InetInitializeWFPGlobalTriageBlock();
        gWfpIPSecDispatchTable = IpSecGetRequireSecurityConnectionCount;
        qword_1C01E23A8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
        qword_1C01E23B0 = (__int64)IpSecShouldReclassifyPacketOutbound;
        qword_1C01E23B8 = (__int64)IpSecTlPacketsOutProcessing;
        qword_1C01E23C0 = (__int64)IpSecTlPacketsInProcessing;
        qword_1C01E23D0 = (__int64)IpSecProcessInboundSecureDiscardedPacket;
        qword_1C01E23C8 = (__int64)&IpSecFwPacketsProcessing;
        gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
        qword_1C01E2448 = (__int64)IPSecGetTunnelInfoFromIPInformation;
        qword_1C01E2450 = (__int64)IPsecTransformClearTextPacket;
        qword_1C01E2458 = (__int64)IPsecSetIPsecGwCallbackDispatch;
        qword_1C01E2460 = (__int64)IPsecIsUdpEspPacket;
        IPsecGwDispatchTableInit(&gIPsecGwDispatchTable);
        ReadExemptPortList();
        goto LABEL_17;
      }
    }
  }
LABEL_22:
  if ( gPerProcessorContext )
  {
    if ( (_DWORD)MaximumProcessorCount )
    {
      v13 = 0LL;
      v14 = 0LL;
      do
      {
        WfpNamedPoolFree(0x70707746u);
        WfpNamedPoolFree(0x70707746u);
        WfpNamedPoolFree(0x70707746u);
        v15 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v13 + 24);
        v16 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v16 >= *(_DWORD *)gIncomingValuesLookasideList )
          v16 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
        v17 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v16);
        if ( !*(_BYTE *)(v17 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)gIncomingValuesLookasideList,
            *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v16));
        ++*(_DWORD *)(v17 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v17) < *(_WORD *)(v17 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v17, v15);
        }
        else
        {
          ++*(_DWORD *)(v17 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v17 + 56))(v15, v17);
        }
        v18 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v13 + 16);
        v19 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v19 >= *(_DWORD *)gMetadataLookasideList )
          v19 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
        v20 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v19);
        if ( !*(_BYTE *)(v20 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)gMetadataLookasideList,
            *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v19));
        ++*(_DWORD *)(v20 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v20) < *(_WORD *)(v20 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v20, v18);
        }
        else
        {
          ++*(_DWORD *)(v20 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v20 + 56))(v18, v20);
        }
        if ( *(_QWORD *)((char *)gPerProcessorContext + v13 + 64) )
        {
          WfpHistogramDelete();
          *(_QWORD *)((char *)gPerProcessorContext + v13 + 64) = 0LL;
        }
        v14 += 72LL;
        v13 += 72LL;
        --MaximumProcessorCount;
      }
      while ( MaximumProcessorCount );
    }
    WfpNamedPoolFree(0x70707746u);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gIncomingValuesLookasideList )
    PplDestroyLookasideList(gIncomingValuesLookasideList, 0x70707746u);
  if ( gMetadataLookasideList )
    PplDestroyLookasideList(gMetadataLookasideList, 0x70707746u);
  return (unsigned int)PerProcessorLookasideList;
}
