/*
 * XREFs of InitializeEndpointContextFromParentContext @ 0x1C00079C0
 * Callers:
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0001310 (WfpAleCanPermitTcpDatagramGroup.c)
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C000BF60 (WfpAleAuthorizeAccept.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     WfpAleAuthorizeConnect @ 0x1C001D06C (WfpAleAuthorizeConnect.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     QimInspectBindEndpoint @ 0x1C0022EC0 (QimInspectBindEndpoint.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0031088 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C0033754 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0033A60 (WfpAleAuthorizeConnectComplete.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00397D0 (IppInspectLocalDatagramsOut.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpEnqueueTcbSend @ 0x1C0049730 (TcpEnqueueTcbSend.c)
 *     WfpAleGetMyUserLuid @ 0x1C00528C8 (WfpAleGetMyUserLuid.c)
 *     WfpAleReauthorizeConnection @ 0x1C0054FDC (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C005539C (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0056164 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpOptionalInitializeEndpoint @ 0x1C0057FD0 (WfpOptionalInitializeEndpoint.c)
 *     AleNotifyEndpointDeactivate @ 0x1C005B1EC (AleNotifyEndpointDeactivate.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 *     AleNotifyEndpointTeardown @ 0x1C0068820 (AleNotifyEndpointTeardown.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0071020 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleInspectBindRequest @ 0x1C0078C8C (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C0078D3C (AleInspectConnectRequest.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00B2CB4 (QimCaptureSecurityInfoFromAleEndpoint.c)
 * Callees:
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0001838 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C016AFCC (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall InitializeEndpointContextFromParentContext(__int64 a1)
{
  __int64 v2; // rbx
  void *v3; // rcx
  volatile signed __int32 *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  char v7; // r9
  volatile signed __int32 v8; // edx
  __int64 v9; // rax
  char v10; // r9
  volatile signed __int32 v11; // edx
  bool v12; // zf
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  BOOL v15; // r12d
  int v16; // r13d
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // bp
  unsigned __int16 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v23; // rax
  volatile signed __int32 *v24; // rcx
  const char *v25; // rdx
  __int64 v26; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int64 SecondaryAppMetaData; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v29; // [rsp+88h] [rbp+10h]
  volatile signed __int32 *v30; // [rsp+88h] [rbp+10h]

  SecondaryAppMetaData = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
    goto LABEL_52;
  v2 = *(_QWORD *)(a1 + 504);
  *(_WORD *)(a1 + 42) = *(_WORD *)(v2 + 42);
  *(_DWORD *)(a1 + 464) = *(_DWORD *)(v2 + 464);
  *(_DWORD *)(a1 + 568) ^= (*(_DWORD *)(a1 + 568) ^ *(_DWORD *)(v2 + 568)) & 0x7FFFFFFF;
  *(_QWORD *)(a1 + 656) = *(_QWORD *)(v2 + 656);
  v3 = *(void **)(v2 + 664);
  if ( v3 )
  {
    SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(v3, *(_QWORD *)(v2 + 672), (_QWORD *)(a1 + 664));
    if ( SecondaryAppMetaData )
      goto LABEL_52;
    *(_QWORD *)(a1 + 672) = *(_QWORD *)(v2 + 672);
  }
  *(_DWORD *)(a1 + 568) &= ~0x80000000;
  *(_DWORD *)(a1 + 572) = *(_DWORD *)(v2 + 572);
  *(_DWORD *)(v2 + 252) = 0;
  _InterlockedAnd((volatile signed __int32 *)(v2 + 168), 0xFFFFFBFF);
  if ( (*(_DWORD *)(v2 + 32) & 0x2000) != 0 )
  {
    *(_DWORD *)(a1 + 468) = *(_DWORD *)(v2 + 468);
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000u);
  }
  if ( (*(_DWORD *)(v2 + 32) & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x4000u);
  if ( (*(_DWORD *)(v2 + 36) & 1) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 1u);
  if ( (*(_DWORD *)(v2 + 36) & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 2u);
  if ( (*(_DWORD *)(v2 + 168) & 4) != 0 )
    IPSecSetRequireSecurityOnEndpoint(a1);
  if ( (*(_DWORD *)(v2 + 168) & 0x1000000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x1000000u);
  if ( (*(_DWORD *)(v2 + 168) & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x10u);
  if ( (*(_DWORD *)(v2 + 32) & 0x10000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
  v4 = *(volatile signed __int32 **)(v2 + 128);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 128) = v4;
    _InterlockedIncrement(v4);
    if ( !*(_QWORD *)(a1 + 224) )
    {
      v23 = *(_QWORD *)(v2 + 224);
      if ( v23 )
      {
        *(_QWORD *)(a1 + 224) = v23;
        _InterlockedIncrement((volatile signed __int32 *)(v23 + 24));
      }
    }
    v24 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 128) + 112LL);
    if ( v24 )
      _InterlockedIncrement(v24);
  }
  v5 = *(_QWORD *)(v2 + 456);
  if ( v5 )
  {
    WfpAleIncrementWaitRefEx(v5 + 16, 1LL);
    *(_QWORD *)(a1 + 456) = *(_QWORD *)(v2 + 456);
  }
  v6 = *(_QWORD *)(v2 + 448);
  v29 = (volatile signed __int32 *)(v6 + 16);
  v7 = *(_BYTE *)(v6 + 21);
  do
    v8 = *v29;
  while ( (*v29 & 2) == 0
       && ((v8 & 1) != 0 || !v7 && (v8 & 0xFFFFFFFC) != 0)
       && v8 != _InterlockedCompareExchange(v29, *v29 & 3 ^ ((*v29 & 0xFFFFFFFC) + 4), *v29) );
  *(_QWORD *)(a1 + 448) = *(_QWORD *)(v2 + 448);
  v9 = *(_QWORD *)(v2 + 440);
  v30 = (volatile signed __int32 *)(v9 + 72);
  v10 = *(_BYTE *)(v9 + 77);
  do
    v11 = *v30;
  while ( (*v30 & 2) == 0
       && ((v11 & 1) != 0 || !v10 && (v11 & 0xFFFFFFFC) != 0)
       && v11 != _InterlockedCompareExchange(v30, *v30 & 3 ^ ((*v30 & 0xFFFFFFFC) + 4), *v30) );
  v12 = (*(_DWORD *)(a1 + 32) & 0x1000) == 0;
  *(_QWORD *)(a1 + 440) = *(_QWORD *)(v2 + 440);
  if ( v12 )
  {
    _m_prefetchw((const void *)(a1 + 32));
    v13 = *(_DWORD *)(a1 + 32);
    do
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v13 | 0x1000, v13);
    }
    while ( v14 != v13 );
    if ( (v13 & 0x1000) == 0 )
    {
      v15 = (*(_DWORD *)(a1 + 32) & 0x10) != 0;
      v16 = *(_DWORD *)(a1 + 24);
      SecondaryAppMetaData = 0LL;
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        v17 = 12;
        v18 = 16;
        if ( v16 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
          v19 = 24;
        else
          v19 = 20;
      }
      else
      {
        v17 = 14;
        v18 = 18;
        if ( v16 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
          v19 = 26;
        else
          v19 = 22;
      }
      *(_WORD *)(a1 + 384) = 0;
      *(_DWORD *)(a1 + 376) = 0;
      if ( (unsigned int)KfdGetLayerCacheEpoch(v17, a1 + 344) )
      {
        if ( (unsigned int)KfdGetLayerCacheEpoch(v18, a1 + 328) )
        {
          if ( (unsigned int)KfdGetLayerCacheEpoch(v19, a1 + 360) )
          {
            if ( (unsigned int)KfdGetOffloadEpoch(a1 + 388) && (unsigned int)KfdGetOffloadEpoch(a1 + 392) )
            {
              if ( v16 != 6 || v15 )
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
              goto LABEL_48;
            }
            v25 = "KfdGetOffloadEpoch";
          }
          else
          {
            v25 = "KfdGetLayerCacheEpoch";
          }
        }
        else
        {
          v25 = "KfdGetLayerCacheEpoch";
        }
      }
      else
      {
        v25 = "KfdGetLayerCacheEpoch";
      }
      v26 = WfpReportSysErrorAsNtStatus(v20, v25, 3221225473LL);
      SecondaryAppMetaData = v26;
      if ( v26 )
        WfpReportError(v26, "WfpAleInitializeEpochContext");
    }
  }
LABEL_48:
  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x200u);
  v21 = *(_QWORD *)(v2 + 416);
  if ( v21 )
  {
    *(_QWORD *)(a1 + 416) = v21;
    *(_QWORD *)(v2 + 416) = 0LL;
  }
  if ( (*(_DWORD *)(v2 + 36) & 0x10000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x10000u);
LABEL_52:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( SecondaryAppMetaData )
    WfpReportError(SecondaryAppMetaData, "InitializeEndpointContextFromParentContext");
  return SecondaryAppMetaData;
}
