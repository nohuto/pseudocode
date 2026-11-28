/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C0026950
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00285D0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0020380 (IppMillisecondsToTicks.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateNeighbor @ 0x1C0023020 (IppUpdateNeighbor.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0023298 (IppUpdateInterfaceConfigurationFlags.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0023430 (Ipv6pUpdateSitePrefix.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C00262D0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0027524 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0027870 (IppValidateSetAllRouteParameters.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00281A8 (IppFindNeighborUnderNSLock.c)
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppNeighborReachableTicks @ 0x1C00A1A84 (IppNeighborReachableTicks.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A294C (IppCreateAndInitializeNeighbor.c)
 *     CopyPrefix @ 0x1C00ADCF4 (CopyPrefix.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00B0BDC (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredParameters @ 0x1C00B0E80 (Ipv6pResetAutoConfiguredParameters.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00B0EA4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     IppTraceNeighborDiscovery @ 0x1C0163374 (IppTraceNeighborDiscovery.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C016A860 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C018079C (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C0180E5C (Ipv6pFindPotentialRouterUnderLock.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  UINT AlignOffset; // r10d
  __int64 v4; // r8
  unsigned __int32 v5; // r13d
  IN6_ADDR *v6; // r9
  __int64 v7; // r14
  struct _NET_BUFFER *v8; // rsi
  __int64 v9; // rax
  __int64 result; // rax
  const IN6_ADDR *v11; // rcx
  _DWORD *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  ULONG v14; // r12d
  _DWORD *v15; // rdi
  unsigned int v16; // edx
  int v17; // eax
  unsigned __int16 v18; // bx
  _BYTE *v19; // rax
  unsigned __int16 v20; // di
  unsigned int DataLength; // edx
  ULONG v22; // r15d
  ULONG v23; // edx
  ULONG CurrentMdlOffset; // eax
  _QWORD *v25; // r15
  IN6_ADDR *v26; // r12
  __int64 v27; // rax
  _QWORD *v28; // r15
  __int64 v29; // rdi
  __int64 NeighborUnderNSLock; // r12
  __int64 v31; // r9
  __int64 *v32; // rcx
  unsigned int v33; // edx
  char v34; // al
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  int v39; // edi
  _BYTE *v40; // rcx
  char v41; // al
  unsigned int v42; // ecx
  unsigned int v43; // r15d
  int v44; // ecx
  int v45; // eax
  __int64 v46; // r12
  __int64 v47; // rbx
  int v48; // edx
  _DWORD *v49; // rcx
  __int64 v50; // rbx
  PMDL v51; // rax
  ULONG v52; // r12d
  unsigned int v53; // ecx
  char *v54; // rax
  unsigned __int16 v55; // cx
  ULONG v56; // r13d
  char v57; // al
  ULONG v58; // ecx
  unsigned __int8 *v59; // rdi
  unsigned int v60; // ebx
  unsigned __int32 v61; // edx
  char v62; // r9
  unsigned int v63; // r12d
  unsigned __int32 v64; // ecx
  unsigned int v65; // edx
  bool v66; // zf
  char *v67; // rcx
  __int64 v68; // r8
  int v69; // r9d
  unsigned int i; // edx
  char v71; // cl
  int v72; // eax
  __int64 v73; // rbx
  int v74; // edx
  _DWORD *v75; // rcx
  __int64 v76; // rbx
  unsigned __int8 v77; // al
  unsigned __int8 v78; // r9
  unsigned int v79; // edi
  int v80; // r8d
  ULONG v81; // eax
  _QWORD *v82; // rbx
  unsigned int v83; // ecx
  __int64 v84; // rcx
  char v85; // r9
  unsigned __int8 v86; // r11
  unsigned __int8 v87; // cl
  __int64 PotentialRouterUnderLock; // rax
  char v89; // r11
  char *PoolWithTag; // rax
  char *v91; // rdi
  __int64 v92; // rcx
  unsigned __int8 *v93; // rdx
  char v94; // bl
  unsigned __int32 v95; // ecx
  unsigned int v96; // edi
  __int64 v97; // rax
  __int64 v98; // r10
  unsigned __int64 v99; // rcx
  int v100; // r15d
  unsigned int v101; // eax
  char v102[8]; // [rsp+68h] [rbp-A0h] BYREF
  const UCHAR *v103; // [rsp+70h] [rbp-98h]
  int v104; // [rsp+78h] [rbp-90h]
  __int16 v105; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v106; // [rsp+80h] [rbp-88h]
  IN6_ADDR *a; // [rsp+88h] [rbp-80h]
  _QWORD *v108; // [rsp+90h] [rbp-78h]
  __int64 v109; // [rsp+98h] [rbp-70h]
  char v110; // [rsp+A0h] [rbp-68h] BYREF
  int v111; // [rsp+A1h] [rbp-67h]
  __int16 v112; // [rsp+A5h] [rbp-63h]
  char v113; // [rsp+A7h] [rbp-61h]
  struct _NET_BUFFER *v114; // [rsp+A8h] [rbp-60h]
  _BYTE *v115; // [rsp+B0h] [rbp-58h]
  __int64 updated; // [rsp+B8h] [rbp-50h]
  __int64 v117; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v118; // [rsp+C8h] [rbp-40h]
  __int64 v119; // [rsp+D0h] [rbp-38h]
  int v120; // [rsp+D8h] [rbp-30h]
  __int64 v121; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 v122; // [rsp+E8h] [rbp-20h]
  __int64 v123; // [rsp+F0h] [rbp-18h]
  int v124; // [rsp+F8h] [rbp-10h]
  __int64 v125; // [rsp+100h] [rbp-8h] BYREF
  __int64 v126; // [rsp+108h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v128; // [rsp+128h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v129; // [rsp+140h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v130; // [rsp+158h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v131; // [rsp+170h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v132; // [rsp+188h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v133; // [rsp+1A0h] [rbp+98h] BYREF
  char v134[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v135; // [rsp+1B9h] [rbp+B1h]
  char Storage; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v137; // [rsp+1C9h] [rbp+C1h]
  int v138; // [rsp+1D1h] [rbp+C9h]
  __int16 v139; // [rsp+1D5h] [rbp+CDh]
  char v140; // [rsp+1D7h] [rbp+CFh]
  char v141; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v142; // [rsp+1D9h] [rbp+D1h]
  __int64 v143; // [rsp+1E1h] [rbp+D9h]
  __int64 v144; // [rsp+1E9h] [rbp+E1h]
  int v145; // [rsp+1F1h] [rbp+E9h]
  __int16 v146; // [rsp+1F5h] [rbp+EDh]
  char v147; // [rsp+1F7h] [rbp+EFh]
  IN6_ADDR v148; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v149[16]; // [rsp+208h] [rbp+100h] BYREF
  char v150[24]; // [rsp+218h] [rbp+110h] BYREF
  char v151[24]; // [rsp+230h] [rbp+128h] BYREF
  char v152[32]; // [rsp+248h] [rbp+140h] BYREF
  __m128i si128; // [rsp+268h] [rbp+160h]
  __m128i v154; // [rsp+278h] [rbp+170h]
  char v155[32]; // [rsp+288h] [rbp+180h] BYREF

  v2 = a2[26];
  AlignOffset = 0;
  v4 = a2[1];
  v5 = 0;
  v6 = (IN6_ADDR *)a2[3];
  v108 = a2;
  v7 = *(_QWORD *)(v2 + 8);
  v8 = *(struct _NET_BUFFER **)(v4 + 8);
  v137 = 0LL;
  v138 = 0;
  v139 = 0;
  v140 = 0;
  Storage = 0;
  v9 = *(_QWORD *)(v7 + 40);
  v114 = v8;
  a = v6;
  v103 = 0LL;
  *(_WORD *)&v102[4] = *(unsigned __int8 *)(v9 + 10);
  v109 = a2[27];
  result = a2[34];
  updated = 0LL;
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) )
    goto LABEL_157;
  if ( v6->u.Byte[0] == 0xFF )
  {
    result = v6->u.Byte[1] & 0xF;
  }
  else
  {
    v11 = v6;
    if ( ((unsigned __int8)v6 & 1) != 0 )
    {
      v11 = &v148;
      v148 = *v6;
    }
    if ( v11->u.Byte[0] == 0xFE && (v11->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v11) )
      result = 2LL;
    else
      result = v85 == -2 && (v86 & *(_BYTE *)(v84 + 1)) == v86 ? 5LL : 14LL;
  }
  if ( (_DWORD)result != 2 || v8->DataLength < 0x10 )
  {
LABEL_157:
    *(_DWORD *)(v4 + 140) = -1073741285;
    return result;
  }
  DataBuffer = NdisGetDataBuffer(v8, 0x10u, &Storage, 1u, AlignOffset);
  CurrentMdl = v8->CurrentMdl;
  v14 = 16;
  v15 = DataBuffer;
  v16 = v8->CurrentMdlOffset + 16;
  v115 = DataBuffer;
  if ( v16 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v8, 0x10u, 0, 0LL);
  }
  else
  {
    v8->DataOffset += 16;
    v8->DataLength -= 16;
    v8->CurrentMdlOffset = v16;
  }
  v17 = _byteswap_ulong(v15[2]);
  v102[0] = *((_BYTE *)v15 + 5);
  v18 = *(_WORD *)&v102[4];
  v104 = (unsigned __int16)__ROR2__(*((_WORD *)v15 + 3), 8);
  v106 = v17;
  while ( 1 )
  {
    v105 = 0;
    if ( v8->DataLength < 2 )
      break;
    v19 = NdisGetDataBuffer(v8, 2u, &v105, 1u, 0);
    v20 = 8 * (unsigned __int8)v19[1];
    if ( !v20 )
      break;
    DataLength = v8->DataLength;
    v22 = v20;
    if ( v20 > DataLength )
      break;
    switch ( *v19 )
    {
      case 1:
        if ( (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 40LL) & 0x210) == 0x10 )
        {
          if ( v20 != v18 + 2LL )
            goto LABEL_25;
          v83 = v8->CurrentMdlOffset + 2;
          if ( v83 >= *(_DWORD *)(v8->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v8, 2u, 0, 0LL);
          }
          else
          {
            v8->DataOffset += 2;
            v8->DataLength = DataLength - 2;
            v8->CurrentMdlOffset = v83;
          }
          v22 = (unsigned __int16)(v20 - 2);
          v14 += 2;
          v103 = (const UCHAR *)NdisGetDataBuffer(v8, v22, v155, 1u, 0);
        }
        break;
      case 3:
        if ( v20 != 32 || *((_BYTE *)NdisGetDataBuffer(v8, 0x20u, v152, 1u, 0) + 2) > 0x80u )
          goto LABEL_25;
        break;
      case 5:
        v110 = 0;
        v111 = 0;
        v112 = 0;
        v113 = 0;
        if ( v20 != 8 )
          goto LABEL_25;
        v5 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v8, 8u, &v110, 1u, 0) + 1));
        break;
      case 0x18:
        if ( v20 > 0x18u )
          goto LABEL_25;
        v87 = *((_BYTE *)NdisGetDataBuffer(v8, v20, v151, 1u, 0) + 2);
        if ( v87 > 0x80u || v87 > 0x40u && v20 < 0x18u )
          goto LABEL_25;
        if ( v87 && v20 < 0x10u )
          goto LABEL_25;
        break;
    }
    if ( v22 )
    {
      v23 = v22 + v8->CurrentMdlOffset;
      if ( v23 >= *(_DWORD *)(v8->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v8, v22, 0, 0LL);
      }
      else
      {
        v8->DataOffset += v22;
        v8->DataLength -= v22;
        v8->CurrentMdlOffset = v23;
      }
    }
    v14 += v22;
  }
LABEL_25:
  CurrentMdlOffset = v8->CurrentMdlOffset;
  if ( CurrentMdlOffset < v14 )
  {
    NdisRetreatNetBufferDataStart(v8, v14, 0, NetioAllocateMdl);
  }
  else
  {
    v8->DataOffset -= v14;
    v8->DataLength += v14;
    v8->CurrentMdlOffset = CurrentMdlOffset - v14;
  }
  if ( v8->DataLength != v14 )
  {
    result = v108[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  v25 = v108;
  v26 = a;
  if ( (dword_1C01CFF34 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(v7, a, **(_QWORD **)(v108[26] + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &LockHandle);
  while ( *(_DWORD *)(v7 + 392) )
    ;
  if ( (*(_BYTE *)(v7 + 400) & 2) != 0 || (*(_BYTE *)(v7 + 401) & 8) == 0 )
    goto LABEL_224;
  v27 = *(_QWORD *)(v7 + 40);
  *(_BYTE *)(v7 + 488) = 1;
  if ( (*(_DWORD *)(v27 + 40) & 2) == 0 )
  {
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v7, v25[32]);
    if ( PotentialRouterUnderLock )
    {
      v66 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
      v28 = (_QWORD *)(PotentialRouterUnderLock + 16);
      *(_BYTE *)(PotentialRouterUnderLock + 28) = v89;
      if ( !v66 )
      {
        *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
        Ipv6NotifyPotentialRouterChange(v7, PotentialRouterUnderLock);
      }
      goto LABEL_36;
    }
LABEL_224:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v25[1];
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v28 = (_QWORD *)(v7 + 480);
LABEL_36:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 288), &v128);
  while ( *(_DWORD *)(v7 + 296) )
    ;
  v29 = v109;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(v7, v109, v26);
  v109 = NeighborUnderNSLock;
  if ( NeighborUnderNSLock
    || (NeighborUnderNSLock = IppCreateAndInitializeNeighbor(v7, v29, a, 1LL), (v109 = NeighborUnderNSLock) != 0) )
  {
    *(_BYTE *)(NeighborUnderNSLock + 69) |= 2u;
    updated = IppUpdateNeighbor(NeighborUnderNSLock, v103, 0, 1, 0);
  }
  v31 = *(_QWORD *)(v29 + 8);
  if ( v5 >= 0x500 && v5 <= *(_DWORD *)(*(_QWORD *)(v29 + 40) + 8LL) )
  {
    *(_DWORD *)(v29 + 84) = v5;
    v32 = *(__int64 **)(v31 + 360);
    v33 = 0;
    while ( v32 != (__int64 *)(v31 + 360) )
    {
      if ( !v33 || *((_DWORD *)v32 + 5) < v33 )
        v33 = *((_DWORD *)v32 + 5);
      v32 = (__int64 *)*v32;
    }
    *(_DWORD *)(v31 + 376) = v33;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v128);
  v34 = *(_BYTE *)(v7 + 401);
  if ( (v34 & 4) != 0 )
  {
    *(_BYTE *)(v7 + 401) = v34 & 0xFB;
    Ipv6pResetAutoConfiguredAddresses(v7, 8LL);
    Ipv6pResetAutoConfiguredRoutes(v7, 8LL);
    Ipv6pResetAutoConfiguredParameters(v7);
  }
  IppUpdateInterfaceConfigurationFlags(v7, (unsigned __int8)v102[0] >> 7, (v102[0] & 0x40) != 0, 1, 0);
  v39 = v104;
  if ( v104 || (v36 = *(unsigned int *)(*(_QWORD *)(v7 + 40) + 40LL), (v36 & 2) == 0) )
  {
    if ( *(_DWORD *)v28 < 3u )
      *v28 = 0LL;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v36, v35, v37, v38)
    && *(_DWORD *)(*(_QWORD *)(v7 + 40) + 20LL) != 131 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x25uLL, 0x676E7049u);
    v91 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x25uLL);
      _InterlockedAdd((volatile signed __int32 *)(v7 + 144), 1u);
      v91[24] = 1;
      *(_DWORD *)(v91 + 25) = 1;
      *((_QWORD *)v91 + 2) = v7;
      *((_QWORD *)v91 + 1) = IppActiveReferenceWorker;
      *(_QWORD *)(v91 + 29) = 0LL;
      NetioInsertWorkQueue(v7 + 240, v91);
    }
    v39 = v104;
  }
  if ( v106 && v106 != *(_DWORD *)(v7 + 440) )
  {
    v92 = (unsigned int)v106;
    *(_DWORD *)(v7 + 440) = v106;
    *(_DWORD *)(v7 + 444) = IppNeighborReachableTicks(v92);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(&Ipv6Global, updated);
  v40 = v115;
  v41 = v115[4];
  if ( v41 )
    *(_BYTE *)(v7 + 456) = v41;
  v42 = *((_DWORD *)v40 + 3);
  if ( v42 )
    *(_DWORD *)(v7 + 448) = IppMillisecondsToTicks(_byteswap_ulong(v42));
  v43 = 2 * v39;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (unsigned int)(2 * v39) >> 1 != v39 )
    v43 = -1;
  v117 = -1LL;
  v118 = -1LL;
  v119 = -1LL;
  v44 = si128.m128i_i32[((unsigned __int64)(unsigned __int8)v102[0] >> 3) & 3];
  v120 = -1;
  if ( v44 == -1 )
    v44 = 256;
  v104 = v44;
  if ( v43 == -1 )
    v45 = -1;
  else
    v45 = v43 >> 1;
  v118 = __PAIR64__(v44, v45);
  HIDWORD(v117) = v45;
  if ( NeighborUnderNSLock )
    v46 = *(_QWORD *)(NeighborUnderNSLock + 16);
  else
    LODWORD(v46) = 0;
  v47 = *(_QWORD *)v7;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &v130);
  while ( *(_DWORD *)(v7 + 392) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v47 + 192), &v129);
  v48 = 0;
  if ( *(int *)(v47 + 200) >= 0 )
  {
    v49 = (_DWORD *)(v47 + 256);
    do
    {
      while ( *v49 )
        ;
      ++v48;
      v49 += 16;
    }
    while ( v48 <= *(_DWORD *)(v47 + 200) );
    v8 = v114;
  }
  v50 = *(_QWORD *)v7;
  if ( (int)IppValidateSetAllRouteParameters(
              3 - (unsigned int)(v43 != 0),
              v7,
              v46,
              (int)&in6addr_any,
              0,
              0LL,
              0,
              3,
              (__int64)&v117,
              a,
              0LL,
              (__int64)&v125) >= 0 )
    IppCommitSetAllRouteParameters(3 - (v43 != 0), v50, v125, (unsigned int)&in6addr_any, 0, (__int64)&v117);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v129);
  KeReleaseInStackQueuedSpinLock(&v130);
  v51 = v8->CurrentMdl;
  v52 = 16;
  v53 = v8->CurrentMdlOffset + 16;
  LODWORD(v103) = 16;
  if ( v53 >= v51->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v8, 0x10u, 0, 0LL);
  }
  else
  {
    v8->DataOffset += 16;
    v8->DataLength -= 16;
    v8->CurrentMdlOffset = v53;
  }
  while ( 1 )
  {
    *(_WORD *)&v102[4] = 0;
    if ( v8->DataLength < 2 )
      break;
    v54 = (char *)NdisGetDataBuffer(v8, 2u, &v102[4], 1u, 0);
    v55 = 8 * (unsigned __int8)v54[1];
    if ( !v55 )
      break;
    v56 = v55;
    if ( v55 > v8->DataLength )
      break;
    v57 = *v54;
    if ( v57 == 3 )
    {
      v142 = 0LL;
      v141 = 0;
      v143 = 0LL;
      v144 = 0LL;
      v145 = 0;
      v146 = 0;
      v147 = 0;
      v59 = (unsigned __int8 *)NdisGetDataBuffer(v8, v55, &v141, 1u, 0);
      v115 = v59;
      v60 = v59[2];
      v61 = _byteswap_ulong(*((_DWORD *)v59 + 1));
      v62 = v59[2];
      v102[0] = v62;
      v63 = 2 * v61;
      v64 = _byteswap_ulong(*((_DWORD *)v59 + 2));
      if ( (2 * v61) >> 1 != v61 )
        v63 = -1;
      v65 = 2 * v64;
      v66 = (2 * v64) >> 1 == v64;
      v67 = v134;
      if ( !v66 )
        v65 = -1;
      v106 = v65;
      if ( v43 > v65 )
        v43 = v65;
      v68 = v60 >> 3;
      v69 = v62 & 7;
      for ( i = 0; i < 0x10; ++i )
      {
        if ( i >= (unsigned int)v68 )
          *v67 = 0;
        else
          *v67 = v67[v59 + 16 - (unsigned __int8 *)v134];
        ++v67;
      }
      v8 = v114;
      if ( v69 )
        v134[v68] = v59[v68 + 16] & (-1 << (8 - v69));
      v71 = v134[0];
      if ( v134[0] == -2 )
      {
        if ( (v135 & 0xC0) != 0x80 )
          goto LABEL_99;
      }
      else if ( v134[0] != -1 )
      {
LABEL_99:
        if ( (v59[3] & 0x80u) != 0 && ((*(_BYTE *)(v7 + 404) & 1) == 0 || (_BYTE)v60 != 64) )
        {
          v121 = -1LL;
          v122 = -1LL;
          v123 = -1LL;
          v124 = -1;
          v72 = -1;
          if ( v63 != -1 )
            v72 = v63 >> 1;
          v73 = *(_QWORD *)v7;
          v122 = __PAIR64__(v104, v72);
          HIDWORD(v121) = v72;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &v132);
          while ( *(_DWORD *)(v7 + 392) )
            ;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v73 + 192), &v131);
          v8 = v114;
          v74 = 0;
          if ( *(int *)(v73 + 200) >= 0 )
          {
            v75 = (_DWORD *)(v73 + 256);
            do
            {
              while ( *v75 )
                ;
              ++v74;
              v75 += 16;
            }
            while ( v74 <= *(_DWORD *)(v73 + 200) );
            v8 = v114;
          }
          v76 = *(_QWORD *)v7;
          if ( (int)IppValidateSetAllRouteParameters(
                      3 - (unsigned int)(v63 != 0),
                      v7,
                      0,
                      (int)v134,
                      v102[0],
                      0LL,
                      0,
                      3,
                      (__int64)&v121,
                      0LL,
                      0LL,
                      (__int64)&v126) >= 0 )
            IppCommitSetAllRouteParameters(3 - (v63 != 0), v76, v126, (unsigned int)v134, v102[0], (__int64)&v121);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v131);
          KeReleaseInStackQueuedSpinLock(&v132);
          v71 = v134[0];
          LOBYTE(v60) = v102[0];
          v59 = v115;
        }
        if ( (v59[3] & 1) != 0 )
        {
          IppUpdateAutoConfiguredRoute(v7, (_DWORD)a, v109, (unsigned int)v134, v60, v63, v104);
          v71 = v134[0];
        }
        if ( v71 != -2 || (v135 & 0xC0) != 0xC0 )
        {
          v77 = v59[3];
          if ( (v77 & 0x10) != 0 )
            v78 = v59[15];
          else
            v78 = (v77 & 0x40) != 0 ? *(_BYTE *)(v7 + 458) : 0;
          if ( v78 && v78 <= (unsigned __int8)v60 )
            Ipv6pUpdateSitePrefix(0, (__int64 *)v7, (__int64)v134, v78, v63, v106);
        }
        if ( (v59[3] & 0x40) != 0 )
        {
          v79 = v106;
          if ( v106 > v63 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_027e7095fad73b7eb1bf667dd922a1dd_Traceguids);
            }
          }
          else
          {
            v80 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 40) + 11LL);
            if ( v80 + (unsigned __int8)v60 == 128 )
            {
              if ( (*(_BYTE *)(v7 + 404) & 1) != 0 && (_BYTE)v60 == 64 )
              {
                Ipv6pUpdateSitePrefix(1, (__int64 *)v7, (__int64)v134, 0x40u, v63, v106);
              }
              else
              {
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &v133);
                while ( *(_DWORD *)(v7 + 392) )
                  ;
                Ipv6pUpdateAutoConfiguredAddressesUnderLock(v7, v134, v102[0], v63, v79, 0, a);
                KeReleaseInStackQueuedSpinLock(&v133);
              }
            }
            else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                   && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                   && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11LL,
                &WPP_027e7095fad73b7eb1bf667dd922a1dd_Traceguids,
                (unsigned __int8)v60,
                v80);
            }
          }
        }
      }
      v52 = (unsigned int)v103;
      goto LABEL_82;
    }
    if ( v57 == 24 )
    {
      v93 = (unsigned __int8 *)NdisGetDataBuffer(v8, v55, v150, 1u, 0);
      v154 = _mm_load_si128((const __m128i *)&_xmm);
      v104 = v154.m128i_i32[((unsigned __int64)v93[3] >> 3) & 3];
      if ( v104 != -1 )
      {
        v94 = v93[2];
        v95 = _byteswap_ulong(*((_DWORD *)v93 + 1));
        v96 = 2 * v95;
        if ( (2 * v95) >> 1 != v95 )
          v96 = -1;
        if ( v43 > v96 )
          v43 = v96;
        CopyPrefix(v149, v93 + 8, v93[2], 16LL);
        IppUpdateAutoConfiguredRoute(v7, (_DWORD)a, v109, (unsigned int)v149, v94, v96, v104);
      }
    }
LABEL_82:
    v58 = v56 + v8->CurrentMdlOffset;
    if ( v58 >= *(_DWORD *)(v8->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v8, v56, 0, 0LL);
    }
    else
    {
      v8->DataOffset += v56;
      v8->DataLength -= v56;
      v8->CurrentMdlOffset = v58;
    }
    v52 += v56;
    LODWORD(v103) = v52;
  }
  v81 = v8->CurrentMdlOffset;
  if ( v81 < v52 )
  {
    NdisRetreatNetBufferDataStart(v8, v52, 0, NetioAllocateMdl);
  }
  else
  {
    v8->DataOffset -= v52;
    v8->DataLength += v52;
    v8->CurrentMdlOffset = v81 - v52;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &LockHandle);
  while ( *(_DWORD *)(v7 + 392) )
    ;
  v82 = v108;
  if ( (*(_BYTE *)(v7 + 400) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 40LL) & 2) == 0 )
  {
    v97 = Ipv6pFindPotentialRouterUnderLock(v7, v108[32]);
    v98 = v97;
    if ( v97 )
    {
      if ( !*(_DWORD *)(v97 + 20) )
      {
        *(_DWORD *)(v97 + 16) = 3;
        v99 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v43 >= 0xE10 )
          v100 = v43 >> 1;
        else
          v100 = 1800;
        v101 = v100 + v99;
        if ( !(v100 + (_DWORD)v99) )
          v101 = 1;
        *(_DWORD *)(v98 + 20) = v101;
        IppTimerUpdateNextExpirationTick(v99, v101);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *(_DWORD *)(v82[1] + 140LL) = 0;
  result = v109;
  if ( v109 )
    return IppDereferenceNeighbor(v109);
  return result;
}
