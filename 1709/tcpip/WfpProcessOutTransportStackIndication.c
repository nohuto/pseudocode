/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x1C0041D40
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00454C0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     Ipv6UnicastAddressScope @ 0x1C002DC34 (Ipv6UnicastAddressScope.c)
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C0043960 (IpSecTlPacketsOutProcessing.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     WfpIndicateSendControl @ 0x1C0096394 (WfpIndicateSendControl.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     WfpAcquireSpinLock @ 0x1C00B93CC (WfpAcquireSpinLock.c)
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C013EF44 (FamilyToLayerIdOutboundTransport.c)
 *     IsActionDrop @ 0x1C013F510 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C013F5AC (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0140748 (ProcessOutboundTransportLayerClassify.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0142D64 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpGetConnectionContext @ 0x1C0142E5C (WfpGetConnectionContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1C01435D4 (WfpTagAppIdToNblForRio.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C01437F8 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0143988 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimDirectClassify @ 0x1C0144D28 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C0145378 (TlShimLookupLayerCache.c)
 *     TlShimPurgeLayerCache @ 0x1C0145880 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C01458F0 (TlShimReleaseLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0146754 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0148A78 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0148B2C (MarshalOutTransportLayerAuditV2.c)
 *     IPsecCacheTLShimEpoch @ 0x1C018AB80 (IPsecCacheTLShimEpoch.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C018AEE0 (IPsecGetSAForTLShimEpoch.c)
 *     WfpQueryForSingleProfile @ 0x1C01B3CF0 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01B3D94 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        __int16 a3,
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
  int v23; // esi
  int v24; // r13d
  __int64 v25; // r15
  PKSPIN_LOCK v26; // rdi
  __int64 v27; // r14
  _QWORD *v28; // rax
  int v29; // ebx
  __int64 v30; // rdi
  char *v31; // rbx
  int v32; // edx
  _DWORD *v33; // rax
  __int64 v34; // rsi
  __int64 v35; // rax
  IN6_ADDR *v36; // r11
  unsigned int v37; // r10d
  unsigned __int16 v38; // r14
  int v39; // eax
  int *v40; // rdx
  int *v41; // rcx
  int v42; // ecx
  int v43; // r13d
  int v44; // r12d
  NET_BUFFER_LIST *v45; // r15
  unsigned int v46; // ebx
  __int64 v47; // r15
  int v48; // eax
  __int64 v49; // r14
  unsigned int v50; // esi
  unsigned __int16 v51; // r15
  bool v52; // zf
  NET_BUFFER_LIST *v53; // r14
  int v54; // eax
  char v55; // r9
  signed __int32 v56; // edx
  unsigned __int32 v57; // ecx
  PKSPIN_LOCK v59; // rax
  int v60; // eax
  __int64 v61; // rcx
  int v62; // ecx
  __int64 v63; // rdx
  __int64 SAForTLShimEpoch; // rax
  __int64 v65; // r14
  PNDIS_RW_LOCK_EX *v66; // rbx
  unsigned __int16 v67; // r12
  unsigned int v68; // r15d
  unsigned __int16 v69; // r13
  unsigned int v70; // r14d
  int v71; // r8d
  PDEVICE_OBJECT v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // r9
  int IsLayerEmpty; // eax
  int v76; // eax
  int v77; // eax
  NET_BUFFER_LIST *v78; // rdi
  int v79; // edx
  unsigned __int16 v80; // di
  unsigned __int16 v81; // ax
  int OutgoingPhysicalInterfaceForTunnel; // r14d
  __int64 v83; // r14
  _DWORD *v84; // rbx
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  int v88; // eax
  __int64 v89; // rax
  __int64 v90; // rax
  int v91; // ecx
  __int64 v92; // r12
  PKSPIN_LOCK v93; // rax
  int v94; // eax
  __int16 v95; // si
  _DWORD **v96; // rax
  volatile signed __int32 *v97; // r9
  __int64 v98; // rax
  __int64 v99; // [rsp+38h] [rbp-118h]
  int v100; // [rsp+78h] [rbp-D8h]
  int v101; // [rsp+88h] [rbp-C8h]
  int v103; // [rsp+D2h] [rbp-7Eh]
  unsigned int v105; // [rsp+DCh] [rbp-74h] BYREF
  __int16 v106[2]; // [rsp+E0h] [rbp-70h]
  _BYTE v107[4]; // [rsp+E4h] [rbp-6Ch] BYREF
  __int64 v108; // [rsp+E8h] [rbp-68h]
  _BYTE v109[8]; // [rsp+F0h] [rbp-60h] BYREF
  volatile signed __int32 *v110; // [rsp+F8h] [rbp-58h]
  __int64 v111; // [rsp+100h] [rbp-50h] BYREF
  int v112; // [rsp+108h] [rbp-48h] BYREF
  __int64 v113; // [rsp+110h] [rbp-40h] BYREF
  __int64 v114; // [rsp+118h] [rbp-38h]
  __int64 v115; // [rsp+120h] [rbp-30h] BYREF
  __int64 v116; // [rsp+128h] [rbp-28h] BYREF
  __int64 v117; // [rsp+130h] [rbp-20h]
  IN6_ADDR *a; // [rsp+138h] [rbp-18h]
  _BYTE v119[8]; // [rsp+140h] [rbp-10h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+148h] [rbp-8h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+150h] [rbp+0h]
  int v122; // [rsp+158h] [rbp+8h] BYREF
  int v123; // [rsp+15Ch] [rbp+Ch] BYREF
  int v124; // [rsp+160h] [rbp+10h] BYREF
  int v125; // [rsp+164h] [rbp+14h]
  __int64 v126; // [rsp+168h] [rbp+18h]
  int v127; // [rsp+170h] [rbp+20h]
  struct _LOCK_STATE_EX v128; // [rsp+174h] [rbp+24h] BYREF
  __int64 v129; // [rsp+178h] [rbp+28h]
  int v130; // [rsp+180h] [rbp+30h] BYREF
  int v131; // [rsp+184h] [rbp+34h] BYREF
  int v132; // [rsp+188h] [rbp+38h] BYREF
  __int64 v133; // [rsp+190h] [rbp+40h] BYREF
  _QWORD v134[7]; // [rsp+198h] [rbp+48h] BYREF
  __int64 v135; // [rsp+1D0h] [rbp+80h]
  PVOID Context; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v137; // [rsp+1E0h] [rbp+90h] BYREF
  void *v138; // [rsp+1E8h] [rbp+98h] BYREF
  __int64 v139; // [rsp+1F0h] [rbp+A0h] BYREF
  HANDLE injectionContext; // [rsp+1F8h] [rbp+A8h] BYREF
  __int64 v141; // [rsp+200h] [rbp+B0h]
  __int64 v142; // [rsp+208h] [rbp+B8h]
  _QWORD v143[10]; // [rsp+210h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+260h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+278h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+290h] [rbp+140h] BYREF
  _DWORD v147[4]; // [rsp+2A8h] [rbp+158h] BYREF
  __int64 v148; // [rsp+2B8h] [rbp+168h]
  char v149; // [rsp+2C4h] [rbp+174h]

  v23 = 0;
  v24 = a1;
  v25 = a16;
  v26 = 0LL;
  v27 = a17;
  v129 = a5;
  v117 = a6;
  a = a7;
  v110 = a9;
  v126 = a12;
  v135 = a14;
  v141 = a19;
  v142 = a21;
  LOWORD(v103) = a3;
  v113 = 0LL;
  HIWORD(v103) = a4;
  netBufferList = a13;
  v114 = a16;
  v111 = a17;
  v107[0] = 0;
  v106[0] = 0;
  v125 = 1;
  memset(v134, 0, sizeof(v134));
  v127 = 0;
  v108 = a16;
  v116 = a16;
  if ( a13 )
  {
    v122 = 0;
    v123 = 0;
    v28 = (_QWORD *)WfpNblInfoGet(a13);
    if ( v28 )
    {
      if ( v28 != MmBadPointer )
      {
        v63 = v28[3];
        if ( v63 )
        {
          SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a13, v63, 1LL);
          v65 = SAForTLShimEpoch;
          if ( SAForTLShimEpoch )
          {
            v66 = (PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984);
            WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v128);
            v67 = *(_WORD *)(v65 + 992);
            v68 = *(_DWORD *)(v65 + 996);
            v69 = *(_WORD *)(v65 + 1000);
            v70 = *(_DWORD *)(v65 + 1004);
            WfpReleaseFastWriteLock(v66, &v128);
            if ( v68 && v70 && (unsigned int)KfdGetLayerCacheEpoch(v67, &v122) )
            {
              v71 = v122;
              if ( v68 != v122 )
              {
                v72 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                {
                  goto LABEL_125;
                }
                v73 = 10LL;
                v74 = v68;
LABEL_124:
                WPP_SF_Dd(*((_QWORD *)v72 + 3), v73, &WPP_81f9de07f0833df5f78fe8f2ae7dc87f_Traceguids, v74, v71);
LABEL_125:
                v27 = v111;
                v25 = v114;
                v24 = a1;
                goto LABEL_4;
              }
              if ( (unsigned int)KfdGetLayerCacheEpoch(v69, &v123) )
              {
                v71 = v123;
                if ( v70 != v123 )
                {
                  v72 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                  {
                    goto LABEL_125;
                  }
                  v73 = 11LL;
                  v74 = v70;
                  goto LABEL_124;
                }
                v23 = 1;
              }
            }
            v25 = v114;
            v24 = a1;
          }
          v27 = v111;
        }
      }
    }
    if ( v23 )
      goto LABEL_148;
  }
LABEL_4:
  v29 = gIPSecRequireSecurityConnectionCount;
  if ( a2 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
      goto LABEL_8;
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_8;
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) )
      goto LABEL_8;
    if ( !(unsigned int)KfdIsLayerEmpty(44LL) )
      goto LABEL_8;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    if ( !IsLayerEmpty
      || !(unsigned int)KfdIsLayerEmpty(24LL)
      || !(unsigned int)KfdIsLayerEmpty(70LL)
      || !(unsigned int)KfdIsLayerEmpty(32LL)
      || !(unsigned int)KfdIsLayerEmpty(66LL)
      || v29 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_8;
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_8;
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
      goto LABEL_8;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_8;
    v76 = KfdIsLayerEmpty(54LL);
    if ( !v76
      || !(unsigned int)KfdIsLayerEmpty(26LL)
      || !(unsigned int)KfdIsLayerEmpty(71LL)
      || !(unsigned int)KfdIsLayerEmpty(34LL)
      || !(unsigned int)KfdIsLayerEmpty(67LL)
      || v29 )
    {
      goto LABEL_8;
    }
  }
LABEL_148:
  if ( (!v25 || (*(_DWORD *)(v25 + 32) & 0x4000) == 0) && !a23 )
  {
    SpinLock = 0LL;
    if ( v24 == 6 && v25 && (v77 = *(_DWORD *)(v25 + 32), (v77 & 0x10) == 0) )
    {
      v38 = a2;
      if ( (v77 & 0x200) != 0 )
        v26 = (PKSPIN_LOCK)v25;
    }
    else
    {
      v38 = a2;
    }
    v51 = v106[0];
    goto LABEL_50;
  }
LABEL_8:
  SpinLock = 0LL;
  if ( v25 )
  {
    v30 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v31 = (char *)endpointHandleTable + v30;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v30 + 64), &LockHandle);
    v32 = 0;
    if ( *((int *)v31 + 18) >= 0 )
    {
      v33 = v31 + 128;
      do
      {
        while ( *v33 )
          ;
        ++v32;
        v33 += 16;
      }
      while ( v32 <= *((_DWORD *)v31 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v25 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v30 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v30 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v25 + 536) = *(_QWORD *)(v25 + 544);
      WfpHashtableInsert((char *)endpointHandleTable + v30 + 384, v25 + 520);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v30 + 384));
      v108 = v25 + 104;
      WfpAleIncrementWaitRefEx(v25 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v34 = v116;
    v35 = *(_QWORD *)(v25 + 544);
    v108 = v116;
  }
  else
  {
    v34 = v108;
    v35 = 0LL;
  }
  v36 = a;
  v134[0] = v35;
  if ( !v27 )
  {
    v38 = a2;
    LODWORD(v134[1]) = a18;
    goto LABEL_30;
  }
  v37 = *(_DWORD *)(v27 + 8);
  v38 = a2;
  LODWORD(v134[1]) = v37;
  if ( v37 )
  {
    if ( a2 == 23 )
    {
      if ( a->u.Byte[0] == 0xFF )
        v42 = a->u.Byte[1] & 0xF;
      else
        v42 = Ipv6UnicastAddressScope(a);
      if ( !v36->u.Word[0]
        && !v36->u.Word[1]
        && !v36->u.Word[2]
        && !v36->u.Word[3]
        && !v36->u.Word[4]
        && !v36->u.Word[5]
        && !v36->u.Word[6]
        && v36->u.Word[7] == 256
        || v42 == 14 )
      {
        goto LABEL_27;
      }
      goto LABEL_28;
    }
    v39 = *(_DWORD *)a->u.Byte;
    v112 = v39;
    if ( v39 != -1 )
    {
      v40 = &v112;
      v41 = &v112;
      if ( (v39 & 0xF0) == 0xE0 )
      {
        if ( ((unsigned __int8)&v112 & 3) != 0 )
        {
          v130 = v39;
          v41 = &v130;
        }
        v62 = *v41;
        if ( (v62 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v62 == 0xFFEF )
          {
            v42 = 4;
          }
          else
          {
            v52 = (_BYTE)v62 == 0xEF;
            v42 = 14;
            if ( v52 )
              v42 = 5;
          }
LABEL_26:
          if ( v42 == 14 || a->u.Byte[0] == 127 )
          {
LABEL_27:
            v37 = 0;
            LODWORD(v134[1]) = 0;
          }
LABEL_28:
          if ( v37 >> 28 == v42 )
            LODWORD(v134[1]) = v37 & 0xFFFFFFF;
          goto LABEL_30;
        }
      }
      else
      {
        if ( ((unsigned __int8)&v112 & 3) != 0 )
        {
          v131 = v39;
          v40 = &v131;
        }
        if ( (unsigned __int16)*v40 != 0xFEA9 && (unsigned __int8)*v40 != 127 )
        {
          v42 = 14;
          goto LABEL_26;
        }
      }
    }
    v42 = 2;
    goto LABEL_26;
  }
LABEL_30:
  v134[2] = v141;
  LODWORD(v134[3]) = a20;
  v134[4] = v142;
  LODWORD(v134[5]) = a22;
  v115 = 0LL;
  if ( a1 != 6 || v25 && (*(_DWORD *)(v25 + 32) & 0x10) != 0 )
  {
    v43 = a10;
    v44 = a15;
    v45 = netBufferList;
    v124 = 0;
    v46 = ProcessALEForTransportPacket(
            (unsigned int)&v116,
            a1,
            v38,
            (unsigned __int16)v103,
            SHIWORD(v103),
            (__int64)&v113,
            (__int64)&v124,
            v117,
            (_DWORD)v36,
            0LL,
            (__int64)v110,
            v126,
            (__int64)netBufferList,
            v135,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            (__int64)v134,
            0,
            (__int64)&SpinLock,
            (__int64)&v115);
    if ( v46 == 1 && (a1 == 1 || a1 == 58) )
      v46 = WfpIndicateSendControl(
              v38,
              v124,
              v117,
              (_DWORD)v110,
              (__int64)a,
              a11,
              SBYTE4(v113),
              SBYTE5(v113),
              a15,
              *(_DWORD *)(*(_QWORD *)(v117 + 8) + 8LL),
              a10,
              v126,
              (__int64)v45,
              (__int64)v134);
    v34 = v116;
    v47 = v115;
    v108 = v116;
    v105 = v46;
    if ( a1 != 6 )
      goto LABEL_35;
    goto LABEL_179;
  }
  v78 = netBufferList;
  v79 = 41;
  v43 = a10;
  v44 = a15;
  if ( v38 == 2 )
    v79 = 0;
  v105 = ProcessAleForTcpFastPath(
           v25,
           v79,
           v38,
           v117,
           (__int64)v36,
           v103,
           SHIWORD(v103),
           1,
           0,
           0,
           a15,
           (__int64)v110,
           a10,
           v126,
           (__int64)netBufferList,
           (__int64)v134,
           0,
           a11,
           (__int64)&v115);
  v46 = v105;
  if ( v25 )
  {
    v47 = v115;
    v80 = v103;
LABEL_177:
    if ( !(unsigned int)IsActionDrop(v105) )
    {
      v46 = WfpTlShimInspectStreamPacket(v114, v38, v80, HIWORD(v103), 0, v129, a15);
      v105 = v46;
    }
LABEL_179:
    if ( !v34 || (*(_DWORD *)(v34 + 32) & 0x10) == 0 )
      goto LABEL_181;
LABEL_35:
    v26 = SpinLock;
    goto LABEL_36;
  }
  LODWORD(v111) = 0;
  v99 = (__int64)v78;
  v80 = v103;
  v132 = 0;
  WfpGetConnectionContext(
    (unsigned int)&v116,
    6,
    v38,
    v117,
    v103,
    SHIWORD(v103),
    (_DWORD)a,
    v99,
    v135,
    a8,
    1,
    0,
    (__int64)&SpinLock,
    (__int64)&v111,
    (__int64)&v132,
    (__int64)&v113,
    (__int64)v119);
  v34 = v116;
  v108 = v116;
  if ( v116 )
  {
    v47 = v116 + 328;
    v115 = v116 + 328;
    goto LABEL_177;
  }
  v47 = v115;
LABEL_181:
  v26 = (PKSPIN_LOCK)v34;
LABEL_36:
  if ( v46 != 1 )
  {
LABEL_71:
    v51 = v106[0];
    goto LABEL_54;
  }
  v48 = 18;
  if ( v38 == 2 )
    LOWORD(v48) = 16;
  *(_DWORD *)v106 = v48;
  if ( v34 && v26 && (*(_DWORD *)(v34 + 36) & 0x200000) != 0 && (*((_DWORD *)v26 + 9) & 0x400000) == 0 )
  {
    v81 = FamilyToLayerIdOutboundTransport(v38);
    WfpTagAppIdToNblForRio(v81, v34, netBufferList);
    _InterlockedOr((volatile signed __int32 *)v26 + 9, 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)(v34 + 36), 0xFFDFFFFF);
    v49 = v116;
    v46 = v105;
    v47 = v115;
    v108 = v116;
  }
  else
  {
    v49 = v108;
  }
  Context = 0LL;
  v50 = 0;
  if ( *(_DWORD *)(*((_QWORD *)v110 + 5) + 20LL) == 131 )
  {
    if ( v126 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v110,
                                             v117,
                                             0,
                                             v126,
                                             (__int64)&Context,
                                             0LL);
      if ( Context )
      {
        v50 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        IppResolveNeighbor(v126, 0LL, 1, 0);
      if ( !v50 && *(_DWORD *)(*((_QWORD *)v110 + 5) + 24LL) == 14 )
        v50 = WfpQueryForSingleProfile();
      v49 = v108;
    }
  }
  else
  {
    v50 = *((_DWORD *)v110 + 12);
  }
  if ( v26 && v26[39] )
  {
    v133 = TlShimLookupLayerCache(v26, (unsigned __int16)v106[0], v50);
    v83 = v133;
    if ( v133 )
    {
      KfdGetLayerCacheEpoch((unsigned __int16)v106[0], v47);
      if ( *(_DWORD *)v47 == *(_DWORD *)(v83 + 44) )
      {
        if ( (unsigned __int8)TlShimDirectClassify(
                                (_DWORD)v26,
                                a2,
                                v83,
                                a1,
                                v103,
                                SHIWORD(v103),
                                0LL,
                                v129,
                                v44,
                                0,
                                0,
                                (__int64)&v105) )
        {
          TlShimReleaseLayerCache(&v133);
          v46 = v105;
LABEL_48:
          v24 = a1;
          v38 = a2;
          goto LABEL_49;
        }
        TlShimPurgeLayerCache(v26, v83);
        TlShimReleaseLayerCache(&v133);
        v46 = v105;
      }
      else
      {
        TlShimPurgeLayerCache(v26, v83);
        TlShimReleaseLayerCache(&v133);
      }
    }
    v49 = v108;
  }
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v106[0])
    || v47 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v106[0], v47) )
  {
    goto LABEL_48;
  }
  if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v139, &v138, v107, v109) )
  {
    v38 = a2;
    v46 = 0;
    goto LABEL_71;
  }
  v84 = v138;
  memset(v138, 0, 0x250uLL);
  *v84 |= 0x40u;
  v84[1] |= 1u;
  if ( v49 && *(_DWORD *)(v49 + 688) == 1 )
    v84[1] |= 0x80000u;
  *v84 |= 0x400u;
  v85 = v117;
  v84[11] = v44;
  *v84 |= 0x880u;
  v84[20] = ***(_DWORD ***)(v85 + 8);
  v86 = v134[0];
  *v84 |= 0x8000u;
  *((_QWORD *)v84 + 14) = v86;
  v87 = v134[6];
  if ( v134[6] )
  {
    *v84 |= 0x4000000u;
    *((_QWORD *)v84 + 24) = v87;
  }
  v88 = v134[1];
  if ( LODWORD(v134[1]) )
  {
    *v84 |= 0x20000u;
    v84[30] = v88;
  }
  v89 = v134[2];
  if ( v134[2] )
  {
    *v84 |= 0x10000u;
    *((_QWORD *)v84 + 16) = v89;
    v84[34] = v134[3];
  }
  v90 = v134[4];
  if ( v134[4] )
  {
    *v84 |= 0x800000u;
    *((_QWORD *)v84 + 18) = v90;
    v84[38] = v134[5];
  }
  v38 = a2;
  if ( a2 == 2 )
  {
    if ( a1 != 1 )
      goto LABEL_225;
    if ( BYTE4(v113) > 0x12u )
      goto LABEL_225;
    v91 = 418049;
    if ( !_bittest(&v91, BYTE4(v113)) )
      goto LABEL_225;
  }
  else if ( a2 != 23 || a1 != 58 || (unsigned __int8)(BYTE4(v113) + 0x80) > 1u )
  {
    goto LABEL_225;
  }
  *v84 |= 0x8000000u;
  v84[50] = v113;
LABEL_225:
  v92 = v108;
  if ( v108 )
  {
    v137 = 0LL;
    if ( !KfdAleAcquireFlowHandleForFlow(v108, SpinLock, &v137) )
    {
      *v84 |= 2u;
      *((_QWORD *)v84 + 4) = v137;
      KfdAleReleaseFlowHandleForFlow(v92);
    }
    v93 = SpinLock;
    if ( SpinLock )
    {
      if ( *((_BYTE *)SpinLock + 501) == 1 )
        v84[1] |= 0x40u;
      if ( *((_BYTE *)v93 + 501) == 2 )
        v84[1] |= 0x80u;
    }
    v94 = v127;
    if ( (*(_BYTE *)(v92 + 32) & 0x10) != 0 )
      v94 = 16;
  }
  else
  {
    v94 = v127;
  }
  v101 = v43;
  v24 = a1;
  v100 = v50;
  v95 = v106[0];
  v105 = ProcessOutboundTransportLayerClassify(
           v26,
           v106[0],
           a1,
           a2,
           v103,
           SHIWORD(v103),
           v117,
           (__int64)a,
           a8,
           (__int64)&v113,
           (__int64)netBufferList,
           a11,
           v100,
           *((_DWORD *)v110 + 2),
           v101,
           *(_DWORD *)(*((_QWORD *)v110 + 5) + 20LL),
           *(_DWORD *)(*((_QWORD *)v110 + 5) + 24LL),
           v94);
  v46 = v105;
  WfpShimReturnStorageForClassifyValues(&v139, &v138, v107, v109);
  v125 = 0;
  if ( !(unsigned int)IsActionDrop(v46) && v47 )
    IPsecCacheTLShimEpoch(
      (_DWORD)netBufferList,
      1,
      *(unsigned __int16 *)(v47 + 72),
      *(_DWORD *)(v47 + 48),
      v95,
      *(_DWORD *)v47);
LABEL_49:
  v51 = v106[0];
  if ( v46 != 1 )
    goto LABEL_53;
LABEL_50:
  v46 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
  {
    memset(v143, 0, sizeof(v143));
    v143[4] = v129;
    v143[2] = v26;
    LOWORD(v143[0]) = 79;
    v143[1] = *(_QWORD *)(v129 + 48);
    *(_DWORD *)((char *)&v143[5] + 2) = v103;
    LOWORD(v143[5]) = v38;
    LODWORD(v143[6]) = v24;
    if ( v26 )
    {
      if ( *((_DWORD *)v26 + 6) != 6 || (v59 = v26, (v26[4] & 0x10) != 0) )
        v59 = (PKSPIN_LOCK)v26[63];
      if ( v59 && *((_DWORD *)v59 + 172) == 1 )
        LODWORD(v143[8]) |= 2u;
    }
    v60 = KfdClassify2(v143, v147);
    if ( v60 )
    {
      if ( v60 < 0 )
        goto LABEL_246;
    }
    else
    {
      if ( v147[0] == 4097 )
      {
        v46 = 2 * (v149 & 1);
        goto LABEL_246;
      }
      v46 = 1;
    }
    if ( v147[0] != 4097 )
      goto LABEL_52;
LABEL_246:
    WfpAcquireSpinLock(&gWfpAudit, &v144);
    memset(&dword_1C01F3F68, 0, 0x308uLL);
    dword_1C01F3F68 = 1;
    qword_1C01F4070 = LOWORD(v143[0]);
    qword_1C01F4080 = v148 & 0xFFFFFFFFFFFFLL;
    word_1C01F40C0 = 16;
    dword_1C01F4088 = 5152;
    byte_1C01F4228 = 1;
    if ( LOWORD(v143[0]) == 78 )
    {
      MarshalInTransportLayerAuditV2(v143, &dword_1C01F3F68);
    }
    else if ( LOWORD(v143[0]) == 79 )
    {
      MarshalOutTransportLayerAuditV2(v143, &dword_1C01F3F68);
    }
    KfdAuditEvent(&dword_1C01F3F68);
    KfdDiagnoseEvent(&dword_1C01F3F68);
    if ( gWfpPerProContext )
    {
      v96 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v96 == 4 )
        **v96 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&v144);
    goto LABEL_52;
  }
  v46 = 1;
LABEL_52:
  v105 = v46;
LABEL_53:
  if ( !v125 )
  {
    v53 = netBufferList;
    goto LABEL_57;
  }
LABEL_54:
  v52 = v38 == 2;
  v53 = netBufferList;
  v54 = 41;
  if ( v52 )
    v54 = 0;
  v46 = IpSecTlPacketsOutProcessing(
          v54,
          v117,
          (_DWORD)a,
          a1,
          v103,
          SHIWORD(v103),
          (__int64)netBufferList,
          v46,
          (__int64)v26);
  v105 = v46;
LABEL_57:
  if ( !v26 )
    goto LABEL_63;
  if ( (v26[4] & 0x200000) == 0 && v46 == 1 )
  {
    if ( !a11 )
    {
      if ( (unsigned __int8)(a8 - 3) > 1u )
        goto LABEL_62;
      goto LABEL_84;
    }
    if ( (*((_DWORD *)v26 + 9) & 0x2000) == 0 )
    {
LABEL_84:
      v61 = v108;
LABEL_85:
      if ( (v26[4] & 0x2000000) != 0 && ((*((_DWORD *)v26 + 9) & 0x2000) == 0 || *((_DWORD *)v26 + 6) == 17) )
      {
        if ( v61 && !*(_QWORD *)(v61 + 544) )
          WfpAleQueryEndpointHandle(v61);
        if ( FwppNetBufferListAssociateContext(1LL, v53, v51) )
        {
          v46 = 0;
          v105 = 0;
        }
      }
      goto LABEL_62;
    }
    v46 = 0;
    injectionContext = 0LL;
    KeAcquireInStackQueuedSpinLock(v26, &v145);
    while ( *((_DWORD *)v26 + 2) )
      ;
    if ( *((_DWORD *)v26 + 6) != 6 || (v26[4] & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, v53, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
      {
LABEL_266:
        v105 = v46;
        KeReleaseInStackQueuedSpinLock(&v145);
        if ( v46 != 1 )
          goto LABEL_62;
        v61 = v116;
        goto LABEL_85;
      }
      v97 = (volatile signed __int32 *)injectionContext;
    }
    else
    {
      v97 = (volatile signed __int32 *)v26[54];
    }
    if ( v97 )
    {
      _InterlockedIncrement(v97 + 86);
      v98 = FwppNetBufferListAssociateContext(1LL, *(_QWORD *)(v129 + 48), v51);
      v46 = v105;
      if ( v98 )
        v46 = 0;
    }
    goto LABEL_266;
  }
LABEL_62:
  if ( (v26[4] & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint(v26);
    return v46;
  }
LABEL_63:
  if ( !SpinLock )
    return v46;
  v110 = (volatile signed __int32 *)(SpinLock + 13);
  v55 = *((_BYTE *)SpinLock + 108);
  do
  {
    v57 = *v110 & 3 | (4 * ((unsigned __int32)*v110 >> 2) - 4);
    if ( v55 && v57 < 4 )
      v57 |= 2u;
    v56 = *v110;
  }
  while ( v56 != _InterlockedCompareExchange(v110, v57, v56) );
  if ( v57 < 4 && (v57 & 3) != 1 )
    (*((void (__fastcall **)(_QWORD))v110 + 2))(*((_QWORD *)v110 + 1));
  return v105;
}
