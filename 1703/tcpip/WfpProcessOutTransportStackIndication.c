/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x1C0019960
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0005534 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 *     IsActionDrop @ 0x1C001A9B0 (IsActionDrop.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C001A9D0 (IpSecTlPacketsOutProcessing.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C005763C (WfpShimGetStorageForClassifyValues.c)
 *     TlShimReleaseLayerCache @ 0x1C0057738 (TlShimReleaseLayerCache.c)
 *     WfpIndicateSendControl @ 0x1C00599A0 (WfpIndicateSendControl.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     TlShimLookupLayerCache @ 0x1C007A0CC (TlShimLookupLayerCache.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C008189C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAcquireSpinLock @ 0x1C00AC23C (WfpAcquireSpinLock.c)
 *     TlShimDirectClassify @ 0x1C00BF61C (TlShimDirectClassify.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0137EEC (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C01384EC (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0138BDC (ProcessOutboundTransportLayerClassify.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C013ACC4 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpGetConnectionContext @ 0x1C013ADBC (WfpGetConnectionContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1C013B52C (WfpTagAppIdToNblForRio.c)
 *     TlShimPurgeLayerCache @ 0x1C013C9A8 (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013CCC4 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C013EEA0 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C013EF54 (MarshalOutTransportLayerAuditV2.c)
 *     WfpQueryForSingleProfile @ 0x1C01A136C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A1410 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        IN6_ADDR *a7,
        unsigned __int8 a8,
        volatile signed __int32 *a9,
        int a10,
        unsigned __int8 a11,
        int *a12,
        NET_BUFFER_LIST *a13,
        unsigned __int8 *a14,
        int a15,
        KSPIN_LOCK *a16,
        __int64 a17,
        int a18,
        __int64 a19,
        int a20,
        void *a21,
        int a22,
        char a23)
{
  unsigned int v23; // ebx
  PKSPIN_LOCK v24; // r13
  int v25; // r14d
  __int64 v26; // rdi
  __int64 v27; // rcx
  int v28; // eax
  unsigned __int16 v29; // r15
  int v30; // r14d
  int v31; // r12d
  unsigned int v32; // ecx
  IN6_ADDR *v33; // r9
  int v34; // eax
  int *v35; // r8
  int *v36; // rdx
  int v37; // r8d
  int v38; // edx
  int v39; // edx
  int v40; // r12d
  int v41; // edi
  PKSPIN_LOCK v42; // r14
  int *v43; // rsi
  int v44; // esi
  unsigned __int16 v45; // ax
  unsigned int v46; // r15d
  int OutgoingPhysicalInterfaceForTunnel; // esi
  __int64 v48; // r8
  __int64 v49; // r8
  unsigned __int8 *v50; // rsi
  int v51; // esi
  unsigned __int16 v52; // si
  _DWORD *v53; // rbx
  __int64 v54; // rsi
  __int64 v55; // rax
  __int64 v56; // rax
  int v57; // eax
  __int64 v58; // rax
  HANDLE v59; // rax
  int v60; // ecx
  __int64 v61; // rax
  int v62; // eax
  __int64 v63; // rax
  int v64; // eax
  _DWORD **v65; // rax
  bool v66; // zf
  NET_BUFFER_LIST *v67; // r14
  int v68; // ecx
  volatile signed __int32 *v69; // r9
  __int64 v70; // rax
  char v72; // r9
  signed __int32 v73; // edx
  unsigned __int32 v74; // ecx
  __int64 v75; // [rsp+20h] [rbp-130h]
  int v76; // [rsp+28h] [rbp-128h]
  __int64 v77; // [rsp+48h] [rbp-108h]
  int v78; // [rsp+78h] [rbp-D8h]
  unsigned int v80; // [rsp+D4h] [rbp-7Ch] BYREF
  unsigned __int16 v81; // [rsp+D8h] [rbp-78h]
  int v82; // [rsp+DCh] [rbp-74h]
  unsigned __int16 v83; // [rsp+E0h] [rbp-70h]
  _BYTE v84[2]; // [rsp+E2h] [rbp-6Eh] BYREF
  int v85; // [rsp+E4h] [rbp-6Ch]
  __int16 v86[2]; // [rsp+E8h] [rbp-68h]
  IN6_ADDR *a; // [rsp+F0h] [rbp-60h]
  _BYTE v88[8]; // [rsp+F8h] [rbp-58h] BYREF
  volatile signed __int32 *v89; // [rsp+100h] [rbp-50h]
  int v90; // [rsp+108h] [rbp-48h] BYREF
  PKSPIN_LOCK v91; // [rsp+110h] [rbp-40h] BYREF
  __int64 v92; // [rsp+118h] [rbp-38h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+120h] [rbp-30h]
  _BYTE v94[8]; // [rsp+128h] [rbp-28h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+130h] [rbp-20h] BYREF
  __int64 v96; // [rsp+138h] [rbp-18h] BYREF
  __int64 v97; // [rsp+140h] [rbp-10h]
  unsigned __int8 *v98; // [rsp+148h] [rbp-8h] BYREF
  int v99; // [rsp+150h] [rbp+0h] BYREF
  int v100; // [rsp+154h] [rbp+4h]
  int *v101; // [rsp+158h] [rbp+8h]
  __int64 v102; // [rsp+160h] [rbp+10h]
  HANDLE injectionContext; // [rsp+168h] [rbp+18h] BYREF
  int v104; // [rsp+170h] [rbp+20h] BYREF
  int v105; // [rsp+174h] [rbp+24h] BYREF
  int v106; // [rsp+178h] [rbp+28h] BYREF
  int v107; // [rsp+17Ch] [rbp+2Ch] BYREF
  __int64 EndpointHandle; // [rsp+180h] [rbp+30h] BYREF
  __int64 v109; // [rsp+188h] [rbp+38h] BYREF
  __int64 v110; // [rsp+190h] [rbp+40h]
  __int64 v111; // [rsp+198h] [rbp+48h]
  HANDLE v112; // [rsp+1A0h] [rbp+50h]
  __int64 v113; // [rsp+1A8h] [rbp+58h]
  __int64 v114; // [rsp+1B0h] [rbp+60h]
  PVOID Context; // [rsp+1B8h] [rbp+68h] BYREF
  __int64 v116; // [rsp+1C0h] [rbp+70h] BYREF
  void *v117; // [rsp+1C8h] [rbp+78h] BYREF
  _QWORD v118[2]; // [rsp+1D0h] [rbp+80h] BYREF
  _QWORD v119[10]; // [rsp+1E0h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+230h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v121; // [rsp+248h] [rbp+F8h] BYREF
  _DWORD v122[4]; // [rsp+260h] [rbp+110h] BYREF
  __int64 v123; // [rsp+270h] [rbp+120h]
  char v124; // [rsp+27Ch] [rbp+12Ch]

  v23 = 1;
  v24 = a16;
  v25 = gIPSecRequireSecurityConnectionCount;
  v102 = a5;
  v97 = a6;
  a = a7;
  v89 = a9;
  v101 = a12;
  netBufferList = a13;
  v98 = a14;
  injectionContext = a21;
  v82 = a1;
  v92 = 0LL;
  v26 = 0LL;
  EndpointHandle = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  v114 = 0LL;
  v84[0] = 0;
  v86[0] = 0;
  v100 = 0;
  v81 = a4;
  v83 = a3;
  v80 = 1;
  v85 = 1;
  SpinLock = a16;
  if ( a2 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL)
      || !(unsigned int)KfdIsLayerEmpty(79LL)
      || !(unsigned int)KfdIsLayerEmpty(48LL)
      || !(unsigned int)KfdIsLayerEmpty(44LL)
      || !(unsigned int)KfdIsLayerEmpty(52LL)
      || !(unsigned int)KfdIsLayerEmpty(24LL)
      || !(unsigned int)KfdIsLayerEmpty(70LL)
      || !(unsigned int)KfdIsLayerEmpty(32LL) )
    {
      goto LABEL_30;
    }
    v27 = 66LL;
  }
  else
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL)
      || !(unsigned int)KfdIsLayerEmpty(79LL)
      || !(unsigned int)KfdIsLayerEmpty(50LL)
      || !(unsigned int)KfdIsLayerEmpty(46LL)
      || !(unsigned int)KfdIsLayerEmpty(54LL)
      || !(unsigned int)KfdIsLayerEmpty(26LL)
      || !(unsigned int)KfdIsLayerEmpty(71LL)
      || !(unsigned int)KfdIsLayerEmpty(34LL) )
    {
      goto LABEL_30;
    }
    v27 = 67LL;
  }
  if ( (unsigned int)KfdIsLayerEmpty(v27) && !v25 && (!a16 || (a16[4] & 0x4000) == 0) && !a23 )
  {
    v96 = 0LL;
    if ( v82 == 6 )
    {
      if ( a16 )
      {
        v28 = *((_DWORD *)a16 + 8);
        if ( (v28 & 0x10) == 0 )
        {
          v29 = a2;
          v30 = 1;
          v31 = (int)a;
          if ( (v28 & 0x200) != 0 )
            v26 = (__int64)a16;
          goto LABEL_105;
        }
      }
    }
    v29 = a2;
    v30 = 1;
LABEL_104:
    v31 = (int)a;
LABEL_105:
    v51 = v82;
    goto LABEL_106;
  }
LABEL_30:
  v96 = 0LL;
  EndpointHandle = WfpAleQueryEndpointHandle(a16);
  if ( !a17 )
  {
    v29 = a2;
    LODWORD(v109) = a18;
    goto LABEL_55;
  }
  v32 = *(_DWORD *)(a17 + 8);
  v29 = a2;
  LODWORD(v109) = v32;
  if ( !v32 )
  {
LABEL_55:
    v33 = a;
    goto LABEL_56;
  }
  if ( a2 == 23 )
  {
    IN6_UNCANONICALIZE_SCOPE_ID(a, &v109);
    goto LABEL_55;
  }
  v33 = a;
  v34 = *(_DWORD *)a->u.Byte;
  v90 = v34;
  if ( v34 != -1 )
  {
    v35 = &v90;
    v36 = &v90;
    if ( (v34 & 0xF0) == 0xE0 )
    {
      if ( ((unsigned __int8)&v90 & 3) != 0 )
      {
        v104 = v34;
        v36 = &v104;
      }
      v37 = *v36;
      if ( (*v36 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v37 == 0xFFEF )
        {
          v38 = 4;
        }
        else
        {
          v38 = 14;
          if ( (_BYTE)v37 == 0xEF )
            v38 = 5;
        }
        goto LABEL_49;
      }
    }
    else
    {
      if ( ((unsigned __int8)&v90 & 3) != 0 )
      {
        v105 = v34;
        v35 = &v105;
      }
      if ( (unsigned __int16)*v35 != 0xFEA9 )
      {
        v38 = 14;
        if ( (unsigned __int8)*v35 != 127 )
          goto LABEL_49;
      }
    }
  }
  v38 = 2;
LABEL_49:
  if ( a->u.Byte[0] == 127 || v38 == 14 )
  {
    v32 = 0;
    LODWORD(v109) = 0;
  }
  if ( v32 >> 28 == v38 )
    LODWORD(v109) = v32 & 0xFFFFFFF;
LABEL_56:
  LODWORD(v111) = a20;
  v112 = injectionContext;
  LODWORD(v113) = a22;
  v110 = a19;
  v91 = 0LL;
  if ( v82 != 6 || a16 && (a16[4] & 0x10) != 0 )
  {
    v40 = a15;
    v43 = v101;
    v99 = 0;
    v23 = ProcessALEForTransportPacket(
            (__int64 *)&SpinLock,
            v82,
            v29,
            v83,
            v81,
            (__int64)&v92,
            &v99,
            v97,
            (__int64)v33,
            0LL,
            v89,
            v101,
            netBufferList,
            v98,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            (__int64)&EndpointHandle,
            0,
            &v96,
            (__int64 *)&v91);
    if ( v23 == 1 && (v82 == 1 || v82 == 58) )
      v23 = WfpIndicateSendControl(
              v29,
              v99,
              v97,
              (_DWORD)v89,
              (__int64)a,
              a11,
              SBYTE4(v92),
              SBYTE5(v92),
              a15,
              *(_DWORD *)(*(_QWORD *)(v97 + 8) + 8LL),
              a10,
              (__int64)v43,
              (__int64)netBufferList,
              (__int64)&EndpointHandle);
    v24 = SpinLock;
    v42 = v91;
    v80 = v23;
    if ( v82 != 6 )
      goto LABEL_76;
  }
  else
  {
    v39 = 0;
    v40 = a15;
    if ( v29 != 2 )
      v39 = 41;
    v41 = v97;
    v80 = ProcessAleForTcpFastPath(
            (_DWORD)a16,
            v39,
            v29,
            v97,
            (__int64)v33,
            v83,
            v81,
            1,
            0,
            0,
            a15,
            (__int64)v89,
            a10,
            (__int64)v101,
            (__int64)netBufferList,
            (__int64)&EndpointHandle,
            0,
            a11,
            (__int64)&v91);
    v23 = v80;
    if ( a16 )
    {
      v42 = v91;
    }
    else
    {
      v107 = 0;
      v106 = 0;
      WfpGetConnectionContext(
        (unsigned int)&SpinLock,
        6,
        v29,
        v41,
        v83,
        v81,
        (_DWORD)a,
        (__int64)netBufferList,
        (__int64)v98,
        a8,
        1,
        0,
        (__int64)&v96,
        (__int64)&v107,
        (__int64)&v106,
        (__int64)&v92,
        (__int64)v94);
      v24 = SpinLock;
      if ( !SpinLock )
      {
        v42 = v91;
        v26 = 0LL;
        goto LABEL_77;
      }
      v42 = SpinLock + 41;
      v91 = SpinLock + 41;
    }
    if ( !(unsigned int)IsActionDrop(v80) )
    {
      v23 = WfpTlShimInspectStreamPacket((_DWORD)a16, v29, v83, v81, 0, v102, a15);
      v80 = v23;
    }
  }
  if ( !v24 || (v24[4] & 0x10) == 0 )
  {
    v26 = (__int64)v24;
    goto LABEL_77;
  }
LABEL_76:
  v26 = v96;
LABEL_77:
  if ( (unsigned int)IsActionDrop(v23) )
  {
LABEL_103:
    v30 = v85;
    goto LABEL_104;
  }
  v44 = 16;
  if ( v29 != 2 )
    LOWORD(v44) = 18;
  *(_DWORD *)v86 = v44;
  if ( v24 && v26 && (*((_DWORD *)v24 + 9) & 0x200000) != 0 && (*(_DWORD *)(v26 + 36) & 0x400000) == 0 )
  {
    v45 = FamilyToLayerIdOutboundTransport(v29);
    WfpTagAppIdToNblForRio(v45, v24, netBufferList);
    _InterlockedOr((volatile signed __int32 *)(v26 + 36), 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)v24 + 9, 0xFFDFFFFF);
    v23 = v80;
    v24 = SpinLock;
    v42 = v91;
  }
  Context = 0LL;
  v46 = 0;
  if ( *(_DWORD *)(*((_QWORD *)v89 + 5) + 20LL) == 131 )
  {
    if ( v101 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v89,
                                             v97,
                                             0,
                                             (_DWORD)v101,
                                             (__int64)&Context,
                                             0LL);
      if ( Context )
      {
        v46 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
      {
        LOBYTE(v48) = 1;
        IppResolveNeighbor(v101, 0LL, v48, 0LL);
      }
      if ( !v46 && *(_DWORD *)(*((_QWORD *)v89 + 5) + 24LL) == 14 )
        v46 = WfpQueryForSingleProfile();
      LOWORD(v44) = v86[0];
    }
  }
  else
  {
    v46 = *((_DWORD *)v89 + 12);
  }
  if ( v26 )
  {
    if ( *(_QWORD *)(v26 + 312) )
    {
      v98 = (unsigned __int8 *)TlShimLookupLayerCache(v26, (unsigned __int16)v44, v46);
      v50 = v98;
      if ( v98 )
      {
        KfdGetLayerCacheEpoch(*(unsigned int *)v86, v42, v49);
        if ( *(_DWORD *)v42 == *((_DWORD *)v50 + 11) )
        {
          LOWORD(v76) = v81;
          LOWORD(v75) = v83;
          if ( (unsigned __int8)TlShimDirectClassify(
                                  v26,
                                  a2,
                                  (_DWORD)v50,
                                  v82,
                                  v75,
                                  v76,
                                  0LL,
                                  v102,
                                  v40,
                                  0,
                                  0,
                                  (__int64)&v80) )
          {
            TlShimReleaseLayerCache(&v98);
            v23 = v80;
LABEL_102:
            v29 = a2;
            goto LABEL_103;
          }
          TlShimPurgeLayerCache(v26, v50);
          TlShimReleaseLayerCache(&v98);
          v23 = v80;
        }
        else
        {
          TlShimPurgeLayerCache(v26, v50);
          TlShimReleaseLayerCache(&v98);
        }
      }
    }
  }
  v52 = v86[0];
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v86[0])
    || v42 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v52, v42) )
  {
    goto LABEL_102;
  }
  if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(v118, &v117, v84, v88) )
  {
    v23 = 0;
    v80 = 0;
    goto LABEL_102;
  }
  v53 = v117;
  memset(v117, 0, 0x250uLL);
  *v53 |= 0x40u;
  v53[1] |= 1u;
  if ( v24 && *((_DWORD *)v24 + 172) == 1 )
    v53[1] |= 0x80000u;
  *v53 |= 0x400u;
  v54 = v97;
  v53[11] = v40;
  *v53 |= 0x880u;
  v53[20] = ***(_DWORD ***)(v54 + 8);
  v55 = EndpointHandle;
  *v53 |= 0x8000u;
  *((_QWORD *)v53 + 14) = v55;
  v56 = v114;
  if ( v114 )
  {
    *v53 |= 0x4000000u;
    *((_QWORD *)v53 + 24) = v56;
  }
  v57 = v109;
  if ( (_DWORD)v109 )
  {
    *v53 |= 0x20000u;
    v53[30] = v57;
  }
  v58 = v110;
  if ( v110 )
  {
    *v53 |= 0x10000u;
    *((_QWORD *)v53 + 16) = v58;
    v53[34] = v111;
  }
  v59 = v112;
  if ( v112 )
  {
    *v53 |= 0x800000u;
    *((_QWORD *)v53 + 18) = v59;
    v53[38] = v113;
  }
  if ( a2 == 2 )
  {
    if ( v82 != 1 )
      goto LABEL_137;
    if ( BYTE4(v92) > 0x12u )
      goto LABEL_137;
    v60 = 418049;
    if ( !_bittest(&v60, BYTE4(v92)) )
      goto LABEL_137;
  }
  else if ( a2 != 23 || v82 != 58 || (unsigned __int8)(BYTE4(v92) + 0x80) > 1u )
  {
    goto LABEL_137;
  }
  *v53 |= 0x8000000u;
  v53[50] = v92;
LABEL_137:
  if ( v24 )
  {
    v116 = 0LL;
    if ( !KfdAleAcquireFlowHandleForFlow(v24, v96, &v116) )
    {
      *v53 |= 2u;
      *((_QWORD *)v53 + 4) = v116;
      KfdAleReleaseFlowHandleForFlow(v24);
    }
    v61 = v96;
    if ( v96 )
    {
      if ( *(_BYTE *)(v96 + 501) == 1 )
        v53[1] |= 0x40u;
      if ( *(_BYTE *)(v61 + 501) == 2 )
        v53[1] |= 0x80u;
    }
    v62 = v100;
    if ( (v24[4] & 0x10) != 0 )
      v62 = 16;
  }
  else
  {
    v62 = v100;
  }
  v31 = (int)a;
  v78 = v46;
  v29 = a2;
  v77 = v54;
  v51 = v82;
  v80 = ProcessOutboundTransportLayerClassify(
          (PKSPIN_LOCK)v26,
          v86[0],
          v82,
          a2,
          v83,
          v81,
          v77,
          (__int64)a,
          a8,
          (__int64)&v92,
          (__int64)netBufferList,
          a11,
          v78,
          *((_DWORD *)v89 + 2),
          a10,
          *(_DWORD *)(*((_QWORD *)v89 + 5) + 20LL),
          *(_DWORD *)(*((_QWORD *)v89 + 5) + 24LL),
          v62);
  v23 = v80;
  WfpShimReturnStorageForClassifyValues(v118, &v117, v84, v88);
  v30 = 0;
LABEL_106:
  if ( (unsigned int)IsActionDrop(v23) )
    goto LABEL_173;
  v23 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
  {
    memset(v119, 0, sizeof(v119));
    v119[4] = v102;
    v119[2] = v26;
    LOWORD(v119[5]) = v29;
    v119[1] = *(_QWORD *)(v102 + 48);
    LOWORD(v119[0]) = 79;
    WORD1(v119[5]) = v83;
    WORD2(v119[5]) = v81;
    LODWORD(v119[6]) = v51;
    if ( v26 )
    {
      if ( *(_DWORD *)(v26 + 24) != 6 || (v63 = v26, (*(_DWORD *)(v26 + 32) & 0x10) != 0) )
        v63 = *(_QWORD *)(v26 + 504);
      if ( v63 && *(_DWORD *)(v63 + 688) == 1 )
        LODWORD(v119[8]) |= 2u;
    }
    v64 = KfdClassify2(v119, v122);
    if ( v64 )
    {
      if ( v64 < 0 )
        goto LABEL_164;
    }
    else
    {
      if ( v122[0] == 4097 )
      {
        v23 = 2 * (v124 & 1);
        goto LABEL_164;
      }
      v23 = 1;
    }
    if ( v122[0] != 4097 )
      goto LABEL_172;
LABEL_164:
    WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
    memset(&dword_1C01E1FE8, 0, 0x308uLL);
    dword_1C01E1FE8 = 1;
    qword_1C01E2100 = v123 & 0xFFFFFFFFFFFFLL;
    qword_1C01E20F0 = LOWORD(v119[0]);
    word_1C01E2140 = 16;
    dword_1C01E2108 = 5152;
    byte_1C01E22A8 = 1;
    if ( LOWORD(v119[0]) == 78 )
    {
      MarshalInTransportLayerAuditV2(v119, &dword_1C01E1FE8);
    }
    else if ( LOWORD(v119[0]) == 79 )
    {
      MarshalOutTransportLayerAuditV2(v119, &dword_1C01E1FE8);
    }
    KfdAuditEvent(&dword_1C01E1FE8);
    KfdDiagnoseEvent(&dword_1C01E1FE8);
    if ( gWfpPerProContext )
    {
      v65 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v65 == 4 )
        **v65 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_172;
  }
  v23 = 1;
LABEL_172:
  v80 = v23;
LABEL_173:
  v66 = v30 == 0;
  v67 = netBufferList;
  if ( !v66 )
  {
    v68 = 0;
    if ( v29 != 2 )
      v68 = 41;
    v23 = IpSecTlPacketsOutProcessing(v68, v97, v31, v51, v83, v81, (__int64)netBufferList, v23, v26);
    v80 = v23;
  }
  if ( !v26 )
    goto LABEL_209;
  if ( (*(_DWORD *)(v26 + 32) & 0x200000) == 0 && v23 == 1 )
  {
    if ( !a11 )
    {
      if ( (unsigned __int8)(a8 - 3) > 1u )
        goto LABEL_206;
      goto LABEL_197;
    }
    if ( (*(_DWORD *)(v26 + 36) & 0x2000) == 0 )
    {
LABEL_197:
      if ( (*(_DWORD *)(v26 + 32) & 0x2000000) != 0
        && ((*(_DWORD *)(v26 + 36) & 0x2000) == 0 || *(_DWORD *)(v26 + 24) == 17) )
      {
        if ( v24 && !v24[68] )
          WfpAleQueryEndpointHandle(v24);
        if ( FwppNetBufferListAssociateContext(1LL, v67, (unsigned __int16)v86[0]) )
          v23 = 0;
        v80 = v23;
      }
      goto LABEL_206;
    }
    injectionContext = 0LL;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v26, &v121);
    while ( *(_DWORD *)(v26 + 8) )
      ;
    if ( *(_DWORD *)(v26 + 24) != 6 || (*(_DWORD *)(v26 + 32) & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, v67, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
        goto LABEL_193;
      v69 = (volatile signed __int32 *)injectionContext;
    }
    else
    {
      v69 = *(volatile signed __int32 **)(v26 + 432);
    }
    if ( v69 )
    {
      _InterlockedIncrement(v69 + 86);
      v70 = FwppNetBufferListAssociateContext(1LL, *(_QWORD *)(v102 + 48), (unsigned __int16)v86[0]);
      v23 = v80;
      if ( v70 )
        v23 = 0;
      goto LABEL_194;
    }
LABEL_193:
    v23 = 0;
LABEL_194:
    v80 = v23;
    KeReleaseInStackQueuedSpinLock(&v121);
    if ( v23 != 1 )
      goto LABEL_206;
    v24 = SpinLock;
    goto LABEL_197;
  }
LABEL_206:
  if ( (*(_DWORD *)(v26 + 32) & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint(v26);
    return v23;
  }
LABEL_209:
  if ( !v96 )
    return v23;
  v89 = (volatile signed __int32 *)(v96 + 104);
  v72 = *(_BYTE *)(v96 + 108);
  do
  {
    v74 = *v89 & 3 | (4 * ((unsigned __int32)*v89 >> 2) - 4);
    if ( v72 && ((4 * ((unsigned __int32)*v89 >> 2) - 4) & 0xFFFFFFFC) == 0 )
      v74 |= 2u;
    v73 = *v89;
  }
  while ( v73 != _InterlockedCompareExchange(v89, v74, v73) );
  if ( (v74 & 0xFFFFFFFC) == 0 && ((v74 & 1) == 0 || (v74 & 2) != 0) )
    (*((void (__fastcall **)(_QWORD))v89 + 2))(*((_QWORD *)v89 + 1));
  return v80;
}
