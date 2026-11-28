/*
 * XREFs of InitializeEndpointContextFromParentContext @ 0x1C0074E10
 * Callers:
 *     WfpOptionalInitializeEndpoint @ 0x1C0002090 (WfpOptionalInitializeEndpoint.c)
 *     AleNotifyEndpointDeactivate @ 0x1C000CA7C (AleNotifyEndpointDeactivate.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C001841C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0018740 (WfpAlepFlowEstablishedNotification.c)
 *     AleInspectBindRequest @ 0x1C001AB28 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C001B428 (AleInspectConnectRequest.c)
 *     AleNotifyEndpointTeardown @ 0x1C001C154 (AleNotifyEndpointTeardown.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C001D700 (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpAleReauthorizeConnection @ 0x1C0031394 (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C003173C (WfpAleReauthorizeInboundConnection.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x1C0062220 (QimInspectBindEndpoint.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00771E0 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleGetMyUserLuid @ 0x1C0078050 (WfpAleGetMyUserLuid.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C0089880 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00B6168 (WfpAleAuthorizeAcceptComplete.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BA034 (QimCaptureSecurityInfoFromAleEndpoint.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0147128 (WfpAleCreateSecondaryAppMetaData.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C0177E08 (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall InitializeEndpointContextFromParentContext(__int64 a1)
{
  __int64 SecondaryAppMetaData; // rsi
  __int64 v3; // rbx
  void *v4; // rcx
  volatile signed __int32 *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  char v8; // r9
  volatile signed __int32 v9; // edx
  __int64 v10; // rax
  char v11; // r9
  volatile signed __int32 v12; // edx
  bool v13; // zf
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  int v16; // r13d
  BOOL v17; // r12d
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // bp
  unsigned __int16 v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v24; // rax
  volatile signed __int32 *v25; // rcx
  const char *v26; // rdx
  __int64 v27; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v29; // [rsp+70h] [rbp+8h]
  volatile signed __int32 *v30; // [rsp+70h] [rbp+8h]

  SecondaryAppMetaData = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
    goto LABEL_52;
  v3 = *(_QWORD *)(a1 + 504);
  *(_WORD *)(a1 + 42) = *(_WORD *)(v3 + 42);
  *(_DWORD *)(a1 + 464) = *(_DWORD *)(v3 + 464);
  *(_DWORD *)(a1 + 568) ^= (*(_DWORD *)(a1 + 568) ^ *(_DWORD *)(v3 + 568)) & 0x7FFFFFFF;
  *(_QWORD *)(a1 + 656) = *(_QWORD *)(v3 + 656);
  v4 = *(void **)(v3 + 664);
  if ( v4 )
  {
    SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(v4, *(_QWORD *)(v3 + 672));
    if ( SecondaryAppMetaData )
      goto LABEL_52;
    *(_QWORD *)(a1 + 672) = *(_QWORD *)(v3 + 672);
  }
  *(_DWORD *)(a1 + 568) &= ~0x80000000;
  *(_DWORD *)(a1 + 572) = *(_DWORD *)(v3 + 572);
  *(_DWORD *)(v3 + 252) = 0;
  _InterlockedAnd((volatile signed __int32 *)(v3 + 168), 0xFFFFFBFF);
  if ( (*(_DWORD *)(v3 + 32) & 0x2000) != 0 )
  {
    *(_DWORD *)(a1 + 468) = *(_DWORD *)(v3 + 468);
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000u);
  }
  if ( (*(_DWORD *)(v3 + 32) & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x4000u);
  if ( (*(_DWORD *)(v3 + 36) & 1) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 1u);
  if ( (*(_DWORD *)(v3 + 36) & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 2u);
  if ( (*(_DWORD *)(v3 + 168) & 4) != 0 )
    IPSecSetRequireSecurityOnEndpoint(a1);
  if ( (*(_DWORD *)(v3 + 168) & 0x1000000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x1000000u);
  if ( (*(_DWORD *)(v3 + 168) & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x10u);
  if ( (*(_DWORD *)(v3 + 32) & 0x10000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
  v5 = *(volatile signed __int32 **)(v3 + 128);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 128) = v5;
    _InterlockedIncrement(v5);
    if ( !*(_QWORD *)(a1 + 224) )
    {
      v24 = *(_QWORD *)(v3 + 224);
      if ( v24 )
      {
        *(_QWORD *)(a1 + 224) = v24;
        _InterlockedIncrement((volatile signed __int32 *)(v24 + 24));
      }
    }
    v25 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 128) + 112LL);
    if ( v25 )
      _InterlockedIncrement(v25);
  }
  v6 = *(_QWORD *)(v3 + 456);
  if ( v6 )
  {
    WfpAleIncrementWaitRefEx(v6 + 16, 1);
    *(_QWORD *)(a1 + 456) = *(_QWORD *)(v3 + 456);
  }
  v7 = *(_QWORD *)(v3 + 448);
  v29 = (volatile signed __int32 *)(v7 + 16);
  v8 = *(_BYTE *)(v7 + 21);
  do
    v9 = *v29;
  while ( (*v29 & 2) == 0
       && ((v9 & 1) != 0 || !v8 && (v9 & 0xFFFFFFFC) != 0)
       && v9 != _InterlockedCompareExchange(v29, *v29 & 3 ^ ((*v29 & 0xFFFFFFFC) + 4), *v29) );
  *(_QWORD *)(a1 + 448) = *(_QWORD *)(v3 + 448);
  v10 = *(_QWORD *)(v3 + 440);
  v30 = (volatile signed __int32 *)(v10 + 72);
  v11 = *(_BYTE *)(v10 + 77);
  do
    v12 = *v30;
  while ( (*v30 & 2) == 0
       && ((v12 & 1) != 0 || !v11 && (v12 & 0xFFFFFFFC) != 0)
       && v12 != _InterlockedCompareExchange(v30, *v30 & 3 ^ ((*v30 & 0xFFFFFFFC) + 4), *v30) );
  v13 = (*(_DWORD *)(a1 + 32) & 0x1000) == 0;
  *(_QWORD *)(a1 + 440) = *(_QWORD *)(v3 + 440);
  if ( v13 )
  {
    _m_prefetchw((const void *)(a1 + 32));
    v14 = *(_DWORD *)(a1 + 32);
    do
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v14 | 0x1000, v14);
    }
    while ( v15 != v14 );
    if ( (v14 & 0x1000) == 0 )
    {
      v16 = *(_DWORD *)(a1 + 24);
      v17 = (*(_DWORD *)(a1 + 32) & 0x10) != 0;
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        v18 = 12;
        v19 = 16;
        if ( v16 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
          v20 = 24;
        else
          v20 = 20;
      }
      else
      {
        v18 = 14;
        v19 = 18;
        if ( v16 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
          v20 = 26;
        else
          v20 = 22;
      }
      *(_WORD *)(a1 + 384) = 0;
      *(_DWORD *)(a1 + 376) = 0;
      if ( (unsigned int)KfdGetLayerCacheEpoch(v18, a1 + 344) )
      {
        if ( (unsigned int)KfdGetLayerCacheEpoch(v19, a1 + 328) )
        {
          if ( (unsigned int)KfdGetLayerCacheEpoch(v20, a1 + 360) )
          {
            if ( (unsigned int)KfdGetOffloadEpoch(a1 + 388) && (unsigned int)KfdGetOffloadEpoch(a1 + 392) )
            {
              if ( v16 != 6 || v17 )
              {
                --*(_DWORD *)(a1 + 344);
                --*(_DWORD *)(a1 + 328);
              }
              --*(_DWORD *)(a1 + 360);
              --*(_DWORD *)(a1 + 388);
              --*(_DWORD *)(a1 + 392);
              *(_QWORD *)(a1 + 352) = -1LL;
              *(_QWORD *)(a1 + 336) = -1LL;
              *(_QWORD *)(a1 + 368) = -1LL;
              SecondaryAppMetaData = 0LL;
              goto LABEL_48;
            }
            v26 = "KfdGetOffloadEpoch";
          }
          else
          {
            v26 = "KfdGetLayerCacheEpoch";
          }
        }
        else
        {
          v26 = "KfdGetLayerCacheEpoch";
        }
      }
      else
      {
        v26 = "KfdGetLayerCacheEpoch";
      }
      v27 = WfpReportSysErrorAsNtStatus(v21, v26, 3221225473LL);
      SecondaryAppMetaData = v27;
      if ( v27 )
        WfpReportError(v27, "WfpAleInitializeEpochContext");
    }
  }
LABEL_48:
  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x200u);
  v22 = *(_QWORD *)(v3 + 416);
  if ( v22 )
  {
    *(_QWORD *)(a1 + 416) = v22;
    *(_QWORD *)(v3 + 416) = 0LL;
  }
  if ( (*(_DWORD *)(v3 + 36) & 0x10000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x10000u);
LABEL_52:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( SecondaryAppMetaData )
    WfpReportError(SecondaryAppMetaData, "InitializeEndpointContextFromParentContext");
  return SecondaryAppMetaData;
}
