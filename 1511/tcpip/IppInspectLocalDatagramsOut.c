/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C00397D0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C00109C0 (WfpProcessOutTransportStackIndication.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005328C (WfpGetProfileIdFromInterface.c)
 *     AleInspectTcpDatagram @ 0x1C0054CB4 (AleInspectTcpDatagram.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C00B2314 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B2698 (EQoSPolicyFindExactMatch.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00B2C90 (QimInitializePolicyMatchingRequest.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00B2CB4 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00B2D30 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2DA4 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C00B2E00 (EQoSReferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00B2E94 (EQoSDereferenceQoSProfile.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C00B2F14 (QimClearEQoSProfileFromQimContext.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C00BABFC (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BAFFC (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BBC14 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0131398 (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C0131950 (ProcessAleForTcpFastPath.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C0133D00 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0134798 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013610C (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0137ECC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0137F7C (MarshalOutTransportLayerAuditV2.c)
 *     QimUDPFindExactMatch @ 0x1C0147AD4 (QimUDPFindExactMatch.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, int a6)
{
  int v7; // r12d
  unsigned int v8; // edi
  __int64 v9; // r13
  unsigned __int16 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r14
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // r13
  __int64 v15; // r12
  __int64 v16; // r15
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // r15
  __int64 v23; // rcx
  __int64 *v24; // rbx
  int v25; // eax
  bool v26; // sf
  int *v27; // rbx
  int v28; // eax
  int *v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  int v32; // r12d
  void *v33; // rbx
  __int64 v34; // rbx
  __int64 DpcTimeCount; // rcx
  int *v36; // rbx
  __int64 v37; // rcx
  int v38; // edx
  __int64 v39; // rcx
  unsigned int ProfileIdFromInterface; // edi
  __int64 v41; // rcx
  int v42; // r15d
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned int v45; // edx
  bool v46; // cl
  _QWORD *v47; // rbx
  char updated; // al
  char v49; // r12
  __int64 v50; // rdi
  char v51; // r14
  _QWORD *v52; // rax
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  __int64 v56; // rcx
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  unsigned __int16 v60; // r14
  _DWORD *v61; // rbx
  __int64 v62; // rbx
  __int64 v63; // r8
  __int64 v64; // rax
  unsigned int v65; // eax
  __int64 v66; // rax
  __int64 v67; // rcx
  __int16 v68; // ax
  __int64 v69; // rcx
  int v70; // eax
  int v71; // eax
  int v72; // ecx
  int v73; // ecx
  int v74; // ecx
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // rcx
  unsigned __int16 v78; // ax
  __int64 v79; // r14
  IN6_ADDR *v80; // r15
  __int64 v81; // rdi
  int v82; // r12d
  __int64 v83; // rdx
  unsigned __int16 v84; // bx
  int v85; // eax
  __int16 v86; // ax
  int *v87; // rbx
  int v88; // eax
  _DWORD *v89; // rcx
  ULONG v90; // eax
  __int64 v92; // [rsp+38h] [rbp-110h]
  int v93; // [rsp+48h] [rbp-100h]
  char v95; // [rsp+CCh] [rbp-7Ch]
  char v96; // [rsp+CDh] [rbp-7Bh]
  unsigned __int16 v97; // [rsp+CEh] [rbp-7Ah]
  unsigned __int16 v98; // [rsp+CEh] [rbp-7Ah]
  __int16 v99; // [rsp+D0h] [rbp-78h]
  unsigned __int16 v100; // [rsp+D0h] [rbp-78h]
  KIRQL v101; // [rsp+D2h] [rbp-76h]
  unsigned __int16 v102; // [rsp+D2h] [rbp-76h]
  unsigned int v104; // [rsp+E8h] [rbp-60h]
  unsigned __int16 v106; // [rsp+F4h] [rbp-54h]
  __int64 v107; // [rsp+F8h] [rbp-50h]
  __int64 v108; // [rsp+F8h] [rbp-50h]
  unsigned int v109; // [rsp+100h] [rbp-48h] BYREF
  unsigned int v110; // [rsp+104h] [rbp-44h] BYREF
  __int64 v111; // [rsp+108h] [rbp-40h] BYREF
  __int64 v112; // [rsp+110h] [rbp-38h] BYREF
  __int64 v113; // [rsp+118h] [rbp-30h]
  __int64 v114; // [rsp+120h] [rbp-28h] BYREF
  _QWORD v115[4]; // [rsp+128h] [rbp-20h] BYREF
  __int16 v116; // [rsp+148h] [rbp+0h] BYREF
  __int64 v117; // [rsp+150h] [rbp+8h]
  __int64 v118; // [rsp+158h] [rbp+10h]
  __int64 v119; // [rsp+160h] [rbp+18h]
  __int64 v120; // [rsp+168h] [rbp+20h]
  __int64 v121; // [rsp+170h] [rbp+28h]
  __int64 v122; // [rsp+178h] [rbp+30h]
  __int64 v123; // [rsp+180h] [rbp+38h]
  __int64 v124; // [rsp+188h] [rbp+40h]
  __int64 v125; // [rsp+198h] [rbp+50h] BYREF
  _QWORD v126[10]; // [rsp+1A8h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1F8h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v128; // [rsp+210h] [rbp+C8h] BYREF
  _BYTE v129[24]; // [rsp+228h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v130; // [rsp+240h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v131; // [rsp+258h] [rbp+110h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+270h] [rbp+128h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v133; // [rsp+288h] [rbp+140h] BYREF
  int v134[4]; // [rsp+2A0h] [rbp+158h] BYREF
  __int64 v135; // [rsp+2B0h] [rbp+168h]
  char v136; // [rsp+2BCh] [rbp+174h]

  v7 = a1;
  v8 = 0;
  v9 = a2;
  v10 = 23;
  v11 = *(_QWORD *)(a2 + 48);
  v12 = *(_QWORD *)v9;
  v99 = *(_WORD *)(a5 + 2);
  v13 = *(_WORD *)a5;
  v113 = *(_QWORD *)(v9 + 8);
  v96 = 0;
  v107 = v11;
  v97 = v13;
  v106 = 23;
  if ( !a4 )
    goto LABEL_44;
  if ( (v7 & 0xFFFFFFFB) != 0 )
  {
    if ( v7 != 41 )
      goto LABEL_44;
    v14 = 23;
  }
  else
  {
    v14 = 2;
  }
  if ( a3 == 6 )
  {
    v114 = 0LL;
    v117 = 0LL;
    v118 = 0LL;
    v15 = 0LL;
    v119 = 0LL;
    v16 = 0LL;
    v120 = 0LL;
    v121 = 0LL;
    v122 = 0LL;
    v123 = 0LL;
    v124 = 0LL;
    v17 = *(_DWORD *)(a4 + 608);
    v111 = 0LL;
    v116 = 0;
    memset(v115, 0, sizeof(v115));
    v112 = 0LL;
    if ( (v17 & 0x80u) == 0 || *(_DWORD *)(a4 + 612) == EQoSPolicyEpoch )
      goto LABEL_41;
    RtlAcquireWriteLock(a4 + 592, &LockHandle);
    if ( *(_DWORD *)(a4 + 612) == EQoSPolicyEpoch )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_41:
      v7 = a1;
      goto LABEL_42;
    }
    QimCaptureSecurityInfoFromAleEndpoint(a4, &v114, &v111, &v112);
    QimInitializePolicyMatchingRequest(&v116, v12, v112);
    HIWORD(v118) = v97;
    LOWORD(v119) = v99;
    v122 = v111;
    v116 = 127;
    v123 = v114;
    WORD2(v118) = v14;
    v120 = v12;
    v121 = v113;
    HIDWORD(v119) = 6;
    EQoSPolicyFindExactMatch(&v116, v115);
    v18 = *(_QWORD *)(a4 + 616);
    if ( v18 )
    {
      v15 = *(_QWORD *)(v18 + 8);
      v16 = *(_QWORD *)(v18 + 16);
    }
    v19 = v115[1];
    if ( !v115[1] )
    {
      if ( v18 )
        QimClearEQoSProfileFromQimContext(a4 + 592);
      goto LABEL_16;
    }
    v20 = v115[2];
    if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 592, v115[1], v115[2]) )
    {
LABEL_16:
      *(_DWORD *)(a4 + 612) = v115[3];
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v15 )
      {
        EQoSDereferenceQoSProfile(v15);
        if ( v16 )
          EQoSDereferenceQoSFlow(v16);
      }
      goto LABEL_41;
    }
    *(_DWORD *)(a4 + 612) = v115[3];
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    EQoSDereferenceQoSProfile(v19);
    v21 = v20;
LABEL_21:
    EQoSDereferenceQoSFlow(v21);
    goto LABEL_41;
  }
  if ( a3 != 17 )
  {
LABEL_43:
    v9 = a2;
    goto LABEL_44;
  }
  v22 = 0LL;
  if ( (*(_DWORD *)(a4 + 608) & 0x80u) == 0 )
  {
LABEL_42:
    v10 = 23;
    goto LABEL_43;
  }
  if ( *(_DWORD *)(a4 + 612) != EQoSPolicyEpoch )
  {
    QimUpdateUDPEndpointOnPolicyChange(a4, v14, v12, 0);
    v11 = v107;
  }
  if ( *(_QWORD *)(a4 + 616) || (*(_DWORD *)(a4 + 608) & 0x10) == 0 )
  {
    v101 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(a4 + 600));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a4 + 592)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 600));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a4 + 592), &v128);
      _InterlockedIncrement((volatile signed __int32 *)(a4 + 600));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v128);
    }
    v24 = *(__int64 **)(a4 + 616);
    if ( !v24 && (*(_DWORD *)(a4 + 608) & 0x10) != 0 )
      goto LABEL_39;
    v25 = *(_DWORD *)(a4 + 608);
    if ( (v25 & 0x10) != 0 )
    {
      v22 = *v24;
      v26 = (int)EQoSReferenceQoSFlow(*v24) < 0;
LABEL_37:
      if ( !v26 )
        goto LABEL_39;
    }
    else
    {
      if ( (v25 & 8) == 0 )
      {
        if ( (v25 & 0x20) != 0 )
        {
          if ( v24 )
          {
            v34 = *v24;
            if ( v34 && (int)EQoSReferenceQoSFlow(v34) < 0 )
              v34 = 0LL;
          }
          else
          {
            v34 = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 600));
          v22 = QimUDPFindExactMatch(a4, v14, v12, v113);
          if ( v22 )
          {
            if ( v34 )
              EQoSDereferenceQoSFlow(v34);
          }
          else if ( v34 )
          {
            v22 = v34;
          }
LABEL_40:
          KeLowerIrql(v101);
          v21 = *(_QWORD *)(v107 + 168);
          *(_QWORD *)(v107 + 168) = v22;
          if ( !v21 )
            goto LABEL_41;
          goto LABEL_21;
        }
LABEL_39:
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 600));
        goto LABEL_40;
      }
      v22 = v24[2];
      if ( !v22 )
        goto LABEL_39;
      while ( 1 )
      {
        v30 = dword_1C01BB1E0;
        if ( (dword_1C01BB1E0 & 1) != 0 )
          break;
        if ( v30 == _InterlockedCompareExchange(&dword_1C01BB1E0, dword_1C01BB1E0 + 2, dword_1C01BB1E0) )
        {
          v31 = *(_QWORD *)(qword_1C01BB1D8 + 8);
          v125 = v22;
          v32 = (*(__int64 (__fastcall **)(__int64 *))(v31 + 40))(&v125);
          if ( _InterlockedExchangeAdd(&dword_1C01BB1E0, 0xFFFFFFFE) == 3 )
          {
            v33 = *(void **)(qword_1C01BB1D8 + 24);
            *(_QWORD *)(qword_1C01BB1D8 + 24) = 0LL;
            RtlAcquireWriteLock(&qword_1C01BB1E8, &v130);
            qword_1C01BB1D8 = 0LL;
            KeReleaseInStackQueuedSpinLock(&v130);
            NmrClientDetachProviderComplete(v33);
          }
          v26 = v32 < 0;
          goto LABEL_37;
        }
      }
    }
    v22 = 0LL;
    goto LABEL_39;
  }
  v23 = *(_QWORD *)(v11 + 168);
  *(_QWORD *)(v11 + 168) = 0LL;
  if ( v23 )
    EQoSDereferenceQoSFlow(v23);
  v9 = a2;
  v10 = 23;
  v7 = a1;
LABEL_44:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_74;
  v27 = *(int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v28 = *v27;
  if ( !*v27 )
  {
    *v27 = 3;
    *((_QWORD *)v27 + 7) = 0LL;
    *((_QWORD *)v27 + 8) = 0LL;
    *((_QWORD *)v27 + 9) = 0LL;
    *((_QWORD *)v27 + 10) = 0LL;
    *((_QWORD *)v27 + 11) = 0LL;
    *((_QWORD *)v27 + 12) = 0LL;
    v29 = v27 + 2;
    *((_QWORD *)v27 + 1) = 0LL;
    *((_QWORD *)v27 + 2) = 0LL;
    *((_QWORD *)v27 + 3) = 0LL;
    *((_QWORD *)v27 + 4) = 0LL;
    *((_QWORD *)v27 + 5) = 0LL;
    *((_QWORD *)v27 + 6) = 0LL;
    v27[26] = 1;
    goto LABEL_71;
  }
  switch ( v28 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v29 = v27 + 20;
LABEL_72:
      *((_QWORD *)v29 + 2) = DpcTimeCount;
      break;
    case 2:
      v29 = v27 + 16;
      goto LABEL_71;
    case 3:
      ++v27[26];
      v29 = v27 + 2;
LABEL_71:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_72;
  }
  v96 = 1;
LABEL_74:
  if ( !*(_BYTE *)(v9 + 84) )
    goto LABEL_223;
  v36 = 0LL;
  if ( !v7 )
    v10 = 2;
  v98 = v10;
  if ( a4 )
  {
    if ( v10 == 2 )
    {
      v37 = (*(_DWORD *)(a4 + 32) & 0x100000) != 0 ? 48LL : 44LL;
    }
    else
    {
      v37 = 50LL;
      if ( (*(_DWORD *)(a4 + 32) & 0x100000) == 0 )
        v37 = 46LL;
    }
    if ( !(unsigned __int8)KfdIsLayerEmpty(v37) )
    {
      v100 = *(_WORD *)(a5 + 2);
      v102 = *(_WORD *)a5;
      if ( (*(_DWORD *)(a4 + 32) & 0x40000800) != 0 )
        goto LABEL_153;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 40LL) + 20LL) == 131
        && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v10, 6LL, v9) == 259 )
      {
        goto LABEL_88;
      }
      if ( (*(_DWORD *)(a4 + 32) & 0x1000) == 0 )
        InitializeEndpointContextFromParentContext(a4);
      v39 = *(_QWORD *)(v9 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v39 + 40) + 20LL) == 131 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(v39, v38, *(_QWORD *)v9, *(_QWORD *)(v9 + 24), 0LL);
      else
        ProfileIdFromInterface = *(_DWORD *)(v39 + 48);
      v41 = *(unsigned __int16 *)(a4 + 384);
      v109 = ProfileIdFromInterface;
      v42 = 0;
      KfdGetLayerCacheEpoch(v41, &v110);
      v45 = v110;
      v104 = v110;
      v46 = *(_DWORD *)(a4 + 376) != v110;
      v95 = v46;
      if ( (*(_DWORD *)(a4 + 36) & 0x80000) != 0 )
      {
        v42 = 512;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFF7FFFF);
      }
      if ( v46 )
        v42 |= 1u;
      v47 = (_QWORD *)(a4 + 272);
      LOBYTE(v43) = (*(_BYTE *)(a4 + 296) & 1) != 0 && ProfileIdFromInterface != *(_DWORD *)(a4 + 300);
      if ( (*(_DWORD *)(a4 + 36) & 0x8000) != 0 )
      {
        if ( ProfileIdFromInterface )
        {
          updated = AleEdgeIFsUpdateOriginalProfileId(a4 + 272, ProfileIdFromInterface, v43, v44);
          v45 = v104;
          if ( updated )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFF7FFF);
        }
      }
      if ( (_BYTE)v43 )
        v42 |= 8u;
      if ( (*(_DWORD *)(a4 + 32) & 0x100000) == 0 && (*(_DWORD *)(a4 + 36) & 0x800) != 0 )
      {
        v42 |= 0x80u;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFFF7FF);
      }
      v49 = 0;
      v50 = *(_QWORD *)(*(_QWORD *)(v9 + 32) + 16LL);
      if ( (*(_BYTE *)(a4 + 296) & 1) == 0 )
      {
        v51 = v95;
        goto LABEL_129;
      }
      if ( *(_DWORD *)(a4 + 304) == v45 && *v47 == v50 && (v51 = *(_BYTE *)(a4 + 289)) != 0 )
      {
        if ( *(_DWORD *)(a4 + 304) == v45 )
          goto LABEL_131;
      }
      else
      {
        v51 = v95;
      }
      RtlAcquireWriteLock(a4, &v131);
      if ( *(_DWORD *)(a4 + 304) == v104 )
      {
        if ( *v47 != v50 )
        {
          v52 = *(_QWORD **)(a4 + 280);
          if ( !v52 )
            goto LABEL_126;
          while ( *(v52 - 1) != v50 )
          {
            v52 = (_QWORD *)*v52;
            if ( !v52 )
              goto LABEL_126;
          }
        }
        v49 = 0;
        if ( *(_BYTE *)(a4 + 289) )
        {
          v49 = 1;
          v51 = *(_BYTE *)(a4 + 289);
        }
      }
LABEL_126:
      KeReleaseInStackQueuedSpinLock(&v131);
      if ( v49 )
      {
LABEL_130:
        v45 = v104;
LABEL_131:
        if ( !v42 )
        {
          v42 = 0;
          if ( v51 == 1 )
          {
            v10 = v98;
            v53 = 1;
            goto LABEL_136;
          }
          v45 = v109;
        }
        v93 = v42;
        v10 = v98;
        v53 = AleInspectTcpDatagram(a4, v98, v102, v100, 0LL, v9, a6, v45, v93, v51);
LABEL_136:
        if ( v53 )
        {
          v54 = v53 - 1;
          if ( !v54 )
          {
            v8 = 0;
            goto LABEL_144;
          }
          v55 = v54 - 1;
          if ( !v55 )
          {
            v8 = 3;
            goto LABEL_144;
          }
          if ( v55 == 1 )
          {
            v8 = 2;
LABEL_144:
            if ( v8 )
              goto LABEL_253;
            v36 = (int *)&v109;
            goto LABEL_146;
          }
        }
        v8 = 1;
        goto LABEL_144;
      }
LABEL_129:
      v42 |= 4u;
      goto LABEL_130;
    }
  }
LABEL_146:
  v56 = 70LL;
  if ( v10 != 2 )
    v56 = 71LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v56) )
  {
LABEL_156:
    v60 = 18;
    if ( v10 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
        goto LABEL_158;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
    {
      goto LABEL_158;
    }
    if ( *(_BYTE *)(v9 + 44) )
    {
      if ( v10 == 2 )
      {
        if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        {
LABEL_158:
          if ( a4 )
          {
            v92 = (__int64)v36;
            v61 = (_DWORD *)a5;
            v8 = WfpTlShimInspectSendTcpDatagram(a4, v9, a6, v92);
            goto LABEL_185;
          }
LABEL_223:
          v79 = *(_QWORD *)v9;
          v80 = *(IN6_ADDR **)(v9 + 8);
          v81 = *(_QWORD *)(v9 + 32);
          v82 = *(_DWORD *)(v9 + 40);
          if ( a4 && *(_DWORD *)(*(_QWORD *)(v81 + 40) + 20LL) == 131 )
          {
            v83 = 23LL;
            if ( !a1 )
              v83 = 2LL;
            if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v83, a3, v9) == 259 )
            {
              v8 = 3;
              goto LABEL_253;
            }
          }
          if ( a3 == 6 && (!a4 || (*(_DWORD *)(a4 + 32) & 0x10) == 0) )
          {
            if ( (a1 & 0xFFFFFFFB) != 0 )
            {
              if ( a1 == 41 )
              {
                v84 = 23;
                if ( (unsigned __int8)KfdIsV6OutTransportFastEmpty() )
                  goto LABEL_237;
LABEL_243:
                v85 = WfpProcessOutTransportStackIndication(
                        a3,
                        v106,
                        *(_WORD *)a5,
                        *(_WORD *)(a5 + 2),
                        v9,
                        v79,
                        v80,
                        *(_BYTE *)(v9 + 16),
                        (volatile signed __int32 *)v81,
                        v82,
                        *(_BYTE *)(v9 + 44),
                        *(_QWORD *)(v9 + 24),
                        *(NET_BUFFER_LIST **)(v9 + 48),
                        a5,
                        a6,
                        a4,
                        *(_QWORD *)(v9 + 56),
                        *(_DWORD *)(v9 + 64),
                        *(_QWORD *)(v9 + 72),
                        *(_DWORD *)(v9 + 80),
                        *(_QWORD *)(v9 + 88),
                        *(_DWORD *)(v9 + 96),
                        0);
LABEL_244:
                if ( v85 )
                {
                  switch ( v85 )
                  {
                    case 1:
                      v8 = 0;
                      goto LABEL_252;
                    case 2:
                      v8 = 3;
                      goto LABEL_252;
                    case 3:
                      v8 = 2;
LABEL_252:
                      *(_DWORD *)(*(_QWORD *)(v9 + 48) + 136LL) &= ~0x800000u;
                      goto LABEL_253;
                  }
                }
                v8 = 1;
                goto LABEL_252;
              }
            }
            else
            {
              v84 = 2;
              if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty() )
              {
LABEL_237:
                v85 = ProcessAleForTcpFastPath(
                        a4,
                        a1,
                        v84,
                        v79,
                        (__int64)v80,
                        *(_WORD *)a5,
                        *(_WORD *)(a5 + 2),
                        1,
                        1,
                        0,
                        a6,
                        v81,
                        v82,
                        *(_QWORD *)(v9 + 24),
                        *(_QWORD *)(v9 + 48),
                        0LL,
                        0,
                        *(_BYTE *)(v9 + 44),
                        0LL);
                goto LABEL_244;
              }
            }
          }
          if ( (a1 & 0xFFFFFFFB) != 0 )
          {
            if ( a1 == 41 )
              goto LABEL_243;
            v86 = 0;
          }
          else
          {
            v86 = 2;
          }
          v106 = v86;
          goto LABEL_243;
        }
      }
      else if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      {
        goto LABEL_158;
      }
    }
    if ( !gWfpIPSecDispatchTable || (int)gWfpIPSecDispatchTable() <= 0 )
    {
      if ( *(_BYTE *)(v9 + 44) )
      {
        v62 = *(_QWORD *)(v9 + 48);
        if ( a4 )
        {
          if ( (*(_DWORD *)(a4 + 32) & 0x200000) == 0 )
          {
            if ( (*(_DWORD *)(a4 + 36) & 0x2000) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a4 + 416) + 344LL));
              v63 = 18LL;
              if ( v10 == 2 )
                v63 = 16LL;
              v64 = FwppNetBufferListAssociateContext(
                      1LL,
                      v62,
                      v63,
                      *(_QWORD *)(a4 + 416),
                      5LL,
                      0LL,
                      0LL,
                      0LL,
                      TlShimNblEventNotifyFn,
                      0);
              if ( v64 )
              {
                if ( (_DWORD)v64 )
                  goto LABEL_183;
              }
            }
            if ( (*(_DWORD *)(a4 + 32) & 0x2000000) != 0 )
            {
              v65 = *(_DWORD *)(a4 + 36);
              if ( (v65 & 0x2000) == 0 || *(_DWORD *)(a4 + 24) == 17 )
              {
                if ( v10 == 2 )
                  v60 = 16;
                LODWORD(v108) = *(_DWORD *)(*(_QWORD *)(a4 + 448) + 152LL);
                HIDWORD(v108) = (v65 >> 1) & 0x40000000;
                v66 = FwppNetBufferListAssociateContext(
                        1LL,
                        v62,
                        v60,
                        v108,
                        4LL,
                        0LL,
                        0LL,
                        0LL,
                        TlShimNblEventNotifyFn,
                        0);
                if ( v66 )
                {
                  if ( (_DWORD)v66 )
LABEL_183:
                    v8 = 1;
                }
              }
            }
          }
        }
      }
      v61 = (_DWORD *)a5;
LABEL_185:
      *(_DWORD *)(*(_QWORD *)(v9 + 48) + 136LL) &= ~0x800000u;
      if ( v8 )
      {
LABEL_220:
        if ( a4 && (*(_DWORD *)(a4 + 36) & 0x600000) == 0x200000 )
        {
          v78 = FamilyToLayerIdOutboundTransport(v10);
          WfpTagAppIdToNblForRio(v78, a4, *(_QWORD *)(v9 + 48));
          _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x400000u);
          _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFDFFFFF);
        }
        goto LABEL_253;
      }
      v67 = *(_QWORD *)(v9 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v67 + 40) + 20LL) == 131 && a4 )
        WfpAleCheckAndMarkTcpFlowEdgeTraversed(v67, a4);
      v8 = 1;
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        v8 = 0;
        goto LABEL_220;
      }
      memset(v126, 0, sizeof(v126));
      v126[1] = *(_QWORD *)(v9 + 48);
      *(_DWORD *)((char *)&v126[5] + 2) = *v61;
      v68 = 23;
      v126[2] = a4;
      if ( !a1 )
        v68 = 2;
      LODWORD(v126[8]) = 0;
      LOWORD(v126[5]) = v68;
      v126[4] = v9;
      LOWORD(v126[0]) = 79;
      LODWORD(v126[6]) = a3;
      if ( a4 )
      {
        if ( *(_DWORD *)(a4 + 24) != 6 || (v69 = a4, (*(_DWORD *)(a4 + 32) & 0x10) != 0) )
          v69 = *(_QWORD *)(a4 + 456);
        if ( v69 )
        {
          v70 = 0;
          if ( *(_DWORD *)(v69 + 640) == 1 )
            v70 = 2;
          LODWORD(v126[8]) = v70;
        }
      }
      v71 = KfdClassify2(v126, v134);
      if ( v71 )
      {
        if ( v71 < 0 )
          goto LABEL_215;
      }
      else
      {
        if ( v134[0] == 4097 )
          v72 = 2 * (v136 & 1);
        else
          v72 = 1;
        if ( v72 )
        {
          v73 = v72 - 1;
          if ( v73 )
          {
            v74 = v73 - 1;
            if ( v74 )
            {
              if ( v74 == 1 )
                v8 = 2;
            }
            else
            {
              v8 = 3;
            }
          }
          else
          {
            v8 = 0;
          }
        }
      }
      if ( v134[0] != 4097 )
        goto LABEL_220;
LABEL_215:
      WfpAcquireSpinLock(&gWfpAudit, v129);
      memset(&dword_1C01BBD08, 0, 0x2E0uLL);
      qword_1C01BBE20 = v135;
      word_1C01BBE60 = 16;
      dword_1C01BBD08 = 1;
      qword_1C01BBE10 = LOWORD(v126[0]);
      dword_1C01BBE28 = 5152;
      byte_1C01BBFC8 = 1;
      if ( LOWORD(v126[0]) == 78 )
      {
        MarshalInTransportLayerAuditV2(v126, &dword_1C01BBD08);
      }
      else if ( LOWORD(v126[0]) == 79 )
      {
        MarshalOutTransportLayerAuditV2(v126, &dword_1C01BBD08);
      }
      KfdAuditEvent(&dword_1C01BBD08);
      KfdDiagnoseEvent(&dword_1C01BBD08, v75, v76);
      WfpReleaseSmallWriteLock(v77, v129);
      goto LABEL_220;
    }
    goto LABEL_158;
  }
  v57 = WfpTlShimInspectStreamPacket(a4, 0, v9, a6);
  if ( !v57 )
  {
LABEL_153:
    v8 = 1;
    goto LABEL_253;
  }
  v58 = v57 - 1;
  if ( !v58 )
  {
    v8 = 0;
    goto LABEL_156;
  }
  v59 = v58 - 1;
  if ( !v59 )
  {
LABEL_88:
    v8 = 3;
    goto LABEL_253;
  }
  if ( v59 != 1 )
    goto LABEL_153;
  v8 = 2;
LABEL_253:
  if ( !v96 )
    return v8;
  v87 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v88 = *v87;
  if ( *v87 == 1 )
  {
    memset(&v133, 0, sizeof(v133));
    KeQueryDpcWatchdogInformation(&v133);
    v90 = v133.DpcTimeCount;
    v89 = v87 + 20;
    goto LABEL_261;
  }
  if ( v88 == 2 )
  {
    v89 = v87 + 16;
    v90 = MEMORY[0xFFFFF78000000008];
LABEL_261:
    v89[6] += v90 - v89[4];
    return v8;
  }
  if ( v88 == 3 )
  {
    --v87[26];
    v89 = v87 + 2;
    v90 = MEMORY[0xFFFFF78000000008];
    if ( !v87[26] )
      *v87 = 0;
    goto LABEL_261;
  }
  return v8;
}
