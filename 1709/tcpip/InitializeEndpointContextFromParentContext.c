/*
 * XREFs of InitializeEndpointContextFromParentContext @ 0x1C0088304
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C002A1C8 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C002A4EC (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C002A818 (WfpAlepFlowEstablishedNotification.c)
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0037578 (AleNotifyEndpointDeactivate.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C003CDF8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00454C0 (IppInspectLocalDatagramsOut.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     AleInspectConnectRequest @ 0x1C0072830 (AleInspectConnectRequest.c)
 *     AleInspectBindRequest @ 0x1C0075824 (AleInspectBindRequest.c)
 *     WfpAleReauthorizeConnection @ 0x1C0078458 (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C007882C (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeConnect @ 0x1C0087A84 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeAccept @ 0x1C008BDA0 (WfpAleAuthorizeAccept.c)
 *     AleNotifyEndpointTeardown @ 0x1C0090A38 (AleNotifyEndpointTeardown.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0097BA0 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpOptionalInitializeEndpoint @ 0x1C009FE28 (WfpOptionalInitializeEndpoint.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C014E3F0 (WfpAleCanPermitTcpDatagramGroup.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C015AE90 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     WfpAleGetMyUserLuid @ 0x1C018DC88 (WfpAleGetMyUserLuid.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C003E14C (WfpAleInitializeEpochContext.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C014FD24 (WfpAleCreateSecondaryAppMetaData.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C018B95C (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall InitializeEndpointContextFromParentContext(__int64 a1)
{
  __int64 SecondaryAppMetaData; // rsi
  __int64 v3; // rdi
  void *v4; // rcx
  volatile signed __int32 *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  char v8; // r9
  unsigned __int32 v9; // edx
  __int64 v10; // rax
  char v11; // r9
  unsigned __int32 v12; // edx
  __int64 v13; // rax
  __int64 v15; // rax
  volatile signed __int32 *v16; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v18; // [rsp+60h] [rbp+8h]
  volatile signed __int32 *v19; // [rsp+60h] [rbp+8h]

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
        goto LABEL_39;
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
        v15 = *(_QWORD *)(v3 + 224);
        if ( v15 )
        {
          *(_QWORD *)(a1 + 224) = v15;
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 24));
        }
      }
      v16 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 128) + 112LL);
      if ( v16 )
        _InterlockedIncrement(v16);
    }
    v6 = *(_QWORD *)(v3 + 504);
    if ( v6 )
    {
      WfpAleIncrementWaitRefEx(v6 + 16, 1LL);
      *(_QWORD *)(a1 + 504) = *(_QWORD *)(v3 + 504);
    }
    v7 = *(_QWORD *)(v3 + 496);
    v18 = (volatile signed __int32 *)(v7 + 16);
    v8 = *(_BYTE *)(v7 + 21);
    do
      v9 = *v18;
    while ( (*v18 & 2) == 0 && ((v9 & 1) != 0 || !v8 && v9 >= 4) && v9 != _InterlockedCompareExchange(v18, v9 + 4, v9) );
    *(_QWORD *)(a1 + 496) = *(_QWORD *)(v3 + 496);
    v10 = *(_QWORD *)(v3 + 488);
    v19 = (volatile signed __int32 *)(v10 + 72);
    v11 = *(_BYTE *)(v10 + 77);
    do
      v12 = *v19;
    while ( (*v19 & 2) == 0
         && ((v12 & 1) != 0 || !v11 && v12 >= 4)
         && v12 != _InterlockedCompareExchange(v19, v12 + 4, v12) );
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(v3 + 488);
    if ( (*(_DWORD *)(a1 + 32) & 0x1000) == 0 )
    {
      _m_prefetchw((const void *)(a1 + 32));
      if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000u) & 0x1000) == 0 )
        SecondaryAppMetaData = WfpAleInitializeEpochContext(
                                 *(_WORD *)(a1 + 40),
                                 *(_DWORD *)(a1 + 24),
                                 (*(_DWORD *)(a1 + 32) >> 4) & 1,
                                 0,
                                 0,
                                 a1 + 328);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x200u);
    v13 = *(_QWORD *)(v3 + 432);
    if ( v13 )
    {
      *(_QWORD *)(a1 + 432) = v13;
      *(_QWORD *)(v3 + 432) = 0LL;
    }
    if ( (*(_DWORD *)(v3 + 36) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x10000u);
  }
LABEL_39:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( SecondaryAppMetaData )
    WfpReportError(SecondaryAppMetaData, "InitializeEndpointContextFromParentContext");
  return SecondaryAppMetaData;
}
