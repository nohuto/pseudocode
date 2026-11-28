/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x1C00109C0
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00397D0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     TlShimReleaseLayerCache @ 0x1C00019C8 (TlShimReleaseLayerCache.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C00107A0 (IpSecTlPacketsOutProcessing.c)
 *     IsActionDrop @ 0x1C0011BD8 (IsActionDrop.c)
 *     ProcessALEForTransportPacket @ 0x1C0011BF0 (ProcessALEForTransportPacket.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     WfpIndicateSendControl @ 0x1C0052B94 (WfpIndicateSendControl.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056D74 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056FBC (WfpShimGetStorageForClassifyValues.c)
 *     WfpHashtableInsert @ 0x1C0057DA8 (WfpHashtableInsert.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     TlShimLookupLayerCache @ 0x1C007DE64 (TlShimLookupLayerCache.c)
 *     WfpRestructureHashtable @ 0x1C00A1FE4 (WfpRestructureHashtable.c)
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 *     TlShimDirectClassify @ 0x1C00BB86C (TlShimDirectClassify.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0131398 (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C0131950 (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0132010 (ProcessOutboundTransportLayerClassify.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0133F60 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpGetConnectionContext @ 0x1C0134050 (WfpGetConnectionContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0134798 (WfpTagAppIdToNblForRio.c)
 *     TlShimPurgeLayerCache @ 0x1C0135CD0 (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013610C (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0137ECC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0137F7C (MarshalOutTransportLayerAuditV2.c)
 *     WfpQueryForSingleProfile @ 0x1C0187AAC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C0187B48 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        IN6_ADDR *a7,
        unsigned __int8 a8,
        volatile signed __int32 *a9,
        int a10,
        unsigned __int8 a11,
        __int64 a12,
        NET_BUFFER_LIST *a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        int a18,
        __int64 a19,
        int a20,
        __int64 a21,
        int a22,
        char a23)
{
  unsigned int v23; // ebx
  int v24; // esi
  __int64 v25; // rdi
  __int64 v26; // rcx
  int v27; // r14d
  int v28; // eax
  unsigned int *v29; // rsi
  unsigned __int16 v30; // r12
  unsigned __int16 v31; // r13
  int v32; // r15d
  __int64 v33; // r11
  __int64 v34; // rax
  __int64 v35; // rsi
  __int64 v36; // rdi
  char *v37; // rbx
  int v38; // edx
  _DWORD *v39; // rcx
  unsigned __int16 v40; // r10
  unsigned int v41; // r8d
  int v42; // ecx
  IN6_ADDR *p_a; // rcx
  __int64 v44; // rcx
  char v45; // r9
  bool v46; // zf
  int v47; // eax
  int *v48; // rdx
  int *v49; // rcx
  int v50; // edx
  int v51; // r13d
  int v52; // edx
  int v53; // r12d
  _DWORD *v54; // r14
  __int64 v55; // rsi
  int v56; // eax
  unsigned __int16 v57; // ax
  unsigned int v58; // r15d
  int OutgoingPhysicalInterfaceForTunnel; // esi
  __int64 v60; // r8
  __int64 v61; // rsi
  unsigned __int16 v62; // si
  _DWORD *v63; // rbx
  __int64 v64; // rsi
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  int v68; // eax
  __int64 v69; // rax
  __int64 v70; // rax
  int v71; // ecx
  __int64 v72; // rax
  int v73; // ecx
  __int64 v74; // rax
  int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // rcx
  NET_BUFFER_LIST *v79; // r15
  int v80; // ecx
  volatile signed __int32 *v81; // r9
  __int64 v82; // rax
  char v84; // r9
  signed __int32 v85; // edx
  unsigned __int32 v86; // ecx
  int v87; // [rsp+88h] [rbp-C8h]
  unsigned int v89; // [rsp+D4h] [rbp-7Ch] BYREF
  __int16 v90; // [rsp+D8h] [rbp-78h]
  int v91; // [rsp+DCh] [rbp-74h]
  unsigned __int16 v92; // [rsp+E0h] [rbp-70h]
  int v93; // [rsp+E4h] [rbp-6Ch]
  _BYTE v94[4]; // [rsp+E8h] [rbp-68h] BYREF
  int v95; // [rsp+ECh] [rbp-64h]
  IN6_ADDR *v96; // [rsp+F0h] [rbp-60h]
  char v97[8]; // [rsp+F8h] [rbp-58h] BYREF
  volatile signed __int32 *v98; // [rsp+100h] [rbp-50h]
  __int64 v99; // [rsp+108h] [rbp-48h] BYREF
  int v100; // [rsp+110h] [rbp-40h] BYREF
  __int64 v101; // [rsp+118h] [rbp-38h]
  _DWORD *v102; // [rsp+120h] [rbp-30h] BYREF
  __int64 v103; // [rsp+128h] [rbp-28h]
  NET_BUFFER_LIST *netBufferList; // [rsp+130h] [rbp-20h]
  __int64 v105; // [rsp+138h] [rbp-18h] BYREF
  int v106; // [rsp+140h] [rbp-10h]
  char v107[4]; // [rsp+144h] [rbp-Ch] BYREF
  __int64 v108; // [rsp+148h] [rbp-8h] BYREF
  int v109; // [rsp+150h] [rbp+0h] BYREF
  __int64 v110; // [rsp+158h] [rbp+8h]
  __int64 v111; // [rsp+160h] [rbp+10h]
  __int64 v112; // [rsp+168h] [rbp+18h]
  int v113; // [rsp+170h] [rbp+20h] BYREF
  __int64 v114; // [rsp+178h] [rbp+28h] BYREF
  int v115; // [rsp+180h] [rbp+30h] BYREF
  int v116; // [rsp+184h] [rbp+34h] BYREF
  __int64 v117; // [rsp+188h] [rbp+38h] BYREF
  __int64 v118; // [rsp+190h] [rbp+40h]
  __int64 v119; // [rsp+198h] [rbp+48h]
  __int64 v120; // [rsp+1A0h] [rbp+50h]
  __int64 v121; // [rsp+1A8h] [rbp+58h]
  __int64 v122; // [rsp+1B0h] [rbp+60h]
  __int64 v123; // [rsp+1B8h] [rbp+68h]
  int v124; // [rsp+1C0h] [rbp+70h] BYREF
  void *v125; // [rsp+1C8h] [rbp+78h] BYREF
  HANDLE injectionContext; // [rsp+1D0h] [rbp+80h] BYREF
  __int64 v127; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v128; // [rsp+1E0h] [rbp+90h] BYREF
  PVOID Context; // [rsp+1E8h] [rbp+98h] BYREF
  _QWORD v130[10]; // [rsp+1F0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+240h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v132; // [rsp+258h] [rbp+108h] BYREF
  _BYTE v133[24]; // [rsp+270h] [rbp+120h] BYREF
  IN6_ADDR a; // [rsp+288h] [rbp+138h] BYREF
  int v135[4]; // [rsp+298h] [rbp+148h] BYREF
  __int64 v136; // [rsp+2A8h] [rbp+158h]
  char v137; // [rsp+2B4h] [rbp+164h]

  v23 = 1;
  v24 = gIPSecRequireSecurityConnectionCount;
  v111 = a5;
  v101 = a6;
  v96 = a7;
  v98 = a9;
  v112 = a12;
  netBufferList = a13;
  v110 = a14;
  v118 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  v93 = a1;
  v103 = a16;
  v25 = 0LL;
  v105 = a16;
  v94[0] = 0;
  v99 = 0LL;
  LOWORD(v91) = 0;
  v117 = 0LL;
  v106 = 0;
  v90 = a4;
  v92 = a3;
  v89 = 1;
  v95 = 1;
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
      goto LABEL_31;
    }
    v26 = 66LL;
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
      goto LABEL_31;
    }
    v26 = 67LL;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(v26) || v24 || a16 && (*(_DWORD *)(a16 + 32) & 0x4000) != 0 || a23 )
  {
LABEL_31:
    v33 = 0LL;
    v108 = 0LL;
    if ( a16 )
    {
      v36 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v37 = (char *)endpointHandleTable + v36;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v36 + 64), &LockHandle);
      v38 = 0;
      if ( *((int *)v37 + 18) >= 0 )
      {
        v39 = v37 + 128;
        do
        {
          while ( *v39 )
            ;
          ++v38;
          v39 += 16;
        }
        while ( v38 <= *((_DWORD *)v37 + 18) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)(a16 + 496),
              *(_QWORD *)((char *)endpointHandleTable + v36 + 424),
              0LL) )
      {
        *(_QWORD *)((char *)endpointHandleTable + v36 + 424) += *(unsigned int *)endpointHandleTable;
        *(_QWORD *)(a16 + 488) = *(_QWORD *)(a16 + 496);
        WfpHashtableInsert((char *)endpointHandleTable + v36 + 384, a16 + 472);
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v36 + 384));
        v103 = a16 + 104;
        WfpAleIncrementWaitRefEx(a16 + 104, 1LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v35 = v105;
      v33 = 0LL;
      v34 = *(_QWORD *)(a16 + 496);
      v103 = v105;
    }
    else
    {
      v34 = 0LL;
      v35 = 0LL;
    }
    v40 = a2;
    v117 = v34;
    if ( !a17 )
    {
      LODWORD(v118) = a18;
      goto LABEL_85;
    }
    v41 = *(_DWORD *)(a17 + 8);
    LODWORD(v118) = v41;
    if ( !v41 )
    {
LABEL_85:
      LODWORD(v120) = a20;
      LODWORD(v122) = a22;
      v119 = a19;
      v121 = a21;
      v102 = (_DWORD *)v33;
      if ( v93 != 6 || a16 && (*(_DWORD *)(a16 + 32) & 0x10) != 0 )
      {
        v51 = a10;
        v53 = a15;
        v55 = v112;
        v109 = v33;
        v23 = ProcessALEForTransportPacket(
                (unsigned int)&v105,
                v93,
                v40,
                v92,
                v90,
                (__int64)&v99,
                (__int64)&v109,
                v101,
                (_DWORD)v96,
                v33,
                (__int64)v98,
                v112,
                (__int64)netBufferList,
                v110,
                v33,
                a11,
                a8,
                v33,
                a15,
                a10,
                v33,
                v33,
                (__int64)&v117,
                v33,
                (__int64)&v108,
                (__int64)&v102);
        if ( v23 == 1 && (v93 == 1 || v93 == 58) )
          v23 = WfpIndicateSendControl(
                  a2,
                  v109,
                  v101,
                  (_DWORD)v98,
                  (__int64)v96,
                  a11,
                  SBYTE4(v99),
                  SBYTE5(v99),
                  a15,
                  *(_DWORD *)(*(_QWORD *)(v101 + 8) + 8LL),
                  a10,
                  v55,
                  (__int64)netBufferList,
                  (__int64)&v117);
        v35 = v105;
        v54 = v102;
        v103 = v105;
        v89 = v23;
        if ( v93 != 6 )
          goto LABEL_105;
      }
      else
      {
        v51 = a10;
        v52 = v33;
        v53 = a15;
        if ( v40 != 2 )
          v52 = 41;
        v89 = ProcessAleForTcpFastPath(
                a16,
                v52,
                v40,
                v101,
                (__int64)v96,
                v92,
                v90,
                1,
                0,
                v33,
                a15,
                (__int64)v98,
                a10,
                v112,
                (__int64)netBufferList,
                (__int64)&v117,
                v33,
                a11,
                (__int64)&v102);
        v23 = v89;
        if ( a16 )
        {
          v54 = v102;
        }
        else
        {
          v124 = 0;
          v116 = 0;
          WfpGetConnectionContext(
            (unsigned int)&v105,
            6,
            a2,
            v101,
            v92,
            v90,
            (_DWORD)v96,
            (__int64)netBufferList,
            v110,
            a8,
            1,
            0,
            (__int64)&v108,
            (__int64)&v124,
            (__int64)&v116,
            (__int64)&v99,
            (__int64)v107);
          v35 = v105;
          v103 = v105;
          if ( !v105 )
          {
            v54 = v102;
            v25 = 0LL;
            goto LABEL_106;
          }
          v54 = (_DWORD *)(v105 + 328);
          v102 = (_DWORD *)(v105 + 328);
        }
        if ( !(unsigned int)IsActionDrop(v89) )
        {
          v23 = WfpTlShimInspectStreamPacket(a16, 0, v111, a15);
          v89 = v23;
        }
      }
      if ( !v35 || (*(_DWORD *)(v35 + 32) & 0x10) == 0 )
      {
        v25 = v35;
        goto LABEL_106;
      }
LABEL_105:
      v25 = v108;
LABEL_106:
      if ( (unsigned int)IsActionDrop(v23) )
      {
LABEL_131:
        v31 = v91;
        v32 = v95;
        v30 = a2;
        v29 = (unsigned int *)v96;
LABEL_132:
        v27 = v93;
        goto LABEL_133;
      }
      v56 = 16;
      if ( a2 != 2 )
        LOWORD(v56) = 18;
      v91 = v56;
      if ( v35 && v25 && (*(_DWORD *)(v35 + 36) & 0x200000) != 0 && (*(_DWORD *)(v25 + 36) & 0x400000) == 0 )
      {
        v57 = FamilyToLayerIdOutboundTransport();
        WfpTagAppIdToNblForRio(v57, v35, netBufferList);
        _InterlockedOr((volatile signed __int32 *)(v25 + 36), 0x400000u);
        _InterlockedAnd((volatile signed __int32 *)(v35 + 36), 0xFFDFFFFF);
        v23 = v89;
        v54 = v102;
        v103 = v105;
      }
      Context = 0LL;
      v58 = 0;
      if ( *(_DWORD *)(*((_QWORD *)v98 + 5) + 20LL) == 131 )
      {
        if ( v112 )
        {
          OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                 (_DWORD)v98,
                                                 v101,
                                                 0,
                                                 v112,
                                                 (__int64)&Context,
                                                 0LL);
          if ( Context )
          {
            v58 = *((_DWORD *)Context + 12);
            IppDereferenceInterface(Context);
          }
          if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
          {
            LOBYTE(v60) = 1;
            IppResolveNeighbor(v112, 0LL, v60);
          }
          if ( !v58 && *(_DWORD *)(*((_QWORD *)v98 + 5) + 24LL) == 14 )
            v58 = WfpQueryForSingleProfile();
        }
      }
      else
      {
        v58 = *((_DWORD *)v98 + 12);
      }
      if ( v25 )
      {
        if ( *(_QWORD *)(v25 + 312) )
        {
          v114 = TlShimLookupLayerCache(v25, (unsigned __int16)v91, v58);
          v61 = v114;
          if ( v114 )
          {
            KfdGetLayerCacheEpoch((unsigned __int16)v91, v54);
            if ( *v54 == *(_DWORD *)(v61 + 44) )
            {
              if ( (unsigned __int8)TlShimDirectClassify(
                                      v25,
                                      a2,
                                      v61,
                                      v93,
                                      v92,
                                      v90,
                                      0LL,
                                      v111,
                                      v53,
                                      0,
                                      0,
                                      (__int64)&v89) )
              {
                TlShimReleaseLayerCache(&v114);
                v23 = v89;
                goto LABEL_131;
              }
              TlShimPurgeLayerCache(v25, v61);
              TlShimReleaseLayerCache(&v114);
              v23 = v89;
            }
            else
            {
              TlShimPurgeLayerCache(v25, v61);
              TlShimReleaseLayerCache(&v114);
            }
          }
        }
      }
      v62 = v91;
      if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v91) )
        goto LABEL_131;
      if ( v54 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v62, v54) )
      {
        v27 = v93;
        v32 = v95;
        v31 = v91;
        v30 = a2;
        v29 = (unsigned int *)v96;
        goto LABEL_133;
      }
      if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v127, &v125, v94, v97) )
      {
        v23 = 0;
        v89 = 0;
        goto LABEL_131;
      }
      v63 = v125;
      memset(v125, 0, 0x250uLL);
      *v63 |= 0x40u;
      v63[1] |= 1u;
      v64 = v103;
      if ( v103 && *(_DWORD *)(v103 + 640) == 1 )
        v63[1] |= 0x80000u;
      *v63 |= 0x400u;
      v65 = v101;
      v63[11] = v53;
      *v63 |= 0x880u;
      v63[20] = ***(_DWORD ***)(v65 + 8);
      v66 = v117;
      *v63 |= 0x8000u;
      *((_QWORD *)v63 + 14) = v66;
      v67 = v123;
      if ( v123 )
      {
        *v63 |= 0x4000000u;
        *((_QWORD *)v63 + 24) = v67;
      }
      v68 = v118;
      if ( (_DWORD)v118 )
      {
        *v63 |= 0x20000u;
        v63[30] = v68;
      }
      v69 = v119;
      if ( v119 )
      {
        *v63 |= 0x10000u;
        *((_QWORD *)v63 + 16) = v69;
        v63[34] = v120;
      }
      v70 = v121;
      if ( v121 )
      {
        *v63 |= 0x800000u;
        *((_QWORD *)v63 + 18) = v70;
        v63[38] = v122;
      }
      v30 = a2;
      if ( a2 == 2 )
      {
        if ( v93 != 1 )
          goto LABEL_163;
        if ( BYTE4(v99) > 0x11u )
          goto LABEL_163;
        v71 = 155905;
        if ( !_bittest(&v71, BYTE4(v99)) )
          goto LABEL_163;
      }
      else if ( a2 != 23 || v93 != 58 || (unsigned __int8)(BYTE4(v99) + 0x80) > 1u )
      {
        goto LABEL_163;
      }
      *v63 |= 0x8000000u;
      v63[50] = v99;
LABEL_163:
      if ( v64 )
      {
        v128 = 0LL;
        if ( !KfdAleAcquireFlowHandleForFlow(v64, v108, &v128) )
        {
          *v63 |= 2u;
          *((_QWORD *)v63 + 4) = v128;
          KfdAleReleaseFlowHandleForFlow(v64);
        }
        v72 = v108;
        if ( v108 )
        {
          if ( *(_BYTE *)(v108 + 453) == 1 )
            v63[1] |= 0x40u;
          if ( *(_BYTE *)(v72 + 453) == 2 )
            v63[1] |= 0x80u;
        }
        v73 = v106;
        if ( (*(_BYTE *)(v64 + 32) & 0x10) != 0 )
          v73 = 16;
        v106 = v73;
      }
      v29 = (unsigned int *)v96;
      v87 = v51;
      v31 = v91;
      v89 = ProcessOutboundTransportLayerClassify(
              v25,
              v127,
              (_DWORD)v63,
              (_DWORD)v54,
              v91,
              v93,
              a2,
              v92,
              v90,
              v101,
              (__int64)v96,
              a8,
              (__int64)&v99,
              (__int64)netBufferList,
              a11,
              v58,
              *((_DWORD *)v98 + 2),
              v87,
              *(_DWORD *)(*((_QWORD *)v98 + 5) + 20LL),
              *(_DWORD *)(*((_QWORD *)v98 + 5) + 24LL),
              v106);
      v23 = v89;
      WfpShimReturnStorageForClassifyValues(&v127, &v125, v94, v97);
      v32 = 0;
      goto LABEL_132;
    }
    if ( a2 == 23 )
    {
      if ( v96->u.Byte[0] == 0xFF )
      {
        v42 = v96->u.Byte[1] & 0xF;
      }
      else
      {
        p_a = v96;
        if ( ((unsigned __int8)v96 & 1) != 0 )
        {
          p_a = &a;
          a = *v96;
        }
        if ( p_a->u.Byte[0] == 0xFE && (p_a->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(p_a) )
        {
          v42 = 2;
        }
        else if ( v45 == -2 && (*(_BYTE *)(v44 + 1) & 0xC0) == 0xC0 )
        {
          v42 = 5;
        }
        else
        {
          v42 = 14;
        }
      }
      if ( v96->u.Word[0]
        || v96->u.Word[1]
        || v96->u.Word[2]
        || v96->u.Word[3]
        || v96->u.Word[4]
        || v96->u.Word[5]
        || v96->u.Word[6] )
      {
        goto LABEL_80;
      }
      v46 = v96->u.Word[7] == 256;
LABEL_79:
      if ( v46 )
      {
LABEL_81:
        v41 = v33;
        LODWORD(v118) = v33;
LABEL_82:
        if ( v41 >> 28 == v42 )
          LODWORD(v118) = v41 & 0xFFFFFFF;
        goto LABEL_85;
      }
LABEL_80:
      if ( v42 != 14 )
        goto LABEL_82;
      goto LABEL_81;
    }
    v47 = *(_DWORD *)v96->u.Byte;
    v100 = v47;
    if ( v47 != -1 )
    {
      v48 = &v100;
      v49 = &v100;
      if ( (v47 & 0xF0) == 0xE0 )
      {
        if ( ((unsigned __int8)&v100 & 3) != 0 )
        {
          v115 = v47;
          v49 = &v115;
        }
        v50 = *v49;
        if ( (*v49 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v50 == 0xFFEF )
          {
            v42 = 4;
          }
          else
          {
            v42 = 14;
            if ( (_BYTE)v50 == 0xEF )
              v42 = 5;
          }
          goto LABEL_78;
        }
      }
      else
      {
        if ( ((unsigned __int8)&v100 & 3) != 0 )
        {
          v113 = v47;
          v48 = &v113;
        }
        if ( (unsigned __int16)*v48 != 0xFEA9 )
        {
          v42 = 14;
          if ( (unsigned __int8)*v48 != 127 )
            goto LABEL_78;
        }
      }
    }
    v42 = 2;
LABEL_78:
    v46 = v96->u.Byte[0] == 127;
    goto LABEL_79;
  }
  v27 = v93;
  v108 = 0LL;
  if ( v93 == 6 )
  {
    if ( !a16 || (v28 = *(_DWORD *)(a16 + 32), (v28 & 0x10) != 0) )
    {
      v29 = (unsigned int *)v96;
      v32 = 1;
      v30 = a2;
      v31 = v91;
    }
    else
    {
      v29 = (unsigned int *)v96;
      v30 = a2;
      v31 = v91;
      if ( (v28 & 0x200) != 0 )
        v25 = a16;
      v32 = 1;
    }
  }
  else
  {
    v31 = v91;
    v32 = 1;
    v30 = a2;
    v29 = (unsigned int *)v96;
  }
LABEL_133:
  if ( (unsigned int)IsActionDrop(v23) )
    goto LABEL_197;
  v23 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
  {
    memset(v130, 0, sizeof(v130));
    v130[4] = v111;
    v130[2] = v25;
    LOWORD(v130[5]) = v30;
    v130[1] = *(_QWORD *)(v111 + 48);
    LOWORD(v130[0]) = 79;
    WORD1(v130[5]) = v92;
    WORD2(v130[5]) = v90;
    LODWORD(v130[6]) = v27;
    if ( v25 )
    {
      if ( *(_DWORD *)(v25 + 24) != 6 || (v74 = v25, (*(_DWORD *)(v25 + 32) & 0x10) != 0) )
        v74 = *(_QWORD *)(v25 + 456);
      if ( v74 && *(_DWORD *)(v74 + 640) == 1 )
        LODWORD(v130[8]) |= 2u;
    }
    v75 = KfdClassify2(v130, v135);
    if ( v75 )
    {
      if ( v75 < 0 )
        goto LABEL_191;
    }
    else
    {
      if ( v135[0] == 4097 )
      {
        v23 = 2 * (v137 & 1);
        goto LABEL_191;
      }
      v23 = 1;
    }
    if ( v135[0] != 4097 )
      goto LABEL_196;
LABEL_191:
    WfpAcquireSpinLock(&gWfpAudit, v133);
    memset(&dword_1C01BBD08, 0, 0x2E0uLL);
    qword_1C01BBE20 = v136;
    word_1C01BBE60 = 16;
    dword_1C01BBD08 = 1;
    qword_1C01BBE10 = LOWORD(v130[0]);
    dword_1C01BBE28 = 5152;
    byte_1C01BBFC8 = 1;
    if ( LOWORD(v130[0]) == 78 )
    {
      MarshalInTransportLayerAuditV2(v130, &dword_1C01BBD08);
    }
    else if ( LOWORD(v130[0]) == 79 )
    {
      MarshalOutTransportLayerAuditV2(v130, &dword_1C01BBD08);
    }
    KfdAuditEvent(&dword_1C01BBD08);
    KfdDiagnoseEvent(&dword_1C01BBD08, v76, v77);
    WfpReleaseSmallWriteLock(v78, v133);
    goto LABEL_196;
  }
  v23 = 1;
LABEL_196:
  v89 = v23;
LABEL_197:
  v46 = v32 == 0;
  v79 = netBufferList;
  if ( !v46 )
  {
    v80 = 0;
    if ( v30 != 2 )
      v80 = 41;
    v23 = IpSecTlPacketsOutProcessing(v80, v101, v29, v27, v92, v90, (__int64)netBufferList, v23, v25);
    v89 = v23;
  }
  if ( !v25 )
    goto LABEL_227;
  if ( a11 && (*(_DWORD *)(v25 + 32) & 0x200000) == 0 && v23 == 1 )
  {
    injectionContext = 0LL;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v25, &v132);
    while ( *(_DWORD *)(v25 + 8) )
      ;
    if ( (*(_DWORD *)(v25 + 36) & 0x2000) != 0 )
    {
      if ( *(_DWORD *)(v25 + 24) != 6 || (*(_DWORD *)(v25 + 32) & 0x10) != 0 )
      {
        if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, v79, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
        {
LABEL_215:
          v23 = 0;
          v89 = 0;
LABEL_223:
          KeReleaseInStackQueuedSpinLock(&v132);
          goto LABEL_224;
        }
        v81 = (volatile signed __int32 *)injectionContext;
      }
      else
      {
        v81 = *(volatile signed __int32 **)(v25 + 416);
      }
      if ( !v81 )
        goto LABEL_215;
      _InterlockedIncrement(v81 + 86);
      if ( FwppNetBufferListAssociateContext(
             1LL,
             *(_QWORD *)(v111 + 48),
             v31,
             v81,
             5LL,
             0LL,
             0LL,
             0LL,
             TlShimNblEventNotifyFn,
             0) )
      {
        goto LABEL_215;
      }
    }
    if ( (*(_DWORD *)(v25 + 32) & 0x2000000) != 0
      && ((*(_DWORD *)(v25 + 36) & 0x2000) == 0 || *(_DWORD *)(v25 + 24) == 17) )
    {
      HIDWORD(v110) = (*(_DWORD *)(v105 + 36) >> 1) & 0x40000000;
      LODWORD(v110) = *(_DWORD *)(*(_QWORD *)(v105 + 448) + 152LL);
      v82 = FwppNetBufferListAssociateContext(1LL, v79, v31, v110, 4LL, 0LL, 0LL, 0LL, TlShimNblEventNotifyFn, 0);
      v23 = v89;
      if ( v82 )
        v23 = 0;
      v89 = v23;
    }
    else
    {
      v23 = v89;
    }
    goto LABEL_223;
  }
LABEL_224:
  if ( (*(_DWORD *)(v25 + 32) & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint(v25);
    return v23;
  }
LABEL_227:
  if ( !v108 )
    return v23;
  v98 = (volatile signed __int32 *)(v108 + 104);
  v84 = *(_BYTE *)(v108 + 108);
  do
  {
    v86 = *v98 & 3 | (4 * ((unsigned __int32)*v98 >> 2) - 4);
    if ( v84 && ((4 * ((unsigned __int32)*v98 >> 2) - 4) & 0xFFFFFFFC) == 0 )
      v86 |= 2u;
    v85 = *v98;
  }
  while ( v85 != _InterlockedCompareExchange(v98, v86, v85) );
  if ( (v86 & 0xFFFFFFFC) == 0 && ((v86 & 1) == 0 || (v86 & 2) != 0) )
    (*((void (__fastcall **)(_QWORD))v98 + 2))(*((_QWORD *)v98 + 1));
  return v89;
}
