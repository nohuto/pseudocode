/*
 * XREFs of InetStartInspectionModule @ 0x1C009259C
 * Callers:
 *     InetStartInspectModule @ 0x1C00AE0E0 (InetStartInspectModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHistogramCreate @ 0x1C0092BE4 (WfpHistogramCreate.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C009313C (WfpCreatePerProcessorLookasideList.c)
 *     ReadExemptPortList @ 0x1C00AC9A8 (ReadExemptPortList.c)
 *     InetInitializeWFPGlobalTriageBlock @ 0x1C00AD714 (InetInitializeWFPGlobalTriageBlock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpHistogramDelete @ 0x1C014DB00 (WfpHistogramDelete.c)
 *     PplDestroyLookasideList @ 0x1C0185A30 (PplDestroyLookasideList.c)
 */

__int64 InetStartInspectionModule()
{
  __int64 MaximumProcessorCount; // r15
  ULONG v1; // eax
  void *v2; // rcx
  int v3; // ebx
  __int64 PerProcessorLookasideList; // rbx
  ULONG ActiveProcessorCount; // r12d
  ULONG v6; // r14d
  PSLIST_ENTRY *v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rax
  int v11; // r8d
  const char *v12; // rdx
  char *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r14
  __int64 v16; // r12
  _SLIST_ENTRY *v17; // r15
  __int64 v18; // rax
  __int64 v19; // rdi
  _SLIST_ENTRY *v20; // r15
  __int64 v21; // rax
  __int64 v22; // rdi
  int v23; // [rsp+30h] [rbp-D8h]
  int v24; // [rsp+30h] [rbp-D8h]
  _QWORD v25[44]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v26[10]; // [rsp+1A8h] [rbp+A0h] BYREF

  memset(&v25[1], 0, 0x158uLL);
  memset(v26, 0, 72);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v25[0] = InetInspectCreateEndpoint;
  v25[1] = InetInspectCleanupEndpoint;
  v25[2] = IppInspectLookupNlClientFlags;
  v25[3] = IppInspectInjectTlSend;
  v25[4] = IppInspectBuildHeaders;
  v25[5] = IppInspectSkipNetworkLayerHeaders;
  v25[6] = IppInspectFillIpv4PacketChecksum;
  v25[7] = IppInspectInjectRawSend;
  v25[8] = IppInspectInjectForward;
  v25[9] = IppInspectInjectReceive;
  v25[10] = WfpAlePendOperation;
  v25[11] = WfpAleCompleteOperation;
  v25[12] = WfpAleFreeAleIpsecContext;
  v25[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v25[14] = WfpAleLookupNlSessionState;
  v25[15] = WfpAleRequestEndpointDeleteNotification;
  v25[16] = WfpAleCancelEndpointDeleteNotification;
  v25[17] = WfpAleForceReclassifyLayer;
  v25[18] = FwppStreamInject;
  v25[19] = FwppStreamContinue;
  v25[20] = FwppCopyStreamDataToBuffer;
  v25[21] = FwppAdvanceStreamDataPastOffset;
  v25[22] = FwppTruncateStreamDataAfterOffset;
  v25[23] = WfpAleAcquireEndpointContextFromHandle;
  v25[24] = WfpAleReleaseEndpointContext;
  v25[25] = WfpAleAcquireStackEndpoint;
  v25[26] = WfpAleReleaseStackEndpoint;
  v25[27] = WfpAleFindAndAcquireTcb;
  v25[28] = IppInspectInitializeRawSendSessionInfo;
  v25[29] = IppInspectCleanupRawSendSessionInfo;
  v25[30] = WfpAleEdgeTraversalQuery;
  v25[31] = AleQueryConnectionRedirectState;
  v25[32] = AleRequestConnectionAbort;
  v25[33] = AleQueryConnectionSioFormatRedirectRecords;
  v25[34] = AleProxiedEndpointClassifiableFieldGet;
  v25[35] = AleProxiedEndpointMetadataValueGet;
  v25[36] = AleProxiedEndpointWasRedirectedToProxy;
  v25[37] = AleProxiedEndpointRegisterForExitingEndpoint;
  v25[38] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v25[39] = AleProxiedEndpointReferenceEndpoint;
  v25[40] = WfpAleReleaseEndpointContext;
  v25[41] = WfpSignalIPsecDecryptCompleteIkeV2;
  v25[42] = WfpAleEDPPolicyChangedForProcess;
  v25[43] = WfpProcessTokenUpdate;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v26[4] = IPsecPacketStateClone;
  v26[5] = IPSecCleanupPacketState;
  v26[6] = WfppTaggedContextInit;
  v26[7] = WfppTaggedContextClone;
  v26[8] = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet(v26);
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
    LOWORD(v23) = 0;
    WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 560LL, 1886418758, v23, &gIncomingValuesLookasideList);
    PerProcessorLookasideList = WfpPoolAllocNonPaged(72 * MaximumProcessorCount, 0x70707746u, &gPerProcessorContext);
    if ( !PerProcessorLookasideList )
    {
      gWfpPerProContext = (__int64)gPerProcessorContext;
      gSystemClockTickSize = KeQueryTimeIncrement();
      FwpsTcpIpDispatchTableAndGlobalsSet0(v25, gWfpPerProContext, 72LL);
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
      LOWORD(v24) = 0;
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0LL,
                                    0LL,
                                    0LL,
                                    584LL,
                                    1145398610,
                                    v24,
                                    &gRemoteEndpointLookasideList);
      if ( !PerProcessorLookasideList )
      {
        InetInitializeWFPGlobalTriageBlock();
        gWfpIPSecDispatchTable = (__int64 (__fastcall *)(_QWORD, _QWORD))IpSecGetRequireSecurityConnectionCount;
        qword_1C01BC0A8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
        qword_1C01BC0B0 = (__int64)IpSecShouldReclassifyPacketOutbound;
        qword_1C01BC0B8 = (__int64)IpSecTlPacketsOutProcessing;
        qword_1C01BC0C0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD))IpSecTlPacketsInProcessing;
        qword_1C01BC0D0 = (__int64)IpSecProcessInboundSecureDiscardedPacket;
        qword_1C01BC0C8 = (__int64)IpSecFwPacketsProcessing;
        gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
        qword_1C01BC168 = (__int64)IPSecGetTunnelInfoFromIPInformation;
        qword_1C01BC170 = (__int64)IPsecTransformClearTextPacket;
        qword_1C01BC178 = (__int64)IPsecSetIPsecGwCallbackDispatch;
        qword_1C01BC180 = (__int64)IPsecIsUdpEspPacket;
        IPsecGwDispatchTableInit(&gIPsecGwDispatchTable);
        ReadExemptPortList();
        goto LABEL_17;
      }
    }
  }
LABEL_22:
  v13 = (char *)gPerProcessorContext;
  if ( gPerProcessorContext )
  {
    if ( (_DWORD)MaximumProcessorCount )
    {
      v14 = 0LL;
      v15 = 0LL;
      v16 = MaximumProcessorCount;
      do
      {
        WfpNamedPoolFree(0x70707746u, (PVOID *)&v13[v15 + 8]);
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v15));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v15 + 40));
        v17 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v14 + 24);
        v18 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v18 >= *(_DWORD *)gIncomingValuesLookasideList )
          v18 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
        v19 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v18);
        if ( !*(_BYTE *)(v19 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)gIncomingValuesLookasideList,
            *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v18));
        ++*(_DWORD *)(v19 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v19) < *(_WORD *)(v19 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v19, v17);
        }
        else
        {
          ++*(_DWORD *)(v19 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v19 + 56))(v17, v19);
        }
        v20 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v14 + 16);
        v21 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v21 >= *(_DWORD *)gMetadataLookasideList )
          v21 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
        v22 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v21);
        if ( !*(_BYTE *)(v22 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)gMetadataLookasideList,
            *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v21));
        ++*(_DWORD *)(v22 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v22) < *(_WORD *)(v22 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v22, v20);
        }
        else
        {
          ++*(_DWORD *)(v22 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v22 + 56))(v20, v22);
        }
        v13 = (char *)gPerProcessorContext;
        if ( *(_QWORD *)((char *)gPerProcessorContext + v14 + 64) )
        {
          WfpHistogramDelete();
          *(_QWORD *)((char *)gPerProcessorContext + v14 + 64) = 0LL;
          v13 = (char *)gPerProcessorContext;
        }
        v15 += 72LL;
        v14 += 72LL;
        --v16;
      }
      while ( v16 );
    }
    WfpNamedPoolFree(0x70707746u, &gPerProcessorContext);
  }
  if ( gIncomingValuesLookasideList )
    PplDestroyLookasideList(gIncomingValuesLookasideList, 0x70707746u);
  if ( gMetadataLookasideList )
    PplDestroyLookasideList(gMetadataLookasideList, 0x70707746u);
  return (unsigned int)PerProcessorLookasideList;
}
