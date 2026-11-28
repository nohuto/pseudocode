/*
 * XREFs of InetStartInspectionModule @ 0x1C00B1228
 * Callers:
 *     InetStartInspectModule @ 0x1C00AB540 (InetStartInspectModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     ReadExemptPortList @ 0x1C00AD664 (ReadExemptPortList.c)
 *     WfpHistogramCreate @ 0x1C00B17F8 (WfpHistogramCreate.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B1C58 (WfpCreatePerProcessorLookasideList.c)
 *     InetInitializeWFPGlobalTriageBlock @ 0x1C00B41C0 (InetInitializeWFPGlobalTriageBlock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpHistogramDelete @ 0x1C0164C3C (WfpHistogramDelete.c)
 *     PplDestroyLookasideList @ 0x1C01B091C (PplDestroyLookasideList.c)
 *     IPsecWfpDispatchTableInit @ 0x1C0247214 (IPsecWfpDispatchTableInit.c)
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
  __int64 v7; // rdi
  __int64 v8; // rax
  int v10; // r8d
  const char *v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // r14
  _SLIST_ENTRY *v14; // r12
  unsigned int v15; // r8d
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdi
  _SLIST_ENTRY *v20; // r12
  unsigned int v21; // r8d
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdi
  _QWORD v26[44]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v27[10]; // [rsp+1A8h] [rbp+A0h] BYREF

  memset(v26, 0, sizeof(v26));
  memset(v27, 0, 0x48uLL);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v26[0] = InetInspectCreateEndpoint;
  v26[1] = InetInspectCleanupEndpoint;
  v26[2] = IppInspectLookupNlClientFlags;
  v26[3] = IppInspectInjectTlSend;
  v26[4] = IppInspectBuildHeaders;
  v26[5] = IppInspectSkipNetworkLayerHeaders;
  v26[6] = IppInspectFillIpv4PacketChecksum;
  v26[7] = IppInspectInjectRawSend;
  v26[8] = IppInspectInjectForward;
  v26[9] = IppInspectInjectReceive;
  v26[10] = WfpAlePendOperation;
  v26[11] = WfpAleCompleteOperation;
  v26[12] = WfpAleFreeAleIpsecContext;
  v26[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v26[14] = WfpAleLookupNlSessionState;
  v26[15] = WfpAleRequestEndpointDeleteNotification;
  v26[16] = WfpAleCancelEndpointDeleteNotification;
  v26[17] = WfpAleForceReclassifyLayer;
  v26[18] = FwppStreamInject;
  v26[19] = FwppStreamContinue;
  v26[20] = FwppCopyStreamDataToBuffer;
  v26[21] = FwppAdvanceStreamDataPastOffset;
  v26[22] = FwppTruncateStreamDataAfterOffset;
  v26[23] = WfpAleAcquireEndpointContextFromHandle;
  v26[24] = WfpAleReleaseEndpointContext;
  v26[25] = WfpAleAcquireStackEndpoint;
  v26[26] = WfpAleReleaseStackEndpoint;
  v26[27] = WfpAleFindAndAcquireTcb;
  v26[28] = IppInspectInitializeRawSendSessionInfo;
  v26[29] = IppInspectCleanupRawSendSessionInfo;
  v26[30] = WfpAleEdgeTraversalQuery;
  v26[31] = AleQueryConnectionRedirectState;
  v26[32] = AleRequestConnectionAbort;
  v26[33] = AleQueryConnectionSioFormatRedirectRecords;
  v26[34] = AleProxiedEndpointClassifiableFieldGet;
  v26[35] = AleProxiedEndpointMetadataValueGet;
  v26[36] = AleProxiedEndpointWasRedirectedToProxy;
  v26[37] = AleProxiedEndpointRegisterForExitingEndpoint;
  v26[38] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v26[39] = AleProxiedEndpointReferenceEndpoint;
  v26[40] = WfpAleReleaseEndpointContext;
  v26[41] = WfpSignalIPsecDecryptCompleteIkeV2;
  v26[42] = WfpAleEDPPolicyChangedForProcess;
  v26[43] = WfpProcessTokenUpdate;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v27[4] = IPsecPacketStateClone;
  v27[5] = IPSecCleanupPacketState;
  v27[6] = WfppTaggedContextInit;
  v27[7] = WfppTaggedContextClone;
  v27[8] = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet(v27);
  v3 = KfdRegisterLayerEventNotify(2LL, 0LL, WfpAlepOnLayerChange);
  if ( v3 < 0 )
  {
    FwpsTcpIpDispatchTableClear0();
    WfpNblInfoDispatchTableClear();
  }
  if ( v3 )
  {
    v10 = v3;
    v11 = "KfdRegisterLayerEventNotify";
LABEL_21:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus((__int64)v2, (int)v11, v10);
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
      FwpsTcpIpDispatchTableAndGlobalsSet0(v26, gWfpPerProContext, 72LL);
      KfdSetWfpPerProcContextPtr(gWfpPerProContext, 72LL);
      memset(gPerProcessorContext, 0, 72 * MaximumProcessorCount);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v6 = 0;
      if ( ActiveProcessorCount )
      {
        v7 = 0LL;
        do
        {
          PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                        (__int64)gMetadataLookasideList,
                                        (PSLIST_ENTRY *)gPerProcessorContext + 9 * v6 + 2);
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
          **(_DWORD **)((char *)gPerProcessorContext + v7) = 0;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x418uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v6 + 1);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          v8 = WfpHistogramCreate();
          v2 = gPerProcessorContext;
          *(_QWORD *)((char *)gPerProcessorContext + v7 + 64) = v8;
          if ( !*(_QWORD *)((char *)gPerProcessorContext + v7 + 64) )
          {
            v10 = -1073741801;
            v11 = "WfpHistogramCreate";
            goto LABEL_21;
          }
          ++v6;
          v7 += 72LL;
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
        IPsecWfpDispatchTableInit();
        gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
        qword_1C01F43E8 = (__int64)IPSecGetTunnelInfoFromIPInformation;
        qword_1C01F43F0 = (__int64)IPsecTransformClearTextPacket;
        qword_1C01F43F8 = (__int64)IPsecSetIPsecGwCallbackDispatch;
        qword_1C01F4400 = (__int64)IPsecIsUdpEspPacket;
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
      v12 = 0LL;
      v13 = 0LL;
      do
      {
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v13 + 8));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v13));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v13 + 40));
        v14 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v12 + 24);
        v15 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v16 = *(_DWORD *)gIncomingValuesLookasideList - 1;
        if ( v15 < *(_DWORD *)gIncomingValuesLookasideList )
          v16 = v15;
        v17 = v16;
        v18 = *((_QWORD *)gIncomingValuesLookasideList + 4);
        v19 = *(_QWORD *)(v18 + 8 * v17);
        if ( !*(_BYTE *)(v19 + 112) )
          PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v18 + 8 * v17));
        ++*(_DWORD *)(v19 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v19) < *(_WORD *)(v19 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v19, v14);
        }
        else
        {
          ++*(_DWORD *)(v19 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v19 + 56))(v14, v19);
        }
        v20 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v12 + 16);
        v21 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v22 = *(_DWORD *)gMetadataLookasideList - 1;
        if ( v21 < *(_DWORD *)gMetadataLookasideList )
          v22 = v21;
        v23 = v22;
        v24 = *((_QWORD *)gMetadataLookasideList + 4);
        v25 = *(_QWORD *)(v24 + 8 * v23);
        if ( !*(_BYTE *)(v25 + 112) )
          PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v24 + 8 * v23));
        ++*(_DWORD *)(v25 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v25) < *(_WORD *)(v25 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v25, v20);
        }
        else
        {
          ++*(_DWORD *)(v25 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v25 + 56))(v20, v25);
        }
        if ( *(_QWORD *)((char *)gPerProcessorContext + v12 + 64) )
        {
          WfpHistogramDelete();
          *(_QWORD *)((char *)gPerProcessorContext + v12 + 64) = 0LL;
        }
        v13 += 72LL;
        v12 += 72LL;
        --MaximumProcessorCount;
      }
      while ( MaximumProcessorCount );
    }
    WfpNamedPoolFree(0x70707746u, &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gIncomingValuesLookasideList )
    PplDestroyLookasideList(gIncomingValuesLookasideList, 0x70707746u);
  if ( gMetadataLookasideList )
    PplDestroyLookasideList(gMetadataLookasideList, 0x70707746u);
  return (unsigned int)PerProcessorLookasideList;
}
