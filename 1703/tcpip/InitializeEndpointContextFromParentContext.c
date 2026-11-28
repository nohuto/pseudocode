/*
 * XREFs of InitializeEndpointContextFromParentContext @ 0x1C0013160
 * Callers:
 *     WfpOptionalInitializeEndpoint @ 0x1C0001D84 (WfpOptionalInitializeEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpAleReauthorizeConnection @ 0x1C00180A0 (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C001844C (WfpAleReauthorizeInboundConnection.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00196C8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0055878 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00568BC (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleGetMyUserLuid @ 0x1C00591C0 (WfpAleGetMyUserLuid.c)
 *     AleNotifyEndpointDeactivate @ 0x1C006862C (AleNotifyEndpointDeactivate.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     AleInspectBindRequest @ 0x1C0075F48 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C0076050 (AleInspectConnectRequest.c)
 *     AleNotifyEndpointTeardown @ 0x1C0076DE4 (AleNotifyEndpointTeardown.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C007979C (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpAleAuthorizeAccept @ 0x1C007F6E0 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00AFA00 (WfpAleAuthorizeAcceptComplete.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0150D0C (QimCaptureSecurityInfoFromAleEndpoint.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C00134D0 (WfpAleInitializeEpochContext.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0145FA8 (WfpAleCreateSecondaryAppMetaData.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C017DB40 (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall InitializeEndpointContextFromParentContext(__int64 a1)
{
  __int64 SecondaryAppMetaData; // rsi
  __int64 v3; // rdi
  void *v4; // rcx
  volatile signed __int32 *v5; // rax
  __int64 v6; // rax
  int v7; // ebp
  __int64 v8; // rax
  char v9; // r9
  volatile signed __int32 v10; // edx
  __int64 v11; // rax
  char v12; // r9
  volatile signed __int32 v13; // edx
  bool v14; // zf
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  __int64 v17; // rax
  __int64 v19; // rax
  volatile signed __int32 *v20; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int32 *v22; // [rsp+70h] [rbp+8h]
  volatile signed __int32 *v23; // [rsp+70h] [rbp+8h]

  SecondaryAppMetaData = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 552);
    *(_WORD *)(a1 + 42) = *(_WORD *)(v3 + 42);
    *(_DWORD *)(a1 + 512) = *(_DWORD *)(v3 + 512);
    *(_DWORD *)(a1 + 616) ^= (*(_DWORD *)(a1 + 616) ^ *(_DWORD *)(v3 + 616)) & 0x7FFFFFFF;
    *(_QWORD *)(a1 + 704) = *(_QWORD *)(v3 + 704);
    v4 = *(void **)(v3 + 712);
    if ( v4 )
    {
      SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(v4, *(_QWORD *)(v3 + 720));
      if ( SecondaryAppMetaData )
        goto LABEL_43;
      *(_QWORD *)(a1 + 720) = *(_QWORD *)(v3 + 720);
    }
    *(_DWORD *)(a1 + 616) &= ~0x80000000;
    *(_DWORD *)(a1 + 620) = *(_DWORD *)(v3 + 620);
    *(_DWORD *)(v3 + 252) = 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 168), 0xFFFFFBFF);
    if ( (*(_DWORD *)(v3 + 32) & 0x2000) != 0 )
    {
      *(_DWORD *)(a1 + 516) = *(_DWORD *)(v3 + 516);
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
        v19 = *(_QWORD *)(v3 + 224);
        if ( v19 )
        {
          *(_QWORD *)(a1 + 224) = v19;
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 24));
        }
      }
      v20 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 128) + 112LL);
      if ( v20 )
        _InterlockedIncrement(v20);
    }
    v6 = *(_QWORD *)(v3 + 504);
    v7 = 1;
    if ( v6 )
    {
      WfpAleIncrementWaitRefEx(v6 + 16, 1LL);
      *(_QWORD *)(a1 + 504) = *(_QWORD *)(v3 + 504);
    }
    v8 = *(_QWORD *)(v3 + 496);
    v22 = (volatile signed __int32 *)(v8 + 16);
    v9 = *(_BYTE *)(v8 + 21);
    do
      v10 = *v22;
    while ( (*v22 & 2) == 0
         && ((v10 & 1) != 0 || !v9 && (v10 & 0xFFFFFFFC) != 0)
         && v10 != _InterlockedCompareExchange(v22, *v22 & 3 ^ ((*v22 & 0xFFFFFFFC) + 4), *v22) );
    *(_QWORD *)(a1 + 496) = *(_QWORD *)(v3 + 496);
    v11 = *(_QWORD *)(v3 + 488);
    v23 = (volatile signed __int32 *)(v11 + 72);
    v12 = *(_BYTE *)(v11 + 77);
    do
      v13 = *v23;
    while ( (*v23 & 2) == 0
         && ((v13 & 1) != 0 || !v12 && (v13 & 0xFFFFFFFC) != 0)
         && v13 != _InterlockedCompareExchange(v23, *v23 & 3 ^ ((*v23 & 0xFFFFFFFC) + 4), *v23) );
    v14 = (*(_DWORD *)(a1 + 32) & 0x1000) == 0;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(v3 + 488);
    if ( v14 )
    {
      _m_prefetchw((const void *)(a1 + 32));
      v15 = *(_DWORD *)(a1 + 32);
      do
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v15 | 0x1000, v15);
      }
      while ( v16 != v15 );
      if ( (v15 & 0x1000) == 0 )
      {
        if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
          v7 = 0;
        SecondaryAppMetaData = WfpAleInitializeEpochContext(
                                 *(unsigned __int16 *)(a1 + 40),
                                 *(_DWORD *)(a1 + 24),
                                 v7,
                                 0,
                                 0,
                                 a1 + 328);
      }
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x200u);
    v17 = *(_QWORD *)(v3 + 432);
    if ( v17 )
    {
      *(_QWORD *)(a1 + 432) = v17;
      *(_QWORD *)(v3 + 432) = 0LL;
    }
    if ( (*(_DWORD *)(v3 + 36) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x10000u);
  }
LABEL_43:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( SecondaryAppMetaData )
    WfpReportError(SecondaryAppMetaData, "InitializeEndpointContextFromParentContext");
  return SecondaryAppMetaData;
}
