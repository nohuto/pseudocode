/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C00479A0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     AleInspectTcpDatagram @ 0x1C0017524 (AleInspectTcpDatagram.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001E538 (WfpGetProfileIdFromInterface.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00957B4 (WfpAcquireSpinLock.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C00B96A4 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B9A18 (EQoSPolicyFindExactMatch.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00BA010 (QimInitializePolicyMatchingRequest.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BA034 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00BA0B0 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00BA37C (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BA43C (EQoSDereferenceQoSProfile.c)
 *     EQoSReferenceQoSFlow @ 0x1C00BA454 (EQoSReferenceQoSFlow.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00C376C (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C43DC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C013940C (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C01399C4 (ProcessAleForTcpFastPath.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C013BD94 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTagAppIdToNblForRio @ 0x1C013C8E8 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013E3A0 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C01401C0 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0140270 (MarshalOutTransportLayerAuditV2.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C014EE50 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C015171C (QimClearEQoSProfileFromQimContext.c)
 *     QimUDPFindExactMatch @ 0x1C0151B7C (QimUDPFindExactMatch.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, unsigned int a3, __int64 a4, __int16 *a5, int a6)
{
  __int64 v7; // r12
  unsigned int v9; // r14d
  __int64 v10; // r13
  int v11; // r15d
  __int64 v12; // rcx
  __int16 v13; // dx
  unsigned __int16 v14; // r15
  __int64 v15; // r13
  __int64 v16; // r12
  int v17; // eax
  int *v18; // rdi
  int v19; // eax
  int *v20; // rax
  __int64 DpcTimeCount; // rcx
  unsigned __int16 v22; // r12
  unsigned int *v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int ProfileIdFromInterface; // r14d
  __int64 v28; // rcx
  int v29; // r12d
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned int v32; // edx
  bool v33; // cl
  _QWORD *v34; // rdi
  char v35; // r13
  __int64 v36; // r15
  char v37; // r14
  int v38; // r15d
  __int64 v39; // rcx
  unsigned __int16 v40; // r15
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rdi
  int *v44; // rbx
  int v45; // eax
  _DWORD *v46; // rcx
  ULONG v47; // eax
  __int64 v49; // rdi
  __int64 *v50; // rcx
  int v51; // eax
  int v52; // eax
  __int64 v53; // rcx
  int v54; // r15d
  bool v55; // sf
  __int64 v56; // rcx
  __int64 v57; // r14
  IN6_ADDR *v58; // r15
  __int64 v59; // rdi
  int v60; // r12d
  unsigned int v61; // ecx
  int v62; // eax
  __int16 v63; // ax
  int v64; // eax
  __int16 v65; // ax
  int v66; // eax
  __int64 v67; // rdi
  unsigned int v68; // eax
  int v69; // eax
  __int64 v70; // r10
  __int64 v71; // rax
  __int64 v72; // r15
  char v73; // al
  void *v74; // rdi
  char updated; // al
  _QWORD *v76; // rax
  int v77; // ecx
  int v78; // ecx
  int v79; // ecx
  __int64 v80; // r8
  __int64 v81; // rax
  unsigned int v82; // eax
  __int64 v83; // rax
  int v84; // ecx
  int v85; // ecx
  __int64 v86; // rcx
  unsigned __int16 v87; // ax
  __int64 v88; // rdx
  unsigned __int16 v89; // r13
  int v90; // [rsp+48h] [rbp-100h]
  char v92; // [rsp+CCh] [rbp-7Ch]
  char v93; // [rsp+CDh] [rbp-7Bh]
  __int16 v94; // [rsp+CEh] [rbp-7Ah]
  unsigned __int16 v95; // [rsp+CEh] [rbp-7Ah]
  unsigned __int16 v96; // [rsp+D0h] [rbp-78h]
  KIRQL v97; // [rsp+D0h] [rbp-78h]
  __int16 v98; // [rsp+D2h] [rbp-76h]
  __int16 v99; // [rsp+D2h] [rbp-76h]
  unsigned int v101; // [rsp+E8h] [rbp-60h]
  __int64 v102; // [rsp+E8h] [rbp-60h]
  unsigned __int16 v103; // [rsp+F0h] [rbp-58h]
  __int64 v104; // [rsp+F8h] [rbp-50h]
  __int64 v105; // [rsp+F8h] [rbp-50h]
  __int64 v106; // [rsp+F8h] [rbp-50h]
  unsigned int v107; // [rsp+100h] [rbp-48h] BYREF
  unsigned int v108; // [rsp+104h] [rbp-44h] BYREF
  __int64 v109; // [rsp+108h] [rbp-40h] BYREF
  __int64 v110; // [rsp+110h] [rbp-38h] BYREF
  __int64 v111; // [rsp+118h] [rbp-30h] BYREF
  __int64 v112; // [rsp+120h] [rbp-28h]
  _QWORD v113[4]; // [rsp+128h] [rbp-20h] BYREF
  __int16 v114; // [rsp+148h] [rbp+0h] BYREF
  __int64 v115; // [rsp+150h] [rbp+8h]
  __int64 v116; // [rsp+158h] [rbp+10h]
  __int64 v117; // [rsp+160h] [rbp+18h]
  __int64 v118; // [rsp+168h] [rbp+20h]
  __int64 v119; // [rsp+170h] [rbp+28h]
  __int64 v120; // [rsp+178h] [rbp+30h]
  __int64 v121; // [rsp+180h] [rbp+38h]
  __int64 v122; // [rsp+188h] [rbp+40h]
  __int64 v123; // [rsp+198h] [rbp+50h] BYREF
  _QWORD v124[10]; // [rsp+1A8h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v125; // [rsp+1F8h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v126; // [rsp+210h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v127; // [rsp+228h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+240h] [rbp+F8h] BYREF
  _BYTE v129[24]; // [rsp+258h] [rbp+110h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+270h] [rbp+128h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v131; // [rsp+288h] [rbp+140h] BYREF
  int v132[4]; // [rsp+2A0h] [rbp+158h] BYREF
  __int64 v133; // [rsp+2B0h] [rbp+168h]
  char v134; // [rsp+2BCh] [rbp+174h]

  v7 = *(_QWORD *)(a2 + 48);
  v9 = 0;
  v10 = (__int64)a5;
  v11 = a1;
  v12 = *(_QWORD *)a2;
  v13 = *a5;
  v98 = a5[1];
  v112 = *(_QWORD *)(a2 + 8);
  v103 = 23;
  v93 = 0;
  v94 = v13;
  v104 = v12;
  if ( a4 )
  {
    if ( (v11 & 0xFFFFFFFB) == 0 )
    {
      v14 = 2;
      goto LABEL_4;
    }
    if ( v11 == 41 )
    {
      v14 = 23;
LABEL_4:
      if ( a3 == 6 )
      {
        v111 = 0LL;
        v115 = 0LL;
        v116 = 0LL;
        v15 = 0LL;
        v117 = 0LL;
        v16 = 0LL;
        v118 = 0LL;
        v119 = 0LL;
        v120 = 0LL;
        v121 = 0LL;
        v122 = 0LL;
        v17 = *(_DWORD *)(a4 + 608);
        v110 = 0LL;
        v114 = 0;
        memset(v113, 0, sizeof(v113));
        v109 = 0LL;
        if ( (v17 & 0x80u) == 0 || *(_DWORD *)(a4 + 612) == EQoSPolicyEpoch )
          goto LABEL_7;
        RtlAcquireWriteLock(a4 + 592, &v125);
        if ( *(_DWORD *)(a4 + 612) == EQoSPolicyEpoch )
        {
          KeReleaseInStackQueuedSpinLock(&v125);
          goto LABEL_7;
        }
        QimCaptureSecurityInfoFromAleEndpoint(a4, &v111, &v110, &v109);
        QimInitializePolicyMatchingRequest(&v114, v104, v109);
        HIWORD(v116) = v94;
        LOWORD(v117) = v98;
        v120 = v110;
        v114 = 127;
        v121 = v111;
        WORD2(v116) = v14;
        v118 = v70;
        v119 = v112;
        HIDWORD(v117) = 6;
        EQoSPolicyFindExactMatch(&v114, v113);
        v71 = *(_QWORD *)(a4 + 616);
        if ( v71 )
        {
          v15 = *(_QWORD *)(v71 + 8);
          v16 = *(_QWORD *)(v71 + 16);
        }
        v72 = v113[1];
        if ( !v113[1] )
        {
          if ( v71 )
            QimClearEQoSProfileFromQimContext(a4 + 592);
          goto LABEL_169;
        }
        if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 592, v113[1], v113[2]) )
        {
LABEL_169:
          *(_DWORD *)(a4 + 612) = v113[3];
          KeReleaseInStackQueuedSpinLock(&v125);
          if ( !v15 )
            goto LABEL_7;
          EQoSDereferenceQoSProfile(v15);
          if ( !v16 )
            goto LABEL_7;
          v56 = v16;
          goto LABEL_172;
        }
        *(_DWORD *)(a4 + 612) = v113[3];
        KeReleaseInStackQueuedSpinLock(&v125);
        EQoSDereferenceQoSProfile(v72);
        v56 = v113[2];
LABEL_172:
        EQoSDereferenceQoSFlow(v56);
        goto LABEL_7;
      }
      if ( a3 != 17 )
        goto LABEL_8;
      v49 = 0LL;
      if ( (*(_DWORD *)(a4 + 608) & 0x80u) == 0 )
      {
LABEL_7:
        v10 = (__int64)a5;
LABEL_8:
        v11 = a1;
        goto LABEL_9;
      }
      if ( *(_DWORD *)(a4 + 612) != EQoSPolicyEpoch )
        QimUpdateUDPEndpointOnPolicyChange(a4, v14, v12, 0);
      if ( !*(_QWORD *)(a4 + 616) && (*(_DWORD *)(a4 + 608) & 0x10) != 0 )
      {
        v56 = *(_QWORD *)(v7 + 168);
        *(_QWORD *)(v7 + 168) = 0LL;
        if ( v56 )
          goto LABEL_172;
        goto LABEL_7;
      }
      v97 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(a4 + 600));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(a4 + 592)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 600));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a4 + 592), &v126);
        _InterlockedIncrement((volatile signed __int32 *)(a4 + 600));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v126);
      }
      v50 = *(__int64 **)(a4 + 616);
      if ( !v50 && (*(_DWORD *)(a4 + 608) & 0x10) != 0 )
        goto LABEL_99;
      v51 = *(_DWORD *)(a4 + 608);
      if ( (v51 & 0x10) != 0 )
      {
        v49 = *v50;
        v55 = (int)EQoSReferenceQoSFlow(*v50) < 0;
LABEL_98:
        if ( !v55 )
          goto LABEL_99;
        goto LABEL_195;
      }
      if ( (v51 & 8) != 0 )
      {
        v49 = v50[2];
        v105 = v49;
        if ( v49 )
        {
          while ( 1 )
          {
            v52 = dword_1C01CC460;
            if ( (dword_1C01CC460 & 1) != 0 )
              break;
            if ( v52 == _InterlockedCompareExchange(&dword_1C01CC460, dword_1C01CC460 + 2, dword_1C01CC460) )
            {
              v53 = *(_QWORD *)(qword_1C01CC458 + 8);
              v123 = v49;
              v54 = (*(__int64 (__fastcall **)(__int64 *))(v53 + 40))(&v123);
              if ( _InterlockedExchangeAdd(&dword_1C01CC460, 0xFFFFFFFE) == 3 )
              {
                v74 = *(void **)(qword_1C01CC458 + 24);
                *(_QWORD *)(qword_1C01CC458 + 24) = 0LL;
                RtlAcquireWriteLock((__int64)&qword_1C01CC468, &v127);
                qword_1C01CC458 = 0LL;
                KeReleaseInStackQueuedSpinLock(&v127);
                NmrClientDetachProviderComplete(v74);
                v49 = v105;
              }
              v55 = v54 < 0;
              goto LABEL_98;
            }
          }
LABEL_195:
          v49 = 0LL;
        }
LABEL_99:
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 600));
        goto LABEL_100;
      }
      if ( (v51 & 0x20) == 0 )
        goto LABEL_99;
      if ( v50 )
      {
        v49 = *v50;
        v102 = *v50;
        if ( !*v50 )
          goto LABEL_190;
        if ( (int)EQoSReferenceQoSFlow(v49) < 0 )
          v49 = 0LL;
      }
      v102 = v49;
LABEL_190:
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 600));
      v49 = QimUDPFindExactMatch(a4, v14, v104, v112);
      if ( v49 )
      {
        if ( v102 )
          EQoSDereferenceQoSFlow(v102);
      }
      else if ( v102 )
      {
        v49 = v102;
      }
LABEL_100:
      KeLowerIrql(v97);
      v56 = *(_QWORD *)(v7 + 168);
      *(_QWORD *)(v7 + 168) = v49;
      if ( v56 )
        goto LABEL_172;
      goto LABEL_7;
    }
  }
LABEL_9:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_15;
  v18 = *(int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v19 = *v18;
  if ( *v18 )
  {
    switch ( v19 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v20 = v18 + 20;
        goto LABEL_13;
      case 2:
        v20 = v18 + 16;
        break;
      case 3:
        ++v18[26];
        v20 = v18 + 2;
        break;
      default:
        goto LABEL_14;
    }
  }
  else
  {
    *v18 = 3;
    *((_QWORD *)v18 + 7) = 0LL;
    *((_QWORD *)v18 + 8) = 0LL;
    *((_QWORD *)v18 + 9) = 0LL;
    *((_QWORD *)v18 + 10) = 0LL;
    *((_QWORD *)v18 + 11) = 0LL;
    *((_QWORD *)v18 + 12) = 0LL;
    v20 = v18 + 2;
    *((_QWORD *)v18 + 1) = 0LL;
    *((_QWORD *)v18 + 2) = 0LL;
    *((_QWORD *)v18 + 3) = 0LL;
    *((_QWORD *)v18 + 4) = 0LL;
    *((_QWORD *)v18 + 5) = 0LL;
    *((_QWORD *)v18 + 6) = 0LL;
    v18[26] = 1;
  }
  DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_13:
  *((_QWORD *)v20 + 2) = DpcTimeCount;
LABEL_14:
  v93 = 1;
LABEL_15:
  if ( !*(_BYTE *)(a2 + 84) )
    goto LABEL_102;
  v22 = 23;
  v23 = 0LL;
  if ( !v11 )
    v22 = 2;
  v95 = v22;
  if ( a4 )
  {
    if ( v22 == 2 )
      v24 = (*(_DWORD *)(a4 + 32) & 0x100000) != 0 ? 48LL : 44LL;
    else
      v24 = (*(_DWORD *)(a4 + 32) & 0x100000) != 0 ? 50LL : 46LL;
    if ( !(unsigned __int8)KfdIsLayerEmpty(v24) )
    {
      v99 = *(_WORD *)(v10 + 2);
      v96 = *(_WORD *)v10;
      if ( (*(_DWORD *)(a4 + 32) & 0x40000800) != 0 )
      {
LABEL_223:
        v9 = 1;
        goto LABEL_72;
      }
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 40LL) + 20LL) == 131
        && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v22, 6LL, a2) == 259 )
      {
        v9 = 3;
        goto LABEL_72;
      }
      if ( (*(_DWORD *)(a4 + 32) & 0x1000) == 0 )
        InitializeEndpointContextFromParentContext(a4, v25);
      v26 = *(_QWORD *)(a2 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v26 + 40) + 20LL) == 131 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(v26, v25, *(_QWORD *)a2, *(_QWORD *)(a2 + 24), 0LL);
      else
        ProfileIdFromInterface = *(_DWORD *)(v26 + 48);
      v28 = *(unsigned __int16 *)(a4 + 384);
      v107 = ProfileIdFromInterface;
      v29 = 0;
      KfdGetLayerCacheEpoch(v28, &v108);
      v32 = v108;
      v101 = v108;
      v33 = *(_DWORD *)(a4 + 376) != v108;
      v92 = v33;
      if ( (*(_DWORD *)(a4 + 36) & 0x80000) != 0 )
      {
        v29 = 512;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFF7FFFF);
      }
      if ( v33 )
        v29 |= 1u;
      v34 = (_QWORD *)(a4 + 272);
      LOBYTE(v30) = (*(_BYTE *)(a4 + 296) & 1) != 0 && ProfileIdFromInterface != *(_DWORD *)(a4 + 300);
      if ( (*(_DWORD *)(a4 + 36) & 0x8000) != 0 )
      {
        if ( ProfileIdFromInterface )
        {
          updated = AleEdgeIFsUpdateOriginalProfileId(a4 + 272, ProfileIdFromInterface, v30, v31);
          v32 = v101;
          if ( updated )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFF7FFF);
        }
      }
      if ( (_BYTE)v30 )
        v29 |= 8u;
      if ( (*(_DWORD *)(a4 + 36) & 0x800) != 0 && (*(_DWORD *)(a4 + 32) & 0x100000) == 0 )
      {
        v29 |= 0x80u;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFFF7FF);
      }
      v35 = 0;
      v36 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
      if ( (*(_BYTE *)(a4 + 296) & 1) == 0 )
      {
        v37 = v92;
LABEL_161:
        v29 |= 4u;
LABEL_46:
        if ( v29 )
        {
          v68 = v101;
        }
        else
        {
          v29 = 0;
          if ( v37 == 1 )
          {
            v22 = v95;
            v38 = a6;
            goto LABEL_49;
          }
          v68 = v107;
        }
        v38 = a6;
        v90 = v29;
        v22 = v95;
        v69 = AleInspectTcpDatagram(a4, v95, v96, v99, 0LL, (__int64 *)a2, a6, v68, v90, v37);
        if ( v69 != 1 )
        {
          switch ( v69 )
          {
            case 0:
              goto LABEL_216;
            case 2:
              v9 = 3;
              break;
            case 3:
              v9 = 2;
              break;
            default:
LABEL_216:
              v9 = 1;
              break;
          }
LABEL_50:
          if ( v9 )
            goto LABEL_72;
          v23 = &v107;
          goto LABEL_52;
        }
LABEL_49:
        v9 = 0;
        goto LABEL_50;
      }
      if ( *(_DWORD *)(a4 + 304) == v32 && *v34 == v36 && (v37 = *(_BYTE *)(a4 + 289)) != 0 )
      {
        if ( *(_DWORD *)(a4 + 304) == v32 )
          goto LABEL_46;
      }
      else
      {
        v37 = v92;
      }
      RtlAcquireWriteLock(a4, &LockHandle);
      if ( *(_DWORD *)(a4 + 304) != v101 )
      {
LABEL_160:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v35 )
          goto LABEL_46;
        goto LABEL_161;
      }
      if ( *v34 == v36 )
      {
        v73 = *(_BYTE *)(a4 + 289);
        v35 = 0;
        if ( !v73 )
          goto LABEL_160;
      }
      else
      {
        v76 = *(_QWORD **)(a4 + 280);
        if ( !v76 )
          goto LABEL_160;
        while ( *(v76 - 1) != v36 )
        {
          v76 = (_QWORD *)*v76;
          if ( !v76 )
            goto LABEL_160;
        }
        v73 = *(_BYTE *)(a4 + 289);
        v35 = 0;
        if ( !v73 )
          goto LABEL_160;
      }
      v35 = 1;
      v37 = v73;
      goto LABEL_160;
    }
  }
  v38 = a6;
LABEL_52:
  if ( v22 == 2 )
    v39 = 70LL;
  else
    v39 = 71LL;
  v10 = (__int64)a5;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v39) )
  {
    v9 = 0;
    v77 = WfpTlShimInspectStreamPacket(a4, 0, a2, v38);
    if ( !v77 )
    {
      v9 = 1;
      goto LABEL_72;
    }
    v78 = v77 - 1;
    if ( v78 )
    {
      v79 = v78 - 1;
      if ( v79 )
      {
        if ( v79 == 1 )
        {
          v9 = 2;
          goto LABEL_72;
        }
        goto LABEL_223;
      }
      goto LABEL_259;
    }
  }
  v40 = 18;
  if ( v22 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
      goto LABEL_238;
  }
  else if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
  {
    goto LABEL_238;
  }
  if ( *(_BYTE *)(a2 + 44) )
  {
    if ( v22 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_238;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
    {
      goto LABEL_238;
    }
  }
  if ( gWfpIPSecDispatchTable )
  {
    v41 = gWfpIPSecDispatchTable == IpSecGetRequireSecurityConnectionCount
        ? gIPSecRequireSecurityConnectionCount
        : gWfpIPSecDispatchTable();
    if ( v41 > 0 )
    {
LABEL_238:
      if ( a4 )
      {
        v9 = WfpTlShimInspectSendTcpDatagram(a4, a2, a6, (__int64)v23);
        goto LABEL_63;
      }
LABEL_102:
      v57 = *(_QWORD *)a2;
      v58 = *(IN6_ADDR **)(a2 + 8);
      v59 = *(_QWORD *)(a2 + 32);
      v60 = *(_DWORD *)(a2 + 40);
      if ( a4 && *(_DWORD *)(*(_QWORD *)(v59 + 40) + 20LL) == 131 )
      {
        v88 = 23LL;
        if ( !a1 )
          v88 = 2LL;
        if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v88, a3, a2) == 259 )
        {
LABEL_259:
          v9 = 3;
          goto LABEL_72;
        }
      }
      v61 = a3;
      if ( a3 == 6 && (!a4 || (*(_DWORD *)(a4 + 32) & 0x10) == 0) )
      {
        v62 = a1;
        if ( a1 && a1 != 4 )
        {
          if ( a1 == 41 )
          {
            v89 = 23;
            if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty() )
            {
              v10 = (__int64)a5;
              v61 = 6;
              goto LABEL_109;
            }
LABEL_269:
            v64 = ProcessAleForTcpFastPath(
                    a4,
                    a1,
                    v89,
                    v57,
                    (__int64)v58,
                    *a5,
                    a5[1],
                    1,
                    1,
                    0,
                    a6,
                    v59,
                    v60,
                    *(_QWORD *)(a2 + 24),
                    *(_QWORD *)(a2 + 48),
                    0LL,
                    0,
                    *(_BYTE *)(a2 + 44),
                    0LL);
LABEL_110:
            switch ( v64 )
            {
              case 1:
                v9 = 0;
                break;
              case 0:
                goto LABEL_163;
              case 2:
                v9 = 3;
                break;
              case 3:
                v9 = 2;
                break;
              default:
LABEL_163:
                v9 = 1;
                *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
                goto LABEL_72;
            }
            *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
            goto LABEL_72;
          }
          goto LABEL_106;
        }
        v89 = 2;
        if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty() )
          goto LABEL_269;
        v10 = (__int64)a5;
        v61 = 6;
      }
      v62 = a1;
LABEL_106:
      switch ( v62 )
      {
        case 0:
          goto LABEL_107;
        case 41:
          goto LABEL_109;
        case 4:
LABEL_107:
          v63 = 2;
          break;
        default:
          v63 = 0;
          break;
      }
      v103 = v63;
LABEL_109:
      v64 = WfpProcessOutTransportStackIndication(
              v61,
              v103,
              *(_WORD *)v10,
              *(_WORD *)(v10 + 2),
              a2,
              v57,
              v58,
              *(_BYTE *)(a2 + 16),
              (volatile signed __int32 *)v59,
              v60,
              *(_BYTE *)(a2 + 44),
              *(_QWORD *)(a2 + 24),
              *(NET_BUFFER_LIST **)(a2 + 48),
              v10,
              a6,
              a4,
              *(_QWORD *)(a2 + 56),
              *(_DWORD *)(a2 + 64),
              *(_QWORD *)(a2 + 72),
              *(_DWORD *)(a2 + 80),
              *(_QWORD *)(a2 + 88),
              *(_DWORD *)(a2 + 96),
              0);
      goto LABEL_110;
    }
  }
  if ( *(_BYTE *)(a2 + 44) )
  {
    v67 = *(_QWORD *)(a2 + 48);
    if ( a4 )
    {
      if ( (*(_DWORD *)(a4 + 32) & 0x200000) == 0 )
      {
        if ( (*(_DWORD *)(a4 + 36) & 0x2000) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a4 + 416) + 344LL));
          v80 = 18LL;
          if ( v22 == 2 )
            v80 = 16LL;
          v81 = FwppNetBufferListAssociateContext(
                  1LL,
                  v67,
                  v80,
                  *(_QWORD *)(a4 + 416),
                  5LL,
                  0LL,
                  0LL,
                  0LL,
                  &TlShimNblEventNotifyFn,
                  0);
          if ( v81 )
          {
            if ( (_DWORD)v81 )
              goto LABEL_237;
          }
        }
        if ( (*(_DWORD *)(a4 + 32) & 0x2000000) != 0 )
        {
          v82 = *(_DWORD *)(a4 + 36);
          if ( (v82 & 0x2000) == 0 || *(_DWORD *)(a4 + 24) == 17 )
          {
            if ( v22 == 2 )
              v40 = 16;
            LODWORD(v106) = *(_DWORD *)(*(_QWORD *)(a4 + 448) + 152LL);
            HIDWORD(v106) = (v82 >> 1) & 0x40000000;
            v83 = FwppNetBufferListAssociateContext(1LL, v67, v40, v106, 4LL, 0LL, 0LL, 0LL, &TlShimNblEventNotifyFn, 0);
            if ( v83 )
            {
              if ( (_DWORD)v83 )
LABEL_237:
                v9 = 1;
            }
          }
        }
      }
    }
  }
LABEL_63:
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
  if ( v9 )
    goto LABEL_69;
  v42 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(*(_QWORD *)(v42 + 40) + 20LL) == 131 && a4 )
    WfpAleCheckAndMarkTcpFlowEdgeTraversed(v42, a4);
  v9 = 1;
  v43 = 0LL;
  if ( a4 )
    v43 = a4;
  if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
  {
    memset(v124, 0, sizeof(v124));
    v124[1] = *(_QWORD *)(a2 + 48);
    LOWORD(v124[0]) = 79;
    *(_DWORD *)((char *)&v124[5] + 2) = *(_DWORD *)a5;
    v65 = 23;
    LODWORD(v124[8]) = 0;
    if ( !a1 )
      v65 = 2;
    v124[2] = v43;
    LOWORD(v124[5]) = v65;
    v124[4] = a2;
    LODWORD(v124[6]) = a3;
    if ( v43 )
    {
      if ( *(_DWORD *)(v43 + 24) != 6 || (*(_DWORD *)(v43 + 32) & 0x10) != 0 )
        v43 = *(_QWORD *)(v43 + 456);
      if ( v43 && *(_DWORD *)(v43 + 640) == 1 )
        LODWORD(v124[8]) = 2;
    }
    v66 = KfdClassify2(v124, v132);
    if ( v66 )
    {
      if ( v66 < 0 )
        goto LABEL_248;
    }
    else
    {
      if ( v132[0] == 4097 )
      {
        v84 = 2 * (v134 & 1);
        if ( v84 )
        {
          v85 = v84 - 2;
          if ( v85 )
          {
            if ( v85 == 1 )
              v9 = 2;
          }
          else
          {
            v9 = 3;
          }
        }
        goto LABEL_248;
      }
      v9 = 0;
    }
    if ( v132[0] != 4097 )
      goto LABEL_69;
LABEL_248:
    WfpAcquireSpinLock(&gWfpAudit, v129);
    memset(&dword_1C01CCF68, 0, 0x300uLL);
    qword_1C01CD080 = v133;
    word_1C01CD0C0 = 16;
    dword_1C01CCF68 = 1;
    qword_1C01CD070 = LOWORD(v124[0]);
    dword_1C01CD088 = 5152;
    byte_1C01CD228 = 1;
    if ( LOWORD(v124[0]) == 78 )
    {
      MarshalInTransportLayerAuditV2(v124, &dword_1C01CCF68);
    }
    else if ( LOWORD(v124[0]) == 79 )
    {
      MarshalOutTransportLayerAuditV2(v124, &dword_1C01CCF68);
    }
    KfdAuditEvent(&dword_1C01CCF68);
    KfdDiagnoseEvent(&dword_1C01CCF68);
    WfpReleaseSmallWriteLock(v86, v129);
    goto LABEL_69;
  }
  v9 = 0;
LABEL_69:
  if ( a4 && (*(_DWORD *)(a4 + 36) & 0x600000) == 0x200000 )
  {
    v87 = FamilyToLayerIdOutboundTransport(v22);
    WfpTagAppIdToNblForRio(v87, a4, *(_QWORD *)(a2 + 48));
    _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFDFFFFF);
  }
LABEL_72:
  if ( v93 )
  {
    v44 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v45 = *v44;
    if ( *v44 == 3 )
    {
      --v44[26];
      v46 = v44 + 2;
      v47 = MEMORY[0xFFFFF78000000008];
      if ( !v44[26] )
        *v44 = 0;
    }
    else if ( v45 == 1 )
    {
      memset(&v131, 0, sizeof(v131));
      KeQueryDpcWatchdogInformation(&v131);
      v47 = v131.DpcTimeCount;
      v46 = v44 + 20;
    }
    else
    {
      if ( v45 != 2 )
        return v9;
      v46 = v44 + 16;
      v47 = MEMORY[0xFFFFF78000000008];
    }
    v46[6] += v47 - v46[4];
  }
  return v9;
}
