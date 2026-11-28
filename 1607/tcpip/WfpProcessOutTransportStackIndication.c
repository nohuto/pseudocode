/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x1C002D2E0
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     TlShimLookupLayerCache @ 0x1C001DF4C (TlShimLookupLayerCache.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     WfpIndicateSendControl @ 0x1C002AD2C (WfpIndicateSendControl.c)
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C002EE50 (IpSecTlPacketsOutProcessing.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     TlShimReleaseLayerCache @ 0x1C007718C (TlShimReleaseLayerCache.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0077D30 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0077E64 (WfpShimGetStorageForClassifyValues.c)
 *     IsActionDrop @ 0x1C007A034 (IsActionDrop.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00957B4 (WfpAcquireSpinLock.c)
 *     TlShimDirectClassify @ 0x1C00C4024 (TlShimDirectClassify.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C013940C (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C01399C4 (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C013A084 (ProcessOutboundTransportLayerClassify.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C013C0A4 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpGetConnectionContext @ 0x1C013C194 (WfpGetConnectionContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1C013C8E8 (WfpTagAppIdToNblForRio.c)
 *     TlShimPurgeLayerCache @ 0x1C013DF64 (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013E3A0 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C01401C0 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0140270 (MarshalOutTransportLayerAuditV2.c)
 *     WfpQueryForSingleProfile @ 0x1C0197350 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01973EC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        unsigned int a1,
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
  unsigned int v23; // r12d
  PKSPIN_LOCK v24; // rdi
  int v25; // ebx
  __int64 v26; // r14
  _DWORD *v27; // r11
  __int64 v28; // rdi
  char *v29; // rbx
  int v30; // edx
  _DWORD *v31; // rax
  __int64 v32; // rax
  IN6_ADDR *v33; // r10
  unsigned int v34; // r8d
  unsigned __int16 v35; // si
  int v36; // eax
  int *v37; // rdx
  int *v38; // rcx
  int v39; // ecx
  unsigned int v40; // edi
  int v41; // r13d
  int v42; // r12d
  unsigned int v43; // ebx
  _DWORD *v44; // r15
  int v45; // eax
  int v46; // esi
  unsigned __int8 v47; // r14
  unsigned __int16 v48; // r13
  int v49; // r15d
  int v50; // ecx
  bool v51; // zf
  NET_BUFFER_LIST *v52; // rsi
  char v53; // r9
  signed __int32 v54; // edx
  unsigned __int32 v55; // ecx
  PKSPIN_LOCK v57; // rax
  int v58; // eax
  IN6_ADDR *v59; // rcx
  __int64 v60; // rcx
  char v61; // r9
  unsigned __int16 v62; // bx
  int v63; // edx
  int IsLayerEmpty; // eax
  int v65; // eax
  int v66; // edx
  unsigned __int16 v67; // ax
  int OutgoingPhysicalInterfaceForTunnel; // r14d
  volatile signed __int32 *v69; // r14
  _DWORD *v70; // rbx
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rax
  int v74; // eax
  __int64 v75; // rax
  __int64 v76; // rax
  int v77; // ecx
  PKSPIN_LOCK v78; // rax
  int v79; // eax
  __int64 v80; // rcx
  volatile signed __int32 *v81; // r9
  __int64 v82; // rax
  int v83; // [rsp+78h] [rbp-D8h]
  int v84; // [rsp+88h] [rbp-C8h]
  unsigned int v88; // [rsp+D8h] [rbp-78h] BYREF
  _BYTE v89[4]; // [rsp+DCh] [rbp-74h] BYREF
  unsigned int v90; // [rsp+E0h] [rbp-70h]
  int v91; // [rsp+E4h] [rbp-6Ch]
  _BYTE v92[4]; // [rsp+E8h] [rbp-68h] BYREF
  int v93; // [rsp+ECh] [rbp-64h]
  __int64 v94; // [rsp+F0h] [rbp-60h]
  volatile signed __int32 *v95; // [rsp+F8h] [rbp-58h]
  int v96; // [rsp+100h] [rbp-50h] BYREF
  __int64 v97; // [rsp+108h] [rbp-48h] BYREF
  __int64 v98; // [rsp+110h] [rbp-40h] BYREF
  _DWORD *v99; // [rsp+118h] [rbp-38h] BYREF
  IN6_ADDR *a; // [rsp+120h] [rbp-30h]
  __int64 v101; // [rsp+128h] [rbp-28h]
  NET_BUFFER_LIST *netBufferList; // [rsp+130h] [rbp-20h]
  char v103[8]; // [rsp+138h] [rbp-18h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+140h] [rbp-10h] BYREF
  int v105; // [rsp+148h] [rbp-8h] BYREF
  int v106; // [rsp+14Ch] [rbp-4h]
  __int64 v107; // [rsp+150h] [rbp+0h]
  __int64 v108; // [rsp+158h] [rbp+8h]
  __int64 v109; // [rsp+160h] [rbp+10h]
  int v110; // [rsp+168h] [rbp+18h] BYREF
  int v111; // [rsp+16Ch] [rbp+1Ch] BYREF
  int v112; // [rsp+170h] [rbp+20h] BYREF
  int v113; // [rsp+174h] [rbp+24h] BYREF
  volatile signed __int32 *v114; // [rsp+178h] [rbp+28h] BYREF
  _QWORD v115[7]; // [rsp+180h] [rbp+30h] BYREF
  PVOID Context; // [rsp+1B8h] [rbp+68h] BYREF
  __int64 v117; // [rsp+1C0h] [rbp+70h] BYREF
  void *v118; // [rsp+1C8h] [rbp+78h] BYREF
  __int64 v119; // [rsp+1D0h] [rbp+80h] BYREF
  HANDLE injectionContext; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v121; // [rsp+1E0h] [rbp+90h]
  int v122[2]; // [rsp+1E8h] [rbp+98h]
  _QWORD v123[10]; // [rsp+1F0h] [rbp+A0h] BYREF
  _BYTE v124[24]; // [rsp+240h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v125; // [rsp+258h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+270h] [rbp+120h] BYREF
  IN6_ADDR v127; // [rsp+288h] [rbp+138h] BYREF
  int v128[4]; // [rsp+298h] [rbp+148h] BYREF
  __int64 v129; // [rsp+2A8h] [rbp+158h]
  char v130; // [rsp+2B4h] [rbp+164h]

  v23 = a1;
  v24 = 0LL;
  v109 = a5;
  v101 = a6;
  a = a7;
  v95 = a9;
  v107 = a12;
  netBufferList = a13;
  v108 = a14;
  v90 = a1;
  v121 = a21;
  *(_QWORD *)v122 = a16;
  v89[0] = 0;
  v97 = 0LL;
  LOWORD(v91) = 0;
  v93 = 1;
  memset(v115, 0, sizeof(v115));
  v106 = 0;
  v25 = gIPSecRequireSecurityConnectionCount;
  v26 = a16;
  v94 = a16;
  v98 = a16;
  if ( a2 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
      goto LABEL_5;
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_5;
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) )
      goto LABEL_5;
    if ( !(unsigned int)KfdIsLayerEmpty(44LL) )
      goto LABEL_5;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    if ( !IsLayerEmpty
      || !(unsigned int)KfdIsLayerEmpty(24LL)
      || !(unsigned int)KfdIsLayerEmpty(70LL)
      || !(unsigned int)KfdIsLayerEmpty(32LL)
      || !(unsigned int)KfdIsLayerEmpty(66LL)
      || v25 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_5;
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_5;
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
      goto LABEL_5;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_5;
    v65 = KfdIsLayerEmpty(54LL);
    if ( !v65
      || !(unsigned int)KfdIsLayerEmpty(26LL)
      || !(unsigned int)KfdIsLayerEmpty(71LL)
      || !(unsigned int)KfdIsLayerEmpty(34LL)
      || !(unsigned int)KfdIsLayerEmpty(67LL)
      || v25 )
    {
      goto LABEL_5;
    }
  }
  if ( (!a16 || (*(_DWORD *)(a16 + 32) & 0x4000) == 0) && !a23 )
  {
    SpinLock = 0LL;
    if ( v23 == 6 && a16 )
    {
      v35 = a2;
      v47 = a11;
      v48 = a3;
      if ( (*(_DWORD *)(a16 + 32) & 0x210) == 0x200 )
        v24 = (PKSPIN_LOCK)a16;
    }
    else
    {
      v48 = a3;
      v47 = a11;
      v35 = a2;
    }
    v49 = v93;
    goto LABEL_47;
  }
LABEL_5:
  v27 = 0LL;
  SpinLock = 0LL;
  if ( a16 )
  {
    v28 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v29 = (char *)endpointHandleTable + v28;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v28 + 64), &LockHandle);
    v30 = 0;
    if ( *((int *)v29 + 18) >= 0 )
    {
      v31 = v29 + 128;
      do
      {
        while ( *v31 )
          ;
        ++v30;
        v31 += 16;
      }
      while ( v30 <= *((_DWORD *)v29 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(a16 + 496),
            *(_QWORD *)((char *)endpointHandleTable + v28 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v28 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(a16 + 488) = *(_QWORD *)(a16 + 496);
      WfpHashtableInsert(
        (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v28 + 384),
        (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a16 + 472));
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v28 + 384));
      v94 = a16 + 104;
      WfpAleIncrementWaitRefEx(a16 + 104, 1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v26 = v98;
    v27 = 0LL;
    v32 = *(_QWORD *)(a16 + 496);
    v94 = v98;
  }
  else
  {
    v32 = 0LL;
  }
  v33 = a;
  v115[0] = v32;
  if ( !a17 )
  {
    v35 = a2;
    LODWORD(v115[1]) = a18;
    goto LABEL_28;
  }
  v34 = *(_DWORD *)(a17 + 8);
  v35 = a2;
  LODWORD(v115[1]) = v34;
  if ( v34 )
  {
    if ( a2 == 23 )
    {
      if ( a->u.Byte[0] == 0xFF )
      {
        v39 = a->u.Byte[1] & 0xF;
      }
      else
      {
        v59 = a;
        if ( ((unsigned __int8)a & 1) != 0 )
        {
          v59 = &v127;
          v127 = *a;
        }
        if ( v59->u.Byte[0] == 0xFE && (v59->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v59) )
        {
          v39 = 2;
        }
        else if ( v61 == -2 && (*(_BYTE *)(v60 + 1) & 0xC0) == 0xC0 )
        {
          v39 = 5;
        }
        else
        {
          v39 = 14;
        }
      }
      if ( v33->u.Word[0]
        || v33->u.Word[1]
        || v33->u.Word[2]
        || v33->u.Word[3]
        || v33->u.Word[4]
        || v33->u.Word[5]
        || v33->u.Word[6]
        || v33->u.Word[7] != 256 )
      {
LABEL_24:
        if ( v39 != 14 )
          goto LABEL_26;
      }
LABEL_25:
      v34 = (unsigned int)v27;
      LODWORD(v115[1]) = (_DWORD)v27;
LABEL_26:
      if ( v34 >> 28 == v39 )
        LODWORD(v115[1]) = v34 & 0xFFFFFFF;
      goto LABEL_28;
    }
    v36 = *(_DWORD *)a->u.Byte;
    v96 = v36;
    if ( v36 != -1 )
    {
      v37 = &v96;
      v38 = &v96;
      if ( (v36 & 0xF0) == 0xE0 )
      {
        if ( ((unsigned __int8)&v96 & 3) != 0 )
        {
          v110 = v36;
          v38 = &v110;
        }
        v63 = *v38;
        if ( (*v38 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v63 == 0xFFEF )
          {
            v39 = 4;
          }
          else
          {
            v39 = 14;
            if ( (_BYTE)v63 == 0xEF )
              v39 = 5;
          }
LABEL_23:
          if ( a->u.Byte[0] != 127 )
            goto LABEL_24;
          goto LABEL_25;
        }
      }
      else
      {
        if ( ((unsigned __int8)&v96 & 3) != 0 )
        {
          v111 = v36;
          v37 = &v111;
        }
        if ( (unsigned __int8)*v37 != 127 && (unsigned __int16)*v37 != 0xFEA9 )
        {
          v39 = 14;
          goto LABEL_23;
        }
      }
    }
    v39 = 2;
    goto LABEL_23;
  }
LABEL_28:
  v40 = v23;
  LODWORD(v115[3]) = a20;
  v115[4] = v121;
  LODWORD(v115[5]) = a22;
  v115[2] = a19;
  v99 = v27;
  if ( v23 != 6 || a16 && (*(_DWORD *)(a16 + 32) & 0x10) != 0 )
  {
    v41 = a10;
    v42 = a15;
    v105 = (int)v27;
    v43 = ProcessALEForTransportPacket(
            &v98,
            v40,
            v35,
            a3,
            a4,
            &v97,
            &v105,
            v101,
            v33,
            v27,
            v95,
            v107,
            netBufferList,
            v108,
            (_DWORD)v27,
            a11,
            a8,
            (_DWORD)v27,
            a15,
            a10,
            (_DWORD)v27,
            v27,
            v115,
            (_DWORD)v27,
            &SpinLock,
            &v99);
    if ( v43 == 1 && (v40 == 1 || v40 == 58) )
      v43 = WfpIndicateSendControl(
              v35,
              v105,
              v101,
              (__int64)v95,
              (unsigned int *)a->u.Byte,
              a11,
              BYTE4(v97),
              BYTE5(v97),
              a15,
              *(_DWORD *)(*(_QWORD *)(v101 + 8) + 8LL),
              a10,
              v107,
              (__int64)netBufferList,
              (__int64)v115);
    v26 = v98;
    v44 = v99;
    v94 = v98;
    v88 = v43;
    if ( v40 != 6 )
      goto LABEL_33;
    goto LABEL_157;
  }
  v66 = (int)v27;
  v41 = a10;
  v42 = a15;
  if ( v35 != 2 )
    v66 = 41;
  v88 = ProcessAleForTcpFastPath(
          a16,
          v66,
          v35,
          v101,
          (__int64)v33,
          a3,
          a4,
          1,
          0,
          (_DWORD)v27,
          a15,
          (__int64)v95,
          a10,
          v107,
          (__int64)netBufferList,
          (__int64)v115,
          (_DWORD)v27,
          a11,
          (__int64)&v99);
  v43 = v88;
  if ( a16 )
  {
    v44 = v99;
LABEL_155:
    if ( !(unsigned int)IsActionDrop(v88) )
    {
      v43 = WfpTlShimInspectStreamPacket(v122[0], 0, v109, a15);
      v88 = v43;
    }
LABEL_157:
    if ( !v26 || (*(_DWORD *)(v26 + 32) & 0x10) == 0 )
      goto LABEL_159;
LABEL_33:
    v24 = SpinLock;
    goto LABEL_34;
  }
  v113 = 0;
  v112 = 0;
  WfpGetConnectionContext(
    (unsigned int)&v98,
    6,
    v35,
    v101,
    a3,
    a4,
    (_DWORD)a,
    a11,
    (__int64)netBufferList,
    v108,
    a8,
    1,
    0,
    (__int64)&SpinLock,
    (__int64)&v113,
    (__int64)&v112,
    (__int64)&v97,
    (__int64)v103);
  v26 = v98;
  v94 = v98;
  if ( v98 )
  {
    v44 = (_DWORD *)(v98 + 328);
    v99 = (_DWORD *)(v98 + 328);
    goto LABEL_155;
  }
  v44 = v99;
LABEL_159:
  v24 = (PKSPIN_LOCK)v26;
LABEL_34:
  if ( v43 != 1 )
  {
LABEL_117:
    v47 = a11;
    goto LABEL_51;
  }
  v45 = 16;
  if ( v35 != 2 )
    LOWORD(v45) = 18;
  v91 = v45;
  if ( v26 && v24 && (*(_DWORD *)(v26 + 36) & 0x200000) != 0 && (*((_DWORD *)v24 + 9) & 0x400000) == 0 )
  {
    v67 = FamilyToLayerIdOutboundTransport(v35);
    WfpTagAppIdToNblForRio(v67, v26, netBufferList);
    _InterlockedOr((volatile signed __int32 *)v24 + 9, 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)(v26 + 36), 0xFFDFFFFF);
    v26 = v98;
    v43 = v88;
    v44 = v99;
    v94 = v98;
  }
  Context = 0LL;
  v46 = 0;
  if ( *(_DWORD *)(*((_QWORD *)v95 + 5) + 20LL) == 131 )
  {
    if ( v107 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v95,
                                             v101,
                                             0,
                                             v107,
                                             (__int64)&Context,
                                             0LL);
      if ( Context )
      {
        v46 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        IppResolveNeighbor(v107, 0LL, 1);
      if ( !v46 && *(_DWORD *)(*((_QWORD *)v95 + 5) + 24LL) == 14 )
        v46 = WfpQueryForSingleProfile();
      v26 = v94;
    }
  }
  else
  {
    v46 = *((_DWORD *)v95 + 12);
  }
  if ( v24 && v24[39] )
  {
    v114 = TlShimLookupLayerCache((__int64)v24, v91, v46);
    v69 = v114;
    if ( v114 )
    {
      KfdGetLayerCacheEpoch((unsigned __int16)v91, v44);
      if ( *v44 == *((_DWORD *)v69 + 11) )
      {
        if ( (unsigned __int8)TlShimDirectClassify(
                                (_DWORD)v24,
                                a2,
                                (_DWORD)v69,
                                v90,
                                a3,
                                a4,
                                0LL,
                                v109,
                                v42,
                                0,
                                0,
                                (__int64)&v88) )
        {
          TlShimReleaseLayerCache(&v114);
          v43 = v88;
LABEL_45:
          v23 = v90;
          v35 = a2;
          v47 = a11;
          v48 = a3;
          v49 = v93;
          goto LABEL_46;
        }
        TlShimPurgeLayerCache(v24, v69);
        TlShimReleaseLayerCache(&v114);
        v43 = v88;
      }
      else
      {
        TlShimPurgeLayerCache(v24, v69);
        TlShimReleaseLayerCache(&v114);
      }
    }
    v26 = v94;
  }
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v91)
    || v44 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v91, v44) )
  {
    goto LABEL_45;
  }
  if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v119, &v118, v89, v92) )
  {
    v35 = a2;
    v43 = 0;
    goto LABEL_117;
  }
  v70 = v118;
  memset(v118, 0, 0x250uLL);
  *v70 |= 0x40u;
  v70[1] |= 1u;
  if ( v26 && *(_DWORD *)(v26 + 640) == 1 )
    v70[1] |= 0x80000u;
  *v70 |= 0x400u;
  v71 = v101;
  v70[11] = v42;
  *v70 |= 0x880u;
  v70[20] = ***(_DWORD ***)(v71 + 8);
  v72 = v115[0];
  *v70 |= 0x8000u;
  *((_QWORD *)v70 + 14) = v72;
  v73 = v115[6];
  if ( v115[6] )
  {
    *v70 |= 0x4000000u;
    *((_QWORD *)v70 + 24) = v73;
  }
  v74 = v115[1];
  if ( LODWORD(v115[1]) )
  {
    *v70 |= 0x20000u;
    v70[30] = v74;
  }
  v75 = v115[2];
  if ( v115[2] )
  {
    *v70 |= 0x10000u;
    *((_QWORD *)v70 + 16) = v75;
    v70[34] = v115[3];
  }
  v76 = v115[4];
  if ( v115[4] )
  {
    *v70 |= 0x800000u;
    *((_QWORD *)v70 + 18) = v76;
    v70[38] = v115[5];
  }
  v23 = v90;
  if ( a2 == 2 )
  {
    if ( v90 != 1 )
      goto LABEL_203;
    if ( BYTE4(v97) > 0x11u )
      goto LABEL_203;
    v77 = 155905;
    if ( !_bittest(&v77, BYTE4(v97)) )
      goto LABEL_203;
  }
  else if ( a2 != 23 || v90 != 58 || (unsigned __int8)(BYTE4(v97) + 0x80) > 1u )
  {
    goto LABEL_203;
  }
  *v70 |= 0x8000000u;
  v70[50] = v97;
LABEL_203:
  if ( v26 )
  {
    v117 = 0LL;
    if ( !KfdAleAcquireFlowHandleForFlow(v26, SpinLock, &v117) )
    {
      *v70 |= 2u;
      *((_QWORD *)v70 + 4) = v117;
      KfdAleReleaseFlowHandleForFlow(v26);
    }
    v78 = SpinLock;
    if ( SpinLock )
    {
      if ( *((_BYTE *)SpinLock + 453) == 1 )
        v70[1] |= 0x40u;
      if ( *((_BYTE *)v78 + 453) == 2 )
        v70[1] |= 0x80u;
    }
    v79 = v106;
    if ( (*(_BYTE *)(v26 + 32) & 0x10) != 0 )
      v79 = 16;
  }
  else
  {
    v79 = v106;
  }
  v47 = a11;
  v84 = v41;
  v48 = a3;
  v83 = v46;
  v35 = a2;
  v88 = ProcessOutboundTransportLayerClassify(
          (_DWORD)v24,
          v119,
          (_DWORD)v70,
          (_DWORD)v44,
          v91,
          v23,
          a2,
          a3,
          a4,
          v101,
          (__int64)a,
          a8,
          (__int64)&v97,
          (__int64)netBufferList,
          a11,
          v83,
          *((_DWORD *)v95 + 2),
          v84,
          *(_DWORD *)(*((_QWORD *)v95 + 5) + 20LL),
          *(_DWORD *)(*((_QWORD *)v95 + 5) + 24LL),
          v79);
  v43 = v88;
  WfpShimReturnStorageForClassifyValues(&v119, &v118, v89, v92);
  v49 = 0;
LABEL_46:
  if ( v43 != 1 )
    goto LABEL_50;
LABEL_47:
  v43 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
  {
    memset(v123, 0, sizeof(v123));
    v123[4] = v109;
    v123[2] = v24;
    LOWORD(v123[5]) = v35;
    v123[1] = *(_QWORD *)(v109 + 48);
    LOWORD(v123[0]) = 79;
    WORD2(v123[5]) = a4;
    WORD1(v123[5]) = v48;
    LODWORD(v123[6]) = v23;
    if ( v24 )
    {
      if ( *((_DWORD *)v24 + 6) != 6 || (v57 = v24, (v24[4] & 0x10) != 0) )
        v57 = (PKSPIN_LOCK)v24[57];
      if ( v57 && *((_DWORD *)v57 + 160) == 1 )
        LODWORD(v123[8]) |= 2u;
    }
    v58 = KfdClassify2(v123, v128);
    if ( v58 )
    {
      if ( v58 < 0 )
        goto LABEL_222;
    }
    else
    {
      if ( v128[0] == 4097 )
      {
        v43 = 2 * (v130 & 1);
        goto LABEL_222;
      }
      v43 = 1;
    }
    if ( v128[0] != 4097 )
      goto LABEL_49;
LABEL_222:
    WfpAcquireSpinLock(&gWfpAudit, v124);
    memset(&dword_1C01CCF68, 0, 0x300uLL);
    qword_1C01CD080 = v129;
    word_1C01CD0C0 = 16;
    dword_1C01CCF68 = 1;
    qword_1C01CD070 = LOWORD(v123[0]);
    dword_1C01CD088 = 5152;
    byte_1C01CD228 = 1;
    if ( LOWORD(v123[0]) == 78 )
    {
      MarshalInTransportLayerAuditV2(v123, &dword_1C01CCF68);
    }
    else if ( LOWORD(v123[0]) == 79 )
    {
      MarshalOutTransportLayerAuditV2(v123, &dword_1C01CCF68);
    }
    KfdAuditEvent(&dword_1C01CCF68);
    KfdDiagnoseEvent(&dword_1C01CCF68);
    WfpReleaseSmallWriteLock(v80, v124);
    goto LABEL_49;
  }
  v43 = 1;
LABEL_49:
  v88 = v43;
LABEL_50:
  if ( !v49 )
  {
    v52 = netBufferList;
    goto LABEL_54;
  }
LABEL_51:
  v50 = 0;
  v51 = v35 == 2;
  v52 = netBufferList;
  if ( !v51 )
    v50 = 41;
  v43 = IpSecTlPacketsOutProcessing(v50, v101, (_DWORD)a, v90, a3, a4, (__int64)netBufferList, v43, (__int64)v24);
  v88 = v43;
LABEL_54:
  if ( !v24 )
    goto LABEL_57;
  if ( v47 && (v24[4] & 0x200000) == 0 && v43 == 1 )
  {
    injectionContext = 0LL;
    KeAcquireInStackQueuedSpinLock(v24, &v125);
    while ( *((_DWORD *)v24 + 2) )
      ;
    if ( (*((_DWORD *)v24 + 9) & 0x2000) == 0 )
    {
      v62 = v91;
      goto LABEL_102;
    }
    if ( *((_DWORD *)v24 + 6) != 6 || (v24[4] & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, v52, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
        goto LABEL_235;
      v81 = (volatile signed __int32 *)injectionContext;
    }
    else
    {
      v81 = (volatile signed __int32 *)v24[52];
    }
    if ( v81 )
    {
      _InterlockedIncrement(v81 + 86);
      v62 = v91;
      if ( !FwppNetBufferListAssociateContext(
              1LL,
              *(_QWORD *)(v109 + 48),
              (unsigned __int16)v91,
              v81,
              5LL,
              0LL,
              0LL,
              0LL,
              &TlShimNblEventNotifyFn,
              0) )
      {
LABEL_102:
        if ( (v24[4] & 0x2000000) != 0 && ((*((_DWORD *)v24 + 9) & 0x2000) == 0 || *((_DWORD *)v24 + 6) == 17) )
        {
          HIDWORD(v108) = (*(_DWORD *)(v98 + 36) >> 1) & 0x40000000;
          LODWORD(v108) = *(_DWORD *)(*(_QWORD *)(v98 + 448) + 152LL);
          v82 = FwppNetBufferListAssociateContext(1LL, v52, v62, v108, 4LL, 0LL, 0LL, 0LL, &TlShimNblEventNotifyFn, 0);
          v43 = v88;
          if ( v82 )
            v43 = 0;
          v88 = v43;
        }
        else
        {
          v43 = v88;
        }
        goto LABEL_104;
      }
    }
LABEL_235:
    v43 = 0;
    v88 = 0;
LABEL_104:
    KeReleaseInStackQueuedSpinLock(&v125);
  }
  if ( (v24[4] & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint(v24);
    return v43;
  }
LABEL_57:
  if ( !SpinLock )
    return v43;
  v95 = (volatile signed __int32 *)(SpinLock + 13);
  v53 = *((_BYTE *)SpinLock + 108);
  do
  {
    v55 = *v95 & 3 | (4 * ((unsigned __int32)*v95 >> 2) - 4);
    if ( v53 && ((4 * ((unsigned __int32)*v95 >> 2) - 4) & 0xFFFFFFFC) == 0 )
      v55 |= 2u;
    v54 = *v95;
  }
  while ( v54 != _InterlockedCompareExchange(v95, v55, v54) );
  if ( (v55 & 0xFFFFFFFC) == 0 && (v55 & 3) != 1 )
    (*((void (__fastcall **)(_QWORD))v95 + 2))(*((_QWORD *)v95 + 1));
  return v88;
}
