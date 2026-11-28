/*
 * XREFs of InetStartInspectionModule @ 0x1C007EC98
 * Callers:
 *     InetStartInspectModule @ 0x1C0098A10 (InetStartInspectModule.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     InetInitializeWFPGlobalTriageBlock @ 0x1C007D018 (InetInitializeWFPGlobalTriageBlock.c)
 *     ReadExemptPortList @ 0x1C007D0AC (ReadExemptPortList.c)
 *     WfpHistogramCreate @ 0x1C007F2D4 (WfpHistogramCreate.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C007F77C (WfpCreatePerProcessorLookasideList.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpHistogramDelete @ 0x1C015795C (WfpHistogramDelete.c)
 *     PplDestroyLookasideList @ 0x1C0195208 (PplDestroyLookasideList.c)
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
  int v21; // [rsp+30h] [rbp-D8h]
  int v22; // [rsp+30h] [rbp-D8h]
  _QWORD v23[44]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v24[10]; // [rsp+1A8h] [rbp+A0h] BYREF

  memset(v23, 0, sizeof(v23));
  memset(v24, 0, 0x48uLL);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v23[0] = InetInspectCreateEndpoint;
  v23[1] = InetInspectCleanupEndpoint;
  v23[2] = IppInspectLookupNlClientFlags;
  v23[3] = IppInspectInjectTlSend;
  v23[4] = IppInspectBuildHeaders;
  v23[5] = IppInspectSkipNetworkLayerHeaders;
  v23[6] = IppInspectFillIpv4PacketChecksum;
  v23[7] = IppInspectInjectRawSend;
  v23[8] = IppInspectInjectForward;
  v23[9] = IppInspectInjectReceive;
  v23[10] = WfpAlePendOperation;
  v23[11] = WfpAleCompleteOperation;
  v23[12] = WfpAleFreeAleIpsecContext;
  v23[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v23[14] = WfpAleLookupNlSessionState;
  v23[15] = WfpAleRequestEndpointDeleteNotification;
  v23[16] = WfpAleCancelEndpointDeleteNotification;
  v23[17] = WfpAleForceReclassifyLayer;
  v23[18] = FwppStreamInject;
  v23[19] = FwppStreamContinue;
  v23[20] = FwppCopyStreamDataToBuffer;
  v23[21] = FwppAdvanceStreamDataPastOffset;
  v23[22] = FwppTruncateStreamDataAfterOffset;
  v23[23] = WfpAleAcquireEndpointContextFromHandle;
  v23[24] = WfpAleReleaseEndpointContext;
  v23[25] = WfpAleAcquireStackEndpoint;
  v23[26] = WfpAleReleaseStackEndpoint;
  v23[27] = WfpAleFindAndAcquireTcb;
  v23[28] = IppInspectInitializeRawSendSessionInfo;
  v23[29] = IppInspectCleanupRawSendSessionInfo;
  v23[30] = WfpAleEdgeTraversalQuery;
  v23[31] = AleQueryConnectionRedirectState;
  v23[32] = AleRequestConnectionAbort;
  v23[33] = AleQueryConnectionSioFormatRedirectRecords;
  v23[34] = AleProxiedEndpointClassifiableFieldGet;
  v23[35] = AleProxiedEndpointMetadataValueGet;
  v23[36] = AleProxiedEndpointWasRedirectedToProxy;
  v23[37] = AleProxiedEndpointRegisterForExitingEndpoint;
  v23[38] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v23[39] = AleProxiedEndpointReferenceEndpoint;
  v23[40] = WfpAleReleaseEndpointContext;
  v23[41] = WfpSignalIPsecDecryptCompleteIkeV2;
  v23[42] = WfpAleEDPPolicyChangedForProcess;
  v23[43] = WfpProcessTokenUpdate;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v24[4] = IPsecPacketStateClone;
  v24[5] = IPSecCleanupPacketState;
  v24[6] = WfppTaggedContextInit;
  v24[7] = WfppTaggedContextClone;
  v24[8] = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet(v24);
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
                                0LL,
                                0LL,
                                0LL,
                                592LL,
                                1886418758,
                                0,
                                &gMetadataLookasideList);
  if ( !PerProcessorLookasideList )
  {
    LOWORD(v21) = 0;
    WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 576LL, 1886418758, v21, &gIncomingValuesLookasideList);
    PerProcessorLookasideList = WfpPoolAllocNonPaged(72 * MaximumProcessorCount, 0x70707746u, &gPerProcessorContext);
    if ( !PerProcessorLookasideList )
    {
      gWfpPerProContext = (__int64)gPerProcessorContext;
      KeQueryTimeIncrement();
      FwpsTcpIpDispatchTableAndGlobalsSet0(v23, gWfpPerProContext, 72LL);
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
      LOWORD(v22) = 0;
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0LL,
                                    0LL,
                                    0LL,
                                    584LL,
                                    1145398610,
                                    v22,
                                    &gRemoteEndpointLookasideList);
      if ( !PerProcessorLookasideList )
      {
        InetInitializeWFPGlobalTriageBlock();
        gWfpIPSecDispatchTable = IpSecGetRequireSecurityConnectionCount;
        qword_1C01CD3C8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
        qword_1C01CD3D0 = (__int64)IpSecShouldReclassifyPacketOutbound;
        qword_1C01CD3D8 = (__int64)IpSecTlPacketsOutProcessing;
        qword_1C01CD3E0 = (__int64)IpSecTlPacketsInProcessing;
        qword_1C01CD3F0 = (__int64)IpSecProcessInboundSecureDiscardedPacket;
        qword_1C01CD3E8 = (__int64)IpSecFwPacketsProcessing;
        gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
        qword_1C01CD388 = (__int64)IPSecGetTunnelInfoFromIPInformation;
        qword_1C01CD390 = (__int64)IPsecTransformClearTextPacket;
        qword_1C01CD398 = (__int64)IPsecSetIPsecGwCallbackDispatch;
        qword_1C01CD3A0 = (__int64)IPsecIsUdpEspPacket;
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
  }
  if ( gIncomingValuesLookasideList )
    PplDestroyLookasideList(gIncomingValuesLookasideList, 0x70707746u);
  if ( gMetadataLookasideList )
    PplDestroyLookasideList(gMetadataLookasideList, 0x70707746u);
  return (unsigned int)PerProcessorLookasideList;
}
