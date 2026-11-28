/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C00454C0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     AleIsReauthNeeded @ 0x1C0057D80 (AleIsReauthNeeded.c)
 *     AleInspectTcpDatagram @ 0x1C0067364 (AleInspectTcpDatagram.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00968E4 (WfpGetProfileIdFromInterface.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00AB3A8 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpAcquireSpinLock @ 0x1C00B93CC (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C013EF44 (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C013F5AC (ProcessAleForTcpFastPath.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C0142A1C (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTagAppIdToNblForRio @ 0x1C01435D4 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C01450E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0146204 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0146754 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0148A78 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0148B2C (MarshalOutTransportLayerAuditV2.c)
 *     EQoSDereferenceQoSProfile @ 0x1C015ADF8 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C015AE1C (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C015AE90 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C015AF14 (QimClearEQoSProfileFromQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C015AF58 (QimInitializePolicyMatchingRequest.c)
 *     QimUDPFindExactMatch @ 0x1C015B3D4 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C015B4C8 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0162108 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C016234C (EQoSReferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01637D0 (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, __int64 a3, __int64 a4, __int16 *a5, int a6)
{
  __int64 v6; // r15
  int v9; // r13d
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // rcx
  unsigned __int16 v14; // r13
  __int64 v15; // r15
  __int64 v16; // r13
  int *v17; // rsi
  int v18; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v20; // r15
  int v21; // r15d
  int *v22; // rsi
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rcx
  int ProfileIdFromInterface; // eax
  int v27; // ecx
  char v28; // al
  __int64 v29; // rcx
  unsigned __int16 v30; // r15
  __int64 v31; // rcx
  __int64 v32; // rsi
  int v33; // eax
  int *v34; // rbx
  int v35; // eax
  ULONG v36; // eax
  __int64 v37; // rcx
  __int64 v39; // rcx
  __int64 v40; // r14
  IN6_ADDR *v41; // r15
  __int64 v42; // rsi
  int v43; // r13d
  int v44; // ecx
  int v45; // eax
  __int16 v46; // ax
  int v47; // eax
  __int16 v48; // ax
  int v49; // eax
  int v50; // ecx
  __int64 v51; // r10
  __int64 v52; // rcx
  __int64 *v53; // rcx
  __int64 v54; // r13
  int v55; // eax
  __int64 v56; // rax
  int v57; // eax
  __int64 v58; // rcx
  int v59; // r9d
  int v60; // r8d
  int v61; // ecx
  int v62; // ecx
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  _DWORD *v67; // rcx
  unsigned __int16 v68; // ax
  __int64 v69; // rdx
  KIRQL v71; // [rsp+C4h] [rbp-7Ch] BYREF
  _BYTE v72[11]; // [rsp+C5h] [rbp-7Bh] BYREF
  unsigned int v73; // [rsp+D0h] [rbp-70h]
  _DWORD v74[3]; // [rsp+D4h] [rbp-6Ch] BYREF
  int v75; // [rsp+E0h] [rbp-60h]
  int v76; // [rsp+E4h] [rbp-5Ch] BYREF
  int v77; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v78; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v79; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v80; // [rsp+100h] [rbp-40h] BYREF
  __int64 v81; // [rsp+108h] [rbp-38h]
  __int64 v82; // [rsp+110h] [rbp-30h]
  _QWORD v83[5]; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v84[10]; // [rsp+140h] [rbp+0h] BYREF
  _QWORD v85[10]; // [rsp+190h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+1F8h] [rbp+B8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+210h] [rbp+D0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v89; // [rsp+228h] [rbp+E8h] BYREF
  int v90[4]; // [rsp+240h] [rbp+100h] BYREF
  __int64 v91; // [rsp+250h] [rbp+110h]
  int v92; // [rsp+25Ch] [rbp+11Ch]

  v6 = *(_QWORD *)(a2 + 48);
  v73 = a3;
  v9 = a1;
  v10 = 0;
  v11 = (unsigned __int16)*a5;
  v12 = 2LL;
  v13 = *(_QWORD *)a2;
  *(_WORD *)&v72[7] = a5[1];
  v81 = *(_QWORD *)(a2 + 8);
  v75 = 23;
  v72[1] = 0;
  *(_WORD *)&v72[3] = v11;
  v82 = v13;
  if ( a4 )
  {
    if ( (v9 & 0xFFFFFFFB) == 0 )
    {
      v14 = 2;
      v74[1] = 2;
      goto LABEL_4;
    }
    if ( v9 == 41 )
    {
      v14 = 23;
      v74[1] = 23;
LABEL_4:
      if ( (_DWORD)a3 == 6 )
      {
        v80 = 0LL;
        v79 = 0LL;
        LOWORD(v85[0]) = 0;
        memset(&v85[1], 0, 0x40uLL);
        memset(v83, 0, 0x20uLL);
        v15 = 0LL;
        v78 = 0LL;
        v16 = 0LL;
        if ( (*(_DWORD *)(a4 + 656) & 0x80u) == 0 || *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
          goto LABEL_7;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 640), &LockHandle);
        while ( *(_DWORD *)(a4 + 648) )
          ;
        if ( *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_7;
        }
        QimCaptureSecurityInfoFromAleEndpoint(a4, &v80, &v79, &v78);
        QimInitializePolicyMatchingRequest(v85, v82, v78);
        WORD2(v85[2]) = v74[1];
        HIWORD(v85[2]) = *(_WORD *)&v72[3];
        LOWORD(v85[3]) = *(_WORD *)&v72[7];
        v85[6] = v79;
        LOWORD(v85[0]) = 127;
        v85[7] = v80;
        v85[4] = v51;
        v85[5] = v81;
        HIDWORD(v85[3]) = 6;
        EQoSPolicyFindExactMatch(v85, v83);
        v52 = *(_QWORD *)(a4 + 664);
        if ( v52 )
        {
          v15 = *(_QWORD *)(v52 + 8);
          v16 = *(_QWORD *)(v52 + 16);
        }
        if ( !v83[1] )
        {
          if ( v52 )
            QimClearEQoSProfileFromQimContext(a4 + 640);
          goto LABEL_125;
        }
        if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 640, v83[1], v83[2]) )
        {
LABEL_125:
          *(_DWORD *)(a4 + 660) = v83[3];
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( !v15 )
            goto LABEL_7;
          EQoSDereferenceQoSProfile(v15);
          if ( !v16 )
            goto LABEL_7;
          v39 = v16;
          goto LABEL_154;
        }
        *(_DWORD *)(a4 + 660) = v83[3];
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v83[1]);
        v39 = v83[2];
LABEL_154:
        EQoSDereferenceQoSFlow(v39);
        goto LABEL_7;
      }
      if ( (_DWORD)a3 != 17 || (*(_DWORD *)(a4 + 656) & 0x80u) == 0 )
        goto LABEL_7;
      if ( *(_DWORD *)(a4 + 660) != EQoSPolicyEpoch )
        QimUpdateUDPEndpointOnPolicyChange(a4, v14, v13, 2);
      if ( !*(_QWORD *)(a4 + 664) && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
      {
        v39 = *(_QWORD *)(v6 + 168);
        *(_QWORD *)(v6 + 168) = 0LL;
        if ( !v39 )
        {
LABEL_7:
          v9 = a1;
          goto LABEL_8;
        }
        goto LABEL_154;
      }
      RtlAcquireReadLock((volatile signed __int32 *)(a4 + 640), &v71);
      v53 = *(__int64 **)(a4 + 664);
      if ( !v53 && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
      {
        v54 = 0LL;
        goto LABEL_152;
      }
      v55 = *(_DWORD *)(a4 + 656);
      if ( (v55 & 0x10) != 0 )
      {
        v54 = *v53;
      }
      else
      {
        if ( (v55 & 8) == 0 )
        {
          if ( (v55 & 0x20) != 0 )
          {
            if ( v53 )
            {
              v56 = *v53;
              *(_QWORD *)&v74[1] = v56;
              if ( v56 )
              {
                v57 = EQoSReferenceQoSFlow(v56);
                v58 = *(_QWORD *)&v74[1];
                if ( v57 < 0 )
                  v58 = 0LL;
                *(_QWORD *)&v74[1] = v58;
              }
            }
            else
            {
              *(_QWORD *)&v74[1] = 0LL;
            }
            v59 = v81;
            v60 = v82;
            _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
            v54 = QimUDPFindExactMatch(a4, v14, v60, v59);
            if ( v54 )
            {
              if ( *(_QWORD *)&v74[1] )
                EQoSDereferenceQoSFlow(*(_QWORD *)&v74[1]);
            }
            else if ( *(_QWORD *)&v74[1] )
            {
              v54 = *(_QWORD *)&v74[1];
            }
LABEL_153:
            KeLowerIrql(v71);
            v39 = *(_QWORD *)(v6 + 168);
            *(_QWORD *)(v6 + 168) = v54;
            if ( !v39 )
              goto LABEL_7;
            goto LABEL_154;
          }
          v54 = 0LL;
LABEL_152:
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
          goto LABEL_153;
        }
        v54 = v53[2];
      }
      if ( (int)EQoSReferenceQoSFlow(v54) < 0 )
        v54 = 0LL;
      goto LABEL_152;
    }
  }
LABEL_8:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_13;
  v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v18 = *v17;
  if ( *v17 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v20 = v17 + 20;
  }
  else if ( v18 )
  {
    if ( v18 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v20 = v17 + 16;
    }
    else
    {
      if ( v18 != 3 )
        goto LABEL_12;
      ++v17[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v20 = v17 + 2;
    }
  }
  else
  {
    *v17 = 3;
    memset(v17 + 14, 0, 0x30uLL);
    v20 = v17 + 2;
    memset(v17 + 2, 0, 0x30uLL);
    v17[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v20 + 2) = DpcTimeCount;
LABEL_12:
  v72[1] = 1;
LABEL_13:
  if ( !*(_BYTE *)(a2 + 84) )
    goto LABEL_70;
  v21 = 2;
  v22 = 0LL;
  if ( v9 )
    LOWORD(v21) = 23;
  *(_DWORD *)&v72[3] = v21;
  if ( a4 )
  {
    if ( v9 )
      v23 = (*(_DWORD *)(a4 + 32) & 0x100000) != 0 ? 50LL : 46LL;
    else
      v23 = (*(_DWORD *)(a4 + 32) & 0x100000) != 0 ? 48LL : 44LL;
    if ( !(unsigned __int8)KfdIsLayerEmpty(v23) )
    {
      if ( (*(_DWORD *)(a4 + 32) & 0x40000800) != 0 )
        goto LABEL_169;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 40LL) + 20LL) == 131
        && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, (unsigned __int16)v21, 6LL, a2) == 259 )
      {
        v10 = 3;
        goto LABEL_50;
      }
      if ( (*(_DWORD *)(a4 + 32) & 0x1000) == 0 )
        InitializeEndpointContextFromParentContext(a4);
      v25 = *(_QWORD *)(a2 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v25 + 40) + 20LL) == 131 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(v25, v24, *(_QWORD *)a2, *(_QWORD *)(a2 + 24), 0LL);
      else
        ProfileIdFromInterface = *(_DWORD *)(v25 + 48);
      v77 = ProfileIdFromInterface;
      if ( (unsigned __int8)AleIsReauthNeeded((PKSPIN_LOCK)a4, (__int64)v74, (__int64)&v76, (__int64)v72) )
      {
        v27 = v74[0];
        if ( v74[0] )
        {
          v28 = v72[0];
LABEL_108:
          v50 = AleInspectTcpDatagram((PKSPIN_LOCK)a4, 0LL, a2, a6, v76, v27, v28);
          if ( v50 != 1 )
          {
            if ( v50 )
            {
              v61 = v50 - 2;
              if ( v61 )
              {
                if ( v61 == 1 )
                  v10 = 2;
                else
                  v10 = 1;
              }
              else
              {
                v10 = 3;
              }
            }
            else
            {
              v10 = 1;
            }
            goto LABEL_31;
          }
LABEL_30:
          v10 = 0;
LABEL_31:
          if ( v10 )
            goto LABEL_50;
          v22 = &v77;
          goto LABEL_33;
        }
      }
      else
      {
        v27 = 0;
        v74[0] = 0;
      }
      v28 = v72[0];
      if ( v72[0] == 1 )
        goto LABEL_30;
      goto LABEL_108;
    }
  }
LABEL_33:
  if ( v9 )
    v29 = 71LL;
  else
    v29 = 70LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v29) )
    goto LABEL_36;
  v10 = 0;
  v62 = WfpTlShimInspectStreamPacket(
          a4,
          *(unsigned __int16 *)&v72[3],
          (unsigned __int16)*a5,
          (unsigned __int16)a5[1],
          0,
          a2,
          a6);
  if ( !v62 )
  {
LABEL_169:
    v10 = 1;
    goto LABEL_50;
  }
  v63 = v62 - 1;
  if ( v63 )
  {
    v64 = v63 - 1;
    if ( v64 )
    {
      if ( v64 == 1 )
        v10 = 2;
      else
        v10 = 1;
      goto LABEL_50;
    }
LABEL_203:
    v10 = 3;
    goto LABEL_50;
  }
LABEL_36:
  if ( v9 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_177;
  }
  else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
  {
    goto LABEL_177;
  }
  if ( *(_BYTE *)(a2 + 44) )
  {
    if ( v9 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
        goto LABEL_177;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
    {
      goto LABEL_177;
    }
  }
  if ( gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
LABEL_177:
    if ( a4 )
    {
      v30 = *(_WORD *)&v72[3];
      v10 = WfpTlShimInspectSendTcpDatagram(a4, a2, a6, (__int64)v22);
      goto LABEL_42;
    }
LABEL_70:
    v40 = *(_QWORD *)a2;
    v41 = *(IN6_ADDR **)(a2 + 8);
    v42 = *(_QWORD *)(a2 + 32);
    v43 = *(_DWORD *)(a2 + 40);
    if ( a4 && *(_DWORD *)(*(_QWORD *)(v42 + 40) + 20LL) == 131 )
    {
      v69 = 2LL;
      if ( a1 )
        LOWORD(v69) = 23;
      if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v69, v73, a2) == 259 )
        goto LABEL_203;
    }
    v44 = v73;
    if ( v73 == 6 && (!a4 || (*(_DWORD *)(a4 + 32) & 0x10) == 0) )
    {
      v45 = a1;
      if ( a1 && a1 != 4 )
      {
        if ( a1 == 41 )
        {
          LOWORD(v74[0]) = 23;
          if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty(v73, v11, a3, v12) )
          {
            v44 = v73;
            goto LABEL_77;
          }
LABEL_213:
          v47 = ProcessAleForTcpFastPath(
                  a4,
                  a1,
                  LOWORD(v74[0]),
                  v40,
                  (__int64)v41,
                  *a5,
                  a5[1],
                  1,
                  1,
                  0,
                  a6,
                  v42,
                  v43,
                  *(_QWORD *)(a2 + 24),
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  0,
                  *(_BYTE *)(a2 + 44),
                  0LL);
LABEL_78:
          switch ( v47 )
          {
            case 1:
              v10 = 0;
              break;
            case 0:
              goto LABEL_103;
            case 2:
              v10 = 3;
              break;
            case 3:
              v10 = 2;
              break;
            default:
LABEL_103:
              v10 = 1;
              *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
              goto LABEL_50;
          }
          *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
          goto LABEL_50;
        }
        goto LABEL_74;
      }
      v74[0] = 2;
      if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty(v73, v11, a3, v12) )
        goto LABEL_213;
      v44 = v73;
    }
    v45 = a1;
LABEL_74:
    switch ( v45 )
    {
      case 0:
        goto LABEL_75;
      case 41:
        goto LABEL_77;
      case 4:
LABEL_75:
        v46 = 2;
        break;
      default:
        v46 = 0;
        break;
    }
    LOWORD(v75) = v46;
LABEL_77:
    v47 = WfpProcessOutTransportStackIndication(
            v44,
            v75,
            *a5,
            a5[1],
            a2,
            v40,
            v41,
            *(_BYTE *)(a2 + 16),
            (volatile signed __int32 *)v42,
            v43,
            *(_BYTE *)(a2 + 44),
            *(_QWORD *)(a2 + 24),
            *(NET_BUFFER_LIST **)(a2 + 48),
            (__int64)a5,
            a6,
            a4,
            *(_QWORD *)(a2 + 56),
            *(_DWORD *)(a2 + 64),
            *(_QWORD *)(a2 + 72),
            *(_DWORD *)(a2 + 80),
            *(_QWORD *)(a2 + 88),
            *(_DWORD *)(a2 + 96),
            0);
    goto LABEL_78;
  }
  v30 = *(_WORD *)&v72[3];
  if ( *(_BYTE *)(a2 + 44)
    && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a4, *(unsigned __int16 *)&v72[3], *(_QWORD *)(a2 + 48)) )
  {
    v10 = 1;
  }
LABEL_42:
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
  if ( v10 )
    goto LABEL_48;
  v31 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(*(_QWORD *)(v31 + 40) + 20LL) == 131 && a4 )
    WfpAleCheckAndMarkTcpFlowEdgeTraversed(v31, a4);
  v32 = a4;
  v10 = 1;
  if ( !a4 )
    v32 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
  {
    memset(v84, 0, sizeof(v84));
    LODWORD(v84[8]) = 0;
    v84[1] = *(_QWORD *)(a2 + 48);
    LOWORD(v84[0]) = 79;
    *(_DWORD *)((char *)&v84[5] + 2) = *(_DWORD *)a5;
    v48 = 23;
    if ( !v9 )
      v48 = 2;
    v84[2] = v32;
    LOWORD(v84[5]) = v48;
    v84[4] = a2;
    LODWORD(v84[6]) = v73;
    if ( v32 )
    {
      if ( *(_DWORD *)(v32 + 24) != 6 || (*(_DWORD *)(v32 + 32) & 0x10) != 0 )
        v32 = *(_QWORD *)(v32 + 504);
      if ( v32 && *(_DWORD *)(v32 + 688) == 1 )
        LODWORD(v84[8]) = 2;
    }
    v49 = KfdClassify2(v84, v90);
    if ( v49 )
    {
      if ( v49 < 0 )
        goto LABEL_187;
    }
    else
    {
      if ( v90[0] == 4097 )
      {
        v65 = 2 * (v92 & 1);
        if ( v65 )
        {
          v66 = v65 - 2;
          if ( v66 )
          {
            if ( v66 == 1 )
              v10 = 2;
          }
          else
          {
            v10 = 3;
          }
        }
        goto LABEL_187;
      }
      v10 = 0;
    }
    if ( v90[0] != 4097 )
      goto LABEL_48;
LABEL_187:
    WfpAcquireSpinLock(&gWfpAudit, &v87);
    memset(&dword_1C01F3F68, 0, 0x308uLL);
    dword_1C01F3F68 = 1;
    qword_1C01F4080 = v91 & 0xFFFFFFFFFFFFLL;
    qword_1C01F4070 = LOWORD(v84[0]);
    word_1C01F40C0 = 16;
    dword_1C01F4088 = 5152;
    byte_1C01F4228 = 1;
    if ( LOWORD(v84[0]) == 78 )
    {
      MarshalInTransportLayerAuditV2(v84, &dword_1C01F3F68);
    }
    else if ( LOWORD(v84[0]) == 79 )
    {
      MarshalOutTransportLayerAuditV2(v84, &dword_1C01F3F68);
    }
    KfdAuditEvent(&dword_1C01F3F68);
    KfdDiagnoseEvent(&dword_1C01F3F68);
    if ( gWfpPerProContext )
    {
      v67 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v67 == 4 )
        *v67 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&v87);
    goto LABEL_48;
  }
  v10 = 0;
LABEL_48:
  if ( a4 )
  {
    v33 = *(_DWORD *)(a4 + 36);
    if ( (v33 & 0x200000) != 0 && (v33 & 0x400000) == 0 )
    {
      v68 = FamilyToLayerIdOutboundTransport(v30);
      WfpTagAppIdToNblForRio(v68, a4, *(_QWORD *)(a2 + 48));
      _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x400000u);
      _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFDFFFFF);
    }
  }
LABEL_50:
  if ( v72[1] )
  {
    v34 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v35 = *v34;
    if ( *v34 == 1 )
    {
      memset(&v89, 0, sizeof(v89));
      KeQueryDpcWatchdogInformation(&v89);
      v36 = v89.DpcTimeCount;
      v37 = 20LL;
    }
    else if ( v35 == 2 )
    {
      v37 = 16LL;
      v36 = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      if ( v35 != 3 )
        return v10;
      --v34[26];
      v36 = MEMORY[0xFFFFF78000000008];
      if ( !v34[26] )
        *v34 = 0;
      v37 = 2LL;
    }
    v34[v37 + 6] += v36 - v34[v37 + 4];
  }
  return v10;
}
