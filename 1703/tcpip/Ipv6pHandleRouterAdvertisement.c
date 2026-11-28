/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0004540 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C00054B8 (Ipv6UnicastAddressScope.c)
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     IppMillisecondsToTicks @ 0x1C004CB28 (IppMillisecondsToTicks.c)
 *     IppUpdateNeighbor @ 0x1C004E980 (IppUpdateNeighbor.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C004EC64 (IppUpdateInterfaceConfigurationFlags.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C004EE00 (Ipv6pUpdateSitePrefix.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004F0C0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C004F788 (IppUpdateInterfaceMtuUnderLock.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0050858 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0050BBC (IppValidateSetAllRouteParameters.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00512EC (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0089DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppNeighborReachableTicks @ 0x1C008E5E0 (IppNeighborReachableTicks.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C00921B4 (Ipv6pResetAutoConfiguredSettings.c)
 *     CopyPrefix @ 0x1C0093338 (CopyPrefix.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     IppTraceNeighborDiscovery @ 0x1C0168230 (IppTraceNeighborDiscovery.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C016FEB0 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0186024 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C01869F4 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C018727C (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01881F4 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01886C4 (Ipv6pUpdateRDNSS.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  IN6_ADDR *v5; // r9
  UINT AlignOffset; // r10d
  struct _NET_BUFFER *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  __int64 result; // rax
  int v18; // eax
  PVOID DataBuffer; // rax
  ULONG CurrentMdlOffset; // ecx
  unsigned __int16 v21; // r13
  PVOID v22; // r15
  ULONG v23; // ecx
  unsigned __int8 v24; // bl
  _BYTE *v25; // rax
  unsigned __int16 v26; // r15
  unsigned int DataLength; // edx
  ULONG v28; // r12d
  unsigned __int8 v29; // cl
  unsigned int v30; // ecx
  ULONG v31; // edx
  unsigned int v32; // eax
  _QWORD *v33; // r12
  __int64 v34; // rax
  __int64 PotentialRouterUnderLock; // rax
  char v36; // r10
  _QWORD *v37; // rdi
  __int64 v38; // r15
  __int64 NeighborUnderNSLock; // r13
  __int64 updated; // rax
  _QWORD *v41; // r12
  __int64 v42; // rcx
  char v43; // al
  __int64 v44; // rcx
  int v45; // r15d
  _BYTE *PoolWithTag; // rax
  _BYTE *v47; // rdi
  __int64 v48; // rcx
  _BYTE *v49; // rcx
  __int64 v50; // r12
  char v51; // al
  unsigned int v52; // ecx
  unsigned int v53; // r15d
  int v54; // ebx
  int v55; // eax
  __int64 v56; // rbx
  PNET_BUFFER v57; // rsi
  int v58; // edx
  _DWORD *v59; // rcx
  __int64 v60; // rbx
  unsigned __int16 v61; // r12
  unsigned int v62; // ecx
  bool v63; // cf
  _BYTE *v64; // rax
  unsigned __int16 v65; // cx
  ULONG v66; // ebx
  int v67; // ebx
  unsigned __int8 *v68; // rax
  unsigned __int32 v69; // r12d
  char v70; // bl
  unsigned __int32 v71; // ecx
  unsigned int v72; // edi
  PVOID v73; // rbx
  unsigned __int8 v74; // r13
  unsigned __int32 v75; // edx
  unsigned int v76; // r12d
  unsigned __int32 v77; // ecx
  unsigned int v78; // edi
  char *v79; // rcx
  unsigned int v80; // eax
  __int64 v81; // r8
  unsigned int i; // edx
  char v83; // cl
  bool v84; // zf
  int v85; // eax
  __int64 v86; // rbx
  int v87; // edx
  _DWORD *v88; // rcx
  __int64 v89; // rbx
  char v90; // al
  unsigned __int8 v91; // r9
  int v92; // r8d
  unsigned int v93; // ecx
  unsigned int v94; // eax
  __int64 v95; // rdx
  _QWORD *v96; // rbx
  __int64 v97; // rax
  __int64 v98; // rdx
  int v99; // r15d
  unsigned int v100; // ecx
  unsigned int v101; // eax
  unsigned __int8 v102; // [rsp+60h] [rbp-A0h]
  __int16 v103; // [rsp+60h] [rbp-A0h]
  _BYTE v104[2]; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned __int32 v105; // [rsp+64h] [rbp-9Ch]
  __int64 v106; // [rsp+68h] [rbp-98h]
  int v107; // [rsp+70h] [rbp-90h]
  void *Buf1; // [rsp+78h] [rbp-88h]
  __int16 v109[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v110; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned __int32 v111; // [rsp+88h] [rbp-78h]
  _QWORD *v112; // [rsp+90h] [rbp-70h]
  const UCHAR *v113; // [rsp+98h] [rbp-68h]
  PNET_BUFFER NetBuffer; // [rsp+A0h] [rbp-60h]
  _BYTE *v115; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v116; // [rsp+C0h] [rbp-40h]
  __int64 v117; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v118; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v119; // [rsp+D8h] [rbp-28h] BYREF
  PVOID v120; // [rsp+E0h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  int v122; // [rsp+100h] [rbp+0h] BYREF
  __int64 v123; // [rsp+108h] [rbp+8h]
  __int64 v124; // [rsp+110h] [rbp+10h]
  __int64 v125[4]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v126[4]; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v127; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v128; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v129; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v130; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v131; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v132; // [rsp+1D0h] [rbp+D0h] BYREF
  char v133[4]; // [rsp+1E8h] [rbp+E8h] BYREF
  char v134; // [rsp+1E9h] [rbp+E9h]
  _QWORD Storage[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  _BYTE v136[16]; // [rsp+208h] [rbp+108h] BYREF
  _BYTE v137[32]; // [rsp+218h] [rbp+118h] BYREF
  char v138[24]; // [rsp+238h] [rbp+138h] BYREF
  char v139[24]; // [rsp+250h] [rbp+150h] BYREF
  char v140[32]; // [rsp+268h] [rbp+168h] BYREF
  __m128i v141; // [rsp+288h] [rbp+188h]
  __m128i si128; // [rsp+298h] [rbp+198h]
  char v143[32]; // [rsp+2A8h] [rbp+1A8h] BYREF

  v3 = a2[1];
  v5 = (IN6_ADDR *)a2[3];
  AlignOffset = 0;
  v112 = a2;
  Buf1 = v5;
  v9 = *(struct _NET_BUFFER **)(v3 + 8);
  v10 = a2[26];
  NetBuffer = v9;
  v113 = 0LL;
  v105 = 0;
  v11 = *(_QWORD *)(v10 + 8);
  Storage[0] = 0LL;
  Storage[1] = 0LL;
  v12 = *(_QWORD *)(v11 + 40);
  v104[0] = 0;
  v102 = *(_BYTE *)(v12 + 10);
  v13 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v14 = a2[27];
  v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - v13;
  *a3 = 28;
  v106 = v14;
  v16 = a2[34];
  v116 = (v13 + (v15 >> 1)) >> 8;
  if ( *(_BYTE *)(v16 + 7) != 0xFF )
  {
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 17;
    return result;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 18;
    return result;
  }
  if ( v5->u.Byte[0] == 0xFF )
    v18 = v5->u.Byte[1] & 0xF;
  else
    v18 = Ipv6UnicastAddressScope(v5);
  if ( v18 != 2 )
  {
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 19;
    return result;
  }
  if ( v9->DataLength < 0x10 )
  {
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 20;
    return result;
  }
  DataBuffer = NdisGetDataBuffer(v9, 0x10u, Storage, 1u, AlignOffset);
  CurrentMdlOffset = v9->CurrentMdlOffset;
  v21 = 16;
  v22 = DataBuffer;
  v115 = DataBuffer;
  v23 = CurrentMdlOffset + 16;
  if ( v23 >= *(_DWORD *)(v9->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v9, 0x10u, 0, 0LL);
  }
  else
  {
    v9->DataOffset += 16;
    v9->DataLength -= 16;
    v9->CurrentMdlOffset = v23;
  }
  v24 = *((_BYTE *)v22 + 5);
  v107 = (unsigned __int16)__ROR2__(*((_WORD *)v22 + 3), 8);
  v111 = _byteswap_ulong(*((_DWORD *)v22 + 2));
  while ( 1 )
  {
    v109[0] = 0;
    if ( v9->DataLength < 2 )
      break;
    v25 = NdisGetDataBuffer(v9, 2u, v109, 1u, 0);
    v26 = 8 * (unsigned __int8)v25[1];
    if ( !v26 )
      break;
    DataLength = v9->DataLength;
    v28 = v26;
    if ( v26 > DataLength )
      break;
    switch ( *v25 )
    {
      case 1:
        if ( (*(_DWORD *)(*(_QWORD *)(v11 + 40) + 40LL) & 0x210) == 0x10 )
        {
          if ( v26 != v102 + 2LL )
          {
            *a3 = 21;
            goto LABEL_58;
          }
          v30 = v9->CurrentMdlOffset + 2;
          if ( v30 >= *(_DWORD *)(v9->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v9, 2u, 0, 0LL);
          }
          else
          {
            v9->DataOffset += 2;
            v9->DataLength = DataLength - 2;
            v9->CurrentMdlOffset = v30;
          }
          v26 -= 2;
          v28 = v26;
          v21 += 2;
          v113 = (const UCHAR *)NdisGetDataBuffer(v9, v26, v143, 1u, 0);
        }
        break;
      case 3:
        if ( v26 != 32 || *((_BYTE *)NdisGetDataBuffer(v9, 0x20u, v140, 1u, 0) + 2) > 0x80u )
        {
          *a3 = 23;
          goto LABEL_58;
        }
        break;
      case 5:
        v117 = 0LL;
        if ( v26 != 8 )
        {
          *a3 = 22;
          goto LABEL_58;
        }
        v105 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v9, 8u, &v117, 1u, 0) + 1));
        break;
      case 0x18:
        if ( v26 > 0x18u
          || (v29 = *((_BYTE *)NdisGetDataBuffer(v9, v26, v138, 1u, 0) + 2), v29 > 0x80u)
          || v29 > 0x40u && v26 < 0x18u
          || v29 && v26 < 0x10u )
        {
          *a3 = 24;
          goto LABEL_58;
        }
        break;
      case 0x19:
        if ( (*(_BYTE *)(v11 + 405) & 2) != 0 && (v26 < 0x18u || (((_BYTE)v26 - 8) & 0xF) != 0) )
          *a3 = 25;
        break;
      default:
        if ( *v25 == 31 && (*(_BYTE *)(v11 + 405) & 2) != 0 && v26 < 0x10u )
        {
          *a3 = 26;
          goto LABEL_58;
        }
        break;
    }
    if ( *a3 != 28 )
      break;
    if ( v28 )
    {
      v31 = v28 + v9->CurrentMdlOffset;
      if ( v31 >= *(_DWORD *)(v9->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v9, v28, 0, 0LL);
      }
      else
      {
        v9->DataOffset += v28;
        v9->DataLength -= v28;
        v9->CurrentMdlOffset = v31;
      }
    }
    v21 += v26;
  }
LABEL_58:
  v32 = v9->CurrentMdlOffset;
  if ( v32 < v21 )
  {
    NdisRetreatNetBufferDataStart(v9, v21, 0, NetioAllocateMdl);
  }
  else
  {
    v9->DataOffset -= v21;
    v9->DataLength += v21;
    v9->CurrentMdlOffset = v32 - v21;
  }
  if ( v9->DataLength != v21 )
  {
    if ( *a3 == 28 )
      *a3 = 27;
    result = v112[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  v33 = v112;
  if ( (dword_1C01E4FD4 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(v11, Buf1, **(_QWORD **)(v112[26] + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 384), &LockHandle);
  while ( *(_DWORD *)(v11 + 392) )
    ;
  if ( (*(_BYTE *)(v11 + 400) & 2) != 0 || (*(_BYTE *)(v11 + 401) & 8) == 0 )
    goto LABEL_226;
  v34 = *(_QWORD *)(v11 + 40);
  *(_BYTE *)(v11 + 488) = 1;
  if ( (*(_DWORD *)(v34 + 40) & 2) == 0 )
  {
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v11, v33[32]);
    if ( PotentialRouterUnderLock )
    {
      v84 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
      v37 = (_QWORD *)(PotentialRouterUnderLock + 16);
      *(_BYTE *)(PotentialRouterUnderLock + 28) = v36;
      if ( !v84 )
      {
        *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
        Ipv6NotifyPotentialRouterChange(v11, PotentialRouterUnderLock);
      }
      goto LABEL_76;
    }
LABEL_226:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v33[1];
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v37 = (_QWORD *)(v11 + 480);
LABEL_76:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 288), &v127);
  while ( *(_DWORD *)(v11 + 296) )
    ;
  v38 = v106;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(v11, v106, Buf1);
  v106 = NeighborUnderNSLock;
  if ( NeighborUnderNSLock
    || (NeighborUnderNSLock = IppCreateAndInitializeNeighbor(v11, v38, Buf1, 1LL),
        v106 = NeighborUnderNSLock,
        updated = 0LL,
        NeighborUnderNSLock) )
  {
    *(_BYTE *)(NeighborUnderNSLock + 69) |= 2u;
    updated = IppUpdateNeighbor(NeighborUnderNSLock, v113, 0, 1, 0);
  }
  v41 = (_QWORD *)updated;
  if ( v105 >= 0x500 && v105 <= *(_DWORD *)(*(_QWORD *)(v38 + 40) + 8LL) )
  {
    v42 = *(_QWORD *)(v38 + 8);
    *(_DWORD *)(v38 + 84) = v105;
    IppUpdateInterfaceMtuUnderLock(v42);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v127);
  v43 = *(_BYTE *)(v11 + 401);
  if ( (v43 & 4) != 0 )
  {
    *(_BYTE *)(v11 + 401) = v43 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v11, 8LL);
  }
  IppUpdateInterfaceConfigurationFlags(v11, v24 >> 7, (v24 & 0x40) != 0, 1, 0);
  v45 = v107;
  if ( v107 || (v44 = *(unsigned int *)(*(_QWORD *)(v11 + 40) + 40LL), (v44 & 2) == 0) )
  {
    if ( *(_DWORD *)v37 < 3u )
      *v37 = 0LL;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v44) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v11 + 40) + 20LL) != 131 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
      v47 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x30uLL);
        _InterlockedAdd((volatile signed __int32 *)(v11 + 144), 1u);
        v47[24] = 1;
        *((_DWORD *)v47 + 7) = 1;
        *((_QWORD *)v47 + 2) = v11;
        *((_QWORD *)v47 + 5) = 0LL;
        *((_QWORD *)v47 + 1) = IppActiveReferenceWorker;
        *((_DWORD *)v47 + 8) = 2;
        NetioInsertWorkQueue(v11 + 240, v47);
      }
    }
  }
  if ( v111 && v111 != *(_DWORD *)(v11 + 440) )
  {
    v48 = v111;
    *(_DWORD *)(v11 + 440) = v111;
    *(_DWORD *)(v11 + 444) = IppNeighborReachableTicks(v48);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v41 )
    IppFragmentPackets((__int64)&Ipv6Global, v41);
  v49 = v115;
  LODWORD(v50) = 0;
  v51 = v115[4];
  if ( v51 )
    *(_BYTE *)(v11 + 456) = v51;
  v52 = *((_DWORD *)v49 + 3);
  if ( v52 )
    *(_DWORD *)(v11 + 448) = IppMillisecondsToTicks(_byteswap_ulong(v52));
  v53 = 2 * v45;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v54 = si128.m128i_i32[((unsigned __int64)v24 >> 3) & 3];
  if ( v54 == -1 )
    v54 = 256;
  v105 = v54;
  memset(v125, 255, sizeof(v125));
  v55 = -1;
  if ( v53 != -1 )
    v55 = v53 >> 1;
  v125[1] = __PAIR64__(v54, v55);
  HIDWORD(v125[0]) = v55;
  if ( NeighborUnderNSLock )
    v50 = *(_QWORD *)(NeighborUnderNSLock + 16);
  v56 = *(_QWORD *)v11;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 384), &v129);
  while ( *(_DWORD *)(v11 + 392) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v56 + 192), &v128);
  v57 = NetBuffer;
  v58 = 0;
  if ( *(int *)(v56 + 200) >= 0 )
  {
    v59 = (_DWORD *)(v56 + 256);
    do
    {
      while ( *v59 )
        ;
      ++v58;
      v59 += 16;
    }
    while ( v58 <= *(_DWORD *)(v56 + 200) );
    NeighborUnderNSLock = v106;
  }
  v60 = *(_QWORD *)v11;
  if ( (int)IppValidateSetAllRouteParameters(
              3 - (unsigned int)(v53 != 0),
              v11,
              v50,
              (int)&in6addr_any,
              0,
              0LL,
              0,
              3,
              (__int64)v125,
              Buf1,
              0LL,
              (__int64)&v118) >= 0 )
    IppCommitSetAllRouteParameters(3 - (v53 != 0), v60, v118, (unsigned int)&in6addr_any, 0, (__int64)v125);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v128);
  KeReleaseInStackQueuedSpinLock(&v129);
  v61 = 16;
  v62 = v57->CurrentMdlOffset + 16;
  v103 = 16;
  if ( v62 >= *(_DWORD *)(v57->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v57, 0x10u, 0, 0LL);
  }
  else
  {
    v57->DataOffset += 16;
    v57->DataLength -= 16;
    v57->CurrentMdlOffset = v62;
  }
  while ( 1 )
  {
    v63 = v57->DataLength < 2;
    v110 = 0;
    if ( v63 )
      break;
    v64 = NdisGetDataBuffer(v57, 2u, &v110, 1u, 0);
    v65 = 8 * (unsigned __int8)v64[1];
    LOWORD(v107) = v65;
    if ( !v65 )
      break;
    v66 = v65;
    if ( v65 > v57->DataLength )
      break;
    switch ( *v64 )
    {
      case 3:
        memset(v137, 0, sizeof(v137));
        v73 = NdisGetDataBuffer(v57, v66, v137, 1u, 0);
        v120 = v73;
        v74 = *((_BYTE *)v73 + 2);
        v75 = _byteswap_ulong(*((_DWORD *)v73 + 1));
        v76 = 2 * v75;
        v77 = _byteswap_ulong(*((_DWORD *)v73 + 2));
        if ( (2 * v75) >> 1 != v75 )
          v76 = -1;
        v78 = 2 * v77;
        v84 = (2 * v77) >> 1 == v77;
        v79 = v133;
        if ( !v84 )
          v78 = -1;
        v111 = v78;
        v80 = v78;
        if ( v53 <= v78 )
          v80 = v53;
        v53 = v80;
        v81 = v74 >> 3;
        for ( i = 0; i < 0x10; ++i )
        {
          if ( i >= (unsigned int)v81 )
            *v79 = 0;
          else
            *v79 = v79[(_BYTE *)v73 + 16 - v133];
          ++v79;
        }
        v57 = NetBuffer;
        if ( (v74 & 7) != 0 )
          v133[v81] = *((_BYTE *)v73 + v81 + 16) & (-1 << (8 - (v74 & 7)));
        v83 = v133[0];
        if ( v133[0] == -2 )
          v84 = (v134 & 0xC0) == 0x80;
        else
          v84 = v133[0] == -1;
        if ( !v84 )
        {
          if ( *((_BYTE *)v73 + 3) >= 0x80u && ((*(_BYTE *)(v11 + 404) & 1) == 0 || v74 != 64) )
          {
            memset(v126, 255, sizeof(v126));
            v85 = -1;
            if ( v76 != -1 )
              v85 = v76 >> 1;
            v86 = *(_QWORD *)v11;
            v126[1] = __PAIR64__(v105, v85);
            HIDWORD(v126[0]) = v85;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 384), &v131);
            while ( *(_DWORD *)(v11 + 392) )
              ;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v86 + 192), &v130);
            v57 = NetBuffer;
            v87 = 0;
            if ( *(int *)(v86 + 200) >= 0 )
            {
              v88 = (_DWORD *)(v86 + 256);
              do
              {
                while ( *v88 )
                  ;
                ++v87;
                v88 += 16;
              }
              while ( v87 <= *(_DWORD *)(v86 + 200) );
              v57 = NetBuffer;
            }
            v89 = *(_QWORD *)v11;
            if ( (int)IppValidateSetAllRouteParameters(
                        3 - (unsigned int)(v76 != 0),
                        v11,
                        0,
                        (int)v133,
                        v74,
                        0LL,
                        0,
                        3,
                        (__int64)v126,
                        0LL,
                        0LL,
                        (__int64)&v119) >= 0 )
              IppCommitSetAllRouteParameters(3 - (v76 != 0), v89, v119, (unsigned int)v133, v74, (__int64)v126);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v130);
            KeReleaseInStackQueuedSpinLock(&v131);
            v83 = v133[0];
            v73 = v120;
            v78 = v111;
          }
          if ( (*((_BYTE *)v73 + 3) & 1) != 0 )
          {
            IppUpdateAutoConfiguredRoute(v11, (_DWORD)Buf1, v106, (unsigned int)v133, v74, v76, v105);
            v83 = v133[0];
          }
          if ( v83 != -2 || (v134 & 0xC0) != 0xC0 )
          {
            v90 = *((_BYTE *)v73 + 3);
            if ( (v90 & 0x10) != 0 )
              v91 = *((_BYTE *)v73 + 15);
            else
              v91 = (v90 & 0x40) != 0 ? *(_BYTE *)(v11 + 458) : 0;
            if ( v91 && v91 <= v74 )
              Ipv6pUpdateSitePrefix(0, (__int64 *)v11, (__int64)v133, v91, v76, v78);
          }
          if ( (*((_BYTE *)v73 + 3) & 0x40) != 0 )
          {
            if ( v78 <= v76 )
            {
              v92 = *(unsigned __int8 *)(*(_QWORD *)(v11 + 40) + 11LL);
              if ( v74 + v92 == 128 )
              {
                if ( (*(_BYTE *)(v11 + 404) & 1) != 0 && v74 == 64 )
                {
                  Ipv6pUpdateSitePrefix(1, (__int64 *)v11, (__int64)v133, 0x40u, v76, v78);
                }
                else
                {
                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 384), &v132);
                  while ( *(_DWORD *)(v11 + 392) )
                    ;
                  Ipv6pUpdateAutoConfiguredAddressesUnderLock(v11, v133, v74, v76, v78, 0, Buf1);
                  KeReleaseInStackQueuedSpinLock(&v132);
                }
              }
              else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                     && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  11LL,
                  &WPP_b0522efe8cc53c42be30786f664e9478_Traceguids,
                  v74,
                  v92);
              }
            }
            else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                   && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_b0522efe8cc53c42be30786f664e9478_Traceguids);
            }
          }
        }
        NeighborUnderNSLock = v106;
        goto LABEL_201;
      case 0x18:
        v68 = (unsigned __int8 *)NdisGetDataBuffer(v57, v65, v139, 1u, 0);
        v141 = _mm_load_si128((const __m128i *)&_xmm);
        v69 = v141.m128i_u32[((unsigned __int64)v68[3] >> 3) & 3];
        v105 = v69;
        if ( v69 != -1 )
        {
          v70 = v68[2];
          v71 = _byteswap_ulong(*((_DWORD *)v68 + 1));
          v72 = 2 * v71;
          if ( (2 * v71) >> 1 != v71 )
            v72 = -1;
          CopyPrefix(v136, v68 + 8, v68[2], 16LL);
          IppUpdateAutoConfiguredRoute(v11, (_DWORD)Buf1, NeighborUnderNSLock, (unsigned int)v136, v70, v72, v69);
          if ( v53 <= v72 )
            v72 = v53;
          v53 = v72;
        }
LABEL_201:
        v61 = v103;
        break;
      case 0x19:
        if ( (*(_BYTE *)(v11 + 405) & 2) != 0 )
        {
          Ipv6pUpdateRDNSS(v11, v57, Buf1, (unsigned int)v116, v104);
          goto LABEL_130;
        }
        break;
      default:
        if ( *v64 == 31 && (*(_BYTE *)(v11 + 405) & 2) != 0 )
        {
          Ipv6pUpdateDNSSL(v11, v57, Buf1, (unsigned int)v116, v104);
LABEL_130:
          LOWORD(v67) = v107;
          goto LABEL_206;
        }
        break;
    }
    v67 = (unsigned __int16)v107;
    if ( (_WORD)v107 )
    {
      v93 = (unsigned __int16)v107 + v57->CurrentMdlOffset;
      if ( v93 >= *(_DWORD *)(v57->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v57, (unsigned __int16)v107, 0, 0LL);
      }
      else
      {
        v57->DataOffset += (unsigned __int16)v107;
        v57->DataLength -= v67;
        v57->CurrentMdlOffset = v93;
      }
    }
LABEL_206:
    v61 += v67;
    v103 = v61;
  }
  v94 = v57->CurrentMdlOffset;
  v95 = v61;
  if ( v94 < v61 )
  {
    NdisRetreatNetBufferDataStart(v57, v61, 0, NetioAllocateMdl);
  }
  else
  {
    v57->DataOffset -= v61;
    v57->DataLength += v61;
    v57->CurrentMdlOffset = v94 - v61;
  }
  if ( v104[0] )
  {
    v124 = 0LL;
    v122 = 1;
    v123 = 0LL;
    Ipv6pNotifyRouterInformationChange(v11, v95, &v122);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 384), &LockHandle);
  while ( *(_DWORD *)(v11 + 392) )
    ;
  v96 = v112;
  if ( (*(_BYTE *)(v11 + 400) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v11 + 40) + 40LL) & 2) == 0 )
  {
    v97 = Ipv6pFindPotentialRouterUnderLock(v11, v112[32]);
    v98 = v97;
    if ( v97 )
    {
      if ( !*(_DWORD *)(v97 + 20) )
      {
        *(_DWORD *)(v97 + 16) = 3;
        if ( v53 >= 0xE10 )
          v99 = v53 >> 1;
        else
          v99 = 1800;
        v100 = v116;
        v101 = v99 + v116;
        if ( !(v99 + (_DWORD)v116) )
          v101 = 1;
        *(_DWORD *)(v98 + 20) = v101;
        IppTimerUpdateNextExpirationTick(v100, v101);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v96[1];
  *(_DWORD *)(result + 140) = 0;
  if ( NeighborUnderNSLock )
    return IppDereferenceNeighbor(NeighborUnderNSLock);
  return result;
}
