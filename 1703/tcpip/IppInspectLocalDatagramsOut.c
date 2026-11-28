/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C001AC70
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0019960 (WfpProcessOutTransportStackIndication.c)
 *     AleIsReauthNeeded @ 0x1C0027980 (AleIsReauthNeeded.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0059870 (WfpGetProfileIdFromInterface.c)
 *     AleInspectTcpDatagram @ 0x1C00A3F2C (AleInspectTcpDatagram.c)
 *     WfpAcquireSpinLock @ 0x1C00AC23C (WfpAcquireSpinLock.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00BD1A8 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BED28 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BF96C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0137EEC (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C01384EC (ProcessAleForTcpFastPath.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C013A97C (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTagAppIdToNblForRio @ 0x1C013B52C (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013CCC4 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C013EEA0 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C013EF54 (MarshalOutTransportLayerAuditV2.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0150C74 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0150C98 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0150D0C (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C0150D90 (QimClearEQoSProfileFromQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0150DD4 (QimInitializePolicyMatchingRequest.c)
 *     QimUDPFindExactMatch @ 0x1C0151254 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0151348 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0157F00 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C015813C (EQoSReferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01595C8 (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 *a5,
        int a6)
{
  unsigned __int16 *v6; // r12
  __int64 v8; // r14
  __int64 v10; // r13
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned int v15; // esi
  unsigned __int16 v16; // r15
  __int64 v17; // r12
  int *v18; // r14
  int v19; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v21; // r15
  unsigned __int16 v22; // r15
  int *v23; // r14
  __int64 v24; // rcx
  int v25; // edx
  unsigned __int16 v26; // si
  unsigned __int16 v27; // r14
  __int64 v28; // rcx
  int ProfileIdFromInterface; // eax
  int v30; // ecx
  char v31; // al
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r14
  int *v35; // rbx
  int v36; // eax
  ULONG v37; // ecx
  _DWORD *v38; // rax
  __int64 v40; // r12
  __int64 v41; // r14
  IN6_ADDR *v42; // r15
  __int64 v43; // rsi
  int v44; // r12d
  int v45; // r10d
  int v46; // eax
  __int16 v47; // ax
  int v48; // eax
  __int16 v49; // ax
  int v50; // eax
  int v51; // ecx
  __int64 v52; // r10
  __int64 v53; // rax
  __int64 v54; // r15
  __int64 *v55; // rcx
  int v56; // eax
  __int64 v57; // r12
  int v58; // r9d
  int v59; // r8d
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  _DWORD *v66; // rcx
  unsigned __int16 v67; // ax
  __int64 v68; // rdx
  char v69; // [rsp+C0h] [rbp-80h]
  KIRQL v70; // [rsp+C1h] [rbp-7Fh] BYREF
  _WORD v71[7]; // [rsp+C2h] [rbp-7Eh] BYREF
  unsigned __int16 v72; // [rsp+D0h] [rbp-70h]
  __int16 v73; // [rsp+D2h] [rbp-6Eh]
  unsigned int v74; // [rsp+D4h] [rbp-6Ch]
  int v75; // [rsp+D8h] [rbp-68h]
  _DWORD v76[3]; // [rsp+DCh] [rbp-64h] BYREF
  int v77; // [rsp+E8h] [rbp-58h] BYREF
  int v78; // [rsp+ECh] [rbp-54h] BYREF
  __int64 v79; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v80; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v81; // [rsp+100h] [rbp-40h] BYREF
  __int64 v82; // [rsp+108h] [rbp-38h]
  __int64 v83; // [rsp+110h] [rbp-30h]
  _QWORD v84[5]; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v85[10]; // [rsp+140h] [rbp+0h] BYREF
  _QWORD v86[10]; // [rsp+190h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+1F8h] [rbp+B8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+210h] [rbp+D0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v90; // [rsp+228h] [rbp+E8h] BYREF
  int v91[4]; // [rsp+240h] [rbp+100h] BYREF
  __int64 v92; // [rsp+250h] [rbp+110h]
  char v93; // [rsp+25Ch] [rbp+11Ch]

  v6 = a5;
  v8 = *(_QWORD *)(a2 + 48);
  v74 = a3;
  LOBYTE(v10) = 0;
  *(_DWORD *)&v71[1] = a1;
  v11 = a3;
  v12 = *a5;
  v13 = a1;
  v14 = *(_QWORD *)a2;
  v15 = 0;
  v72 = a5[1];
  v82 = *(_QWORD *)(a2 + 8);
  v75 = 23;
  *(_QWORD *)&v71[3] = a5;
  v69 = 0;
  v73 = v12;
  v83 = v14;
  if ( a4 )
  {
    if ( (v13 & 0xFFFFFFFB) != 0 )
    {
      if ( (_DWORD)v13 != 41 )
        goto LABEL_8;
      v16 = 23;
    }
    else
    {
      v16 = 2;
    }
    if ( (_DWORD)v11 == 6 )
    {
      v81 = 0LL;
      v80 = 0LL;
      LOWORD(v86[0]) = 0;
      memset(&v86[1], 0, 0x40uLL);
      memset(v84, 0, 0x20uLL);
      v10 = 0LL;
      v79 = 0LL;
      v17 = 0LL;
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
      QimCaptureSecurityInfoFromAleEndpoint(a4, &v81, &v80, &v79);
      QimInitializePolicyMatchingRequest(v86, v83, v79);
      HIWORD(v86[2]) = v73;
      LOWORD(v86[3]) = v72;
      v86[6] = v80;
      LOWORD(v86[0]) = 127;
      v86[7] = v81;
      WORD2(v86[2]) = v16;
      v86[4] = v52;
      v86[5] = v82;
      HIDWORD(v86[3]) = 6;
      EQoSPolicyFindExactMatch(v86, v84);
      v53 = *(_QWORD *)(a4 + 664);
      if ( v53 )
      {
        v10 = *(_QWORD *)(v53 + 8);
        v17 = *(_QWORD *)(v53 + 16);
      }
      v54 = v84[1];
      if ( !v84[1] )
      {
        if ( v53 )
          QimClearEQoSProfileFromQimContext(a4 + 640);
        goto LABEL_125;
      }
      if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 640, v84[1], v84[2]) )
      {
LABEL_125:
        *(_DWORD *)(a4 + 660) = v84[3];
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( !v10 )
          goto LABEL_69;
        EQoSDereferenceQoSProfile(v10);
        if ( !v17 )
          goto LABEL_69;
        v14 = v17;
        goto LABEL_134;
      }
      *(_DWORD *)(a4 + 660) = v84[3];
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      EQoSDereferenceQoSProfile(v54);
      v14 = v84[2];
LABEL_134:
      EQoSDereferenceQoSFlow(v14);
      goto LABEL_69;
    }
    if ( (_DWORD)v11 == 17 )
    {
      v40 = 0LL;
      if ( (*(_DWORD *)(a4 + 656) & 0x80u) == 0 )
        goto LABEL_69;
      if ( *(_DWORD *)(a4 + 660) != EQoSPolicyEpoch )
        QimUpdateUDPEndpointOnPolicyChange(a4, v16, v14, 17);
      if ( !*(_QWORD *)(a4 + 664) && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
      {
        v14 = *(_QWORD *)(v8 + 168);
        *(_QWORD *)(v8 + 168) = 0LL;
        if ( v14 )
          goto LABEL_134;
LABEL_69:
        LOBYTE(v10) = 0;
LABEL_7:
        v6 = *(unsigned __int16 **)&v71[3];
        goto LABEL_8;
      }
      RtlAcquireReadLock((volatile signed __int32 *)(a4 + 640), &v70);
      v55 = *(__int64 **)(a4 + 664);
      if ( !v55 && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
        goto LABEL_132;
      v56 = *(_DWORD *)(a4 + 656);
      if ( (v56 & 0x10) != 0 )
      {
        v40 = *v55;
      }
      else
      {
        if ( (v56 & 8) == 0 )
        {
          if ( (v56 & 0x20) != 0 )
          {
            if ( v55 )
            {
              v57 = *v55;
              *(_QWORD *)&v76[1] = v57;
              if ( v57 )
              {
                if ( (int)EQoSReferenceQoSFlow(v57) < 0 )
                  v57 = 0LL;
                *(_QWORD *)&v76[1] = v57;
              }
            }
            else
            {
              *(_QWORD *)&v76[1] = 0LL;
            }
            v58 = v82;
            v59 = v83;
            _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
            v40 = QimUDPFindExactMatch(a4, v16, v59, v58);
            if ( v40 )
            {
              if ( *(_QWORD *)&v76[1] )
                EQoSDereferenceQoSFlow(*(_QWORD *)&v76[1]);
            }
            else if ( *(_QWORD *)&v76[1] )
            {
              v40 = *(_QWORD *)&v76[1];
            }
LABEL_133:
            KeLowerIrql(v70);
            v14 = *(_QWORD *)(v8 + 168);
            *(_QWORD *)(v8 + 168) = v40;
            if ( v14 )
              goto LABEL_134;
            goto LABEL_69;
          }
LABEL_132:
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
          goto LABEL_133;
        }
        v40 = v55[2];
      }
      if ( (int)EQoSReferenceQoSFlow(v40) < 0 )
        v40 = 0LL;
      goto LABEL_132;
    }
  }
LABEL_8:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_13;
  v14 = 72 * KeGetCurrentProcessorNumberEx(0LL);
  v18 = *(int **)(v14 + gWfpPerProContext);
  v19 = *v18;
  if ( *v18 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v21 = v18 + 20;
  }
  else if ( v19 )
  {
    if ( v19 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v21 = v18 + 16;
    }
    else
    {
      if ( v19 != 3 )
        goto LABEL_12;
      ++v18[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v21 = v18 + 2;
    }
  }
  else
  {
    *v18 = 3;
    memset(v18 + 14, 0, 0x30uLL);
    v21 = v18 + 2;
    memset(v18 + 2, 0, 0x30uLL);
    v18[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v21 + 2) = DpcTimeCount;
LABEL_12:
  LOBYTE(v10) = 1;
  v69 = 1;
LABEL_13:
  if ( !*(_BYTE *)(a2 + 84) )
    goto LABEL_70;
  v22 = 23;
  v23 = 0LL;
  if ( !*(_DWORD *)&v71[1] )
    v22 = 2;
  if ( a4 )
  {
    if ( v22 == 2 )
      v24 = (*(_DWORD *)(a4 + 32) & 0x100000) != 0 ? 48LL : 44LL;
    else
      v24 = (*(_DWORD *)(a4 + 32) & 0x100000) != 0 ? 50LL : 46LL;
    if ( !(unsigned __int8)KfdIsLayerEmpty(v24) )
    {
      v26 = v6[1];
      v27 = *v6;
      if ( (*(_DWORD *)(a4 + 32) & 0x40000800) != 0 )
        goto LABEL_167;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 40LL) + 20LL) == 131
        && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v22, 6LL, a2) == 259 )
      {
        v15 = 3;
        goto LABEL_51;
      }
      if ( (*(_DWORD *)(a4 + 32) & 0x1000) == 0 )
        InitializeEndpointContextFromParentContext(a4);
      v28 = *(_QWORD *)(a2 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v28 + 40) + 20LL) == 131 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(v28, v25, *(_QWORD *)a2, *(_QWORD *)(a2 + 24), 0LL);
      else
        ProfileIdFromInterface = *(_DWORD *)(v28 + 48);
      v78 = ProfileIdFromInterface;
      if ( (unsigned __int8)AleIsReauthNeeded((PKSPIN_LOCK)a4, (__int64)v76, (__int64)&v77, (__int64)v71) )
      {
        v30 = v76[0];
        if ( v76[0] )
        {
          v31 = v71[0];
LABEL_106:
          v51 = AleInspectTcpDatagram(a4, v22, v27, v26, 0LL, a2, a6, v77, v30, v31);
          if ( v51 != 1 )
          {
            if ( v51 )
            {
              v60 = v51 - 2;
              if ( v60 )
              {
                if ( v60 == 1 )
                  v15 = 2;
                else
                  v15 = 1;
              }
              else
              {
                v15 = 3;
              }
            }
            else
            {
              v15 = 1;
            }
            goto LABEL_31;
          }
LABEL_30:
          v15 = 0;
LABEL_31:
          if ( v15 )
            goto LABEL_51;
          v23 = &v78;
          goto LABEL_33;
        }
      }
      else
      {
        v30 = 0;
        v76[0] = 0;
      }
      v31 = v71[0];
      if ( LOBYTE(v71[0]) == 1 )
        goto LABEL_30;
      goto LABEL_106;
    }
  }
LABEL_33:
  if ( v22 == 2 )
    v32 = 70LL;
  else
    v32 = 71LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v32) )
    goto LABEL_36;
  v15 = 0;
  v61 = WfpTlShimInspectStreamPacket(a4, v22, *v6, v6[1], 0, a2, a6);
  if ( !v61 )
  {
LABEL_167:
    v15 = 1;
    goto LABEL_51;
  }
  v62 = v61 - 1;
  if ( v62 )
  {
    v63 = v62 - 1;
    if ( v63 )
    {
      if ( v63 == 1 )
        v15 = 2;
      else
        v15 = 1;
      goto LABEL_51;
    }
LABEL_199:
    v15 = 3;
    goto LABEL_51;
  }
LABEL_36:
  if ( v22 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
      goto LABEL_175;
  }
  else if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
  {
    goto LABEL_175;
  }
  if ( *(_BYTE *)(a2 + 44) )
  {
    if ( v22 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_175;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
    {
      goto LABEL_175;
    }
  }
  if ( gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
LABEL_175:
    if ( a4 )
    {
      v15 = WfpTlShimInspectSendTcpDatagram(a4, a2, a6, (__int64)v23);
      goto LABEL_42;
    }
LABEL_70:
    v41 = *(_QWORD *)a2;
    v42 = *(IN6_ADDR **)(a2 + 8);
    v43 = *(_QWORD *)(a2 + 32);
    v44 = *(_DWORD *)(a2 + 40);
    if ( a4 && *(_DWORD *)(*(_QWORD *)(v43 + 40) + 20LL) == 131 )
    {
      v68 = 23LL;
      if ( !*(_DWORD *)&v71[1] )
        v68 = 2LL;
      if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v68, v74, a2) == 259 )
        goto LABEL_199;
    }
    v45 = v74;
    if ( v74 == 6 && (!a4 || (*(_DWORD *)(a4 + 32) & 0x10) == 0) )
    {
      v46 = *(_DWORD *)&v71[1];
      if ( *(_DWORD *)&v71[1] && *(_DWORD *)&v71[1] != 4 )
      {
        if ( *(_DWORD *)&v71[1] == 41 )
        {
          LOWORD(v10) = 23;
          if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty(v14, v12, v13, v11) )
          {
            LOBYTE(v10) = v69;
            v45 = v74;
            goto LABEL_77;
          }
LABEL_209:
          v48 = ProcessAleForTcpFastPath(
                  a4,
                  *(_DWORD *)&v71[1],
                  (unsigned __int16)v10,
                  v41,
                  (__int64)v42,
                  **(_WORD **)&v71[3],
                  *(_WORD *)(*(_QWORD *)&v71[3] + 2LL),
                  1,
                  1,
                  0,
                  a6,
                  v43,
                  v44,
                  *(_QWORD *)(a2 + 24),
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  0,
                  *(_BYTE *)(a2 + 44),
                  0LL);
          LOBYTE(v10) = v69;
LABEL_78:
          switch ( v48 )
          {
            case 1:
              v15 = 0;
              break;
            case 0:
              v15 = 1;
              *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
              goto LABEL_51;
            case 2:
              v15 = 3;
              break;
            case 3:
              v15 = 2;
              break;
            default:
              v15 = 1;
              break;
          }
          *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
          goto LABEL_51;
        }
        goto LABEL_74;
      }
      LOWORD(v10) = 2;
      if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty(v14, v12, v13, v11) )
        goto LABEL_209;
      LOBYTE(v10) = v69;
      v45 = v74;
    }
    v46 = *(_DWORD *)&v71[1];
LABEL_74:
    switch ( v46 )
    {
      case 0:
        goto LABEL_75;
      case 41:
        goto LABEL_77;
      case 4:
LABEL_75:
        v47 = 2;
        break;
      default:
        v47 = 0;
        break;
    }
    LOWORD(v75) = v47;
LABEL_77:
    v48 = WfpProcessOutTransportStackIndication(
            v45,
            v75,
            **(_WORD **)&v71[3],
            *(_WORD *)(*(_QWORD *)&v71[3] + 2LL),
            a2,
            v41,
            v42,
            *(_BYTE *)(a2 + 16),
            (volatile signed __int32 *)v43,
            v44,
            *(_BYTE *)(a2 + 44),
            *(int **)(a2 + 24),
            *(NET_BUFFER_LIST **)(a2 + 48),
            *(unsigned __int8 **)&v71[3],
            a6,
            (KSPIN_LOCK *)a4,
            *(_QWORD *)(a2 + 56),
            *(_DWORD *)(a2 + 64),
            *(_QWORD *)(a2 + 72),
            *(_DWORD *)(a2 + 80),
            *(void **)(a2 + 88),
            *(_DWORD *)(a2 + 96),
            0);
    goto LABEL_78;
  }
  if ( *(_BYTE *)(a2 + 44) && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a4, v22, *(_QWORD *)(a2 + 48)) )
    v15 = 1;
LABEL_42:
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
  if ( v15 )
    goto LABEL_48;
  v33 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(*(_QWORD *)(v33 + 40) + 20LL) == 131 && a4 )
    WfpAleCheckAndMarkTcpFlowEdgeTraversed(v33, a4);
  v15 = 1;
  v34 = 0LL;
  if ( a4 )
    v34 = a4;
  if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
  {
    memset(v85, 0, sizeof(v85));
    LODWORD(v85[8]) = 0;
    v85[1] = *(_QWORD *)(a2 + 48);
    LOWORD(v85[0]) = 79;
    *(_DWORD *)((char *)&v85[5] + 2) = *(_DWORD *)v6;
    v49 = 23;
    if ( !*(_DWORD *)&v71[1] )
      v49 = 2;
    v85[2] = v34;
    LOWORD(v85[5]) = v49;
    v85[4] = a2;
    LODWORD(v85[6]) = v74;
    if ( v34 )
    {
      if ( *(_DWORD *)(v34 + 24) != 6 || (*(_DWORD *)(v34 + 32) & 0x10) != 0 )
        v34 = *(_QWORD *)(v34 + 504);
      if ( v34 && *(_DWORD *)(v34 + 688) == 1 )
        LODWORD(v85[8]) = 2;
    }
    v50 = KfdClassify2(v85, v91);
    if ( v50 )
    {
      if ( v50 < 0 )
        goto LABEL_185;
    }
    else
    {
      if ( v91[0] == 4097 )
      {
        v64 = 2 * (v93 & 1);
        if ( v64 )
        {
          v65 = v64 - 2;
          if ( v65 )
          {
            if ( v65 == 1 )
              v15 = 2;
          }
          else
          {
            v15 = 3;
          }
        }
        goto LABEL_185;
      }
      v15 = 0;
    }
    if ( v91[0] != 4097 )
      goto LABEL_48;
LABEL_185:
    WfpAcquireSpinLock(&gWfpAudit, &v88);
    memset(&dword_1C01E1FE8, 0, 0x308uLL);
    dword_1C01E1FE8 = 1;
    qword_1C01E2100 = v92 & 0xFFFFFFFFFFFFLL;
    qword_1C01E20F0 = LOWORD(v85[0]);
    word_1C01E2140 = 16;
    dword_1C01E2108 = 5152;
    byte_1C01E22A8 = 1;
    if ( LOWORD(v85[0]) == 78 )
    {
      MarshalInTransportLayerAuditV2(v85, &dword_1C01E1FE8);
    }
    else if ( LOWORD(v85[0]) == 79 )
    {
      MarshalOutTransportLayerAuditV2(v85, &dword_1C01E1FE8);
    }
    KfdAuditEvent(&dword_1C01E1FE8);
    KfdDiagnoseEvent(&dword_1C01E1FE8);
    if ( gWfpPerProContext )
    {
      v66 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v66 == 4 )
        *v66 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&v88);
    goto LABEL_48;
  }
  v15 = 0;
LABEL_48:
  if ( a4 && (*(_DWORD *)(a4 + 36) & 0x600000) == 0x200000 )
  {
    v67 = FamilyToLayerIdOutboundTransport(v22);
    WfpTagAppIdToNblForRio(v67, a4, *(_QWORD *)(a2 + 48));
    _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFDFFFFF);
  }
LABEL_51:
  if ( (_BYTE)v10 )
  {
    v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v36 = *v35;
    if ( *v35 == 1 )
    {
      memset(&v90, 0, sizeof(v90));
      KeQueryDpcWatchdogInformation(&v90);
      v37 = v90.DpcTimeCount;
      v38 = v35 + 20;
    }
    else if ( v36 == 2 )
    {
      v37 = MEMORY[0xFFFFF78000000008];
      v38 = v35 + 16;
    }
    else
    {
      if ( v36 != 3 )
        return v15;
      --v35[26];
      v37 = MEMORY[0xFFFFF78000000008];
      v38 = v35 + 2;
      if ( !v35[26] )
        *v35 = 0;
    }
    v38[6] += v37 - v38[4];
  }
  return v15;
}
