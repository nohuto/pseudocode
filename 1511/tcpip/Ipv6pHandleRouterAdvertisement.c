/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00271B0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppCommitSetAllRouteParameters @ 0x1C0025BF8 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0025F44 (IppValidateSetAllRouteParameters.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00266B8 (IppFindNeighborUnderNSLock.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0026824 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0026E78 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppUpdateNeighbor @ 0x1C0026F48 (IppUpdateNeighbor.c)
 *     IppNotifySitePrefixChange @ 0x1C00281AC (IppNotifySitePrefixChange.c)
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0064EAC (IppCreateAndInitializeNeighbor.c)
 *     IppMillisecondsToTicks @ 0x1C0066D3C (IppMillisecondsToTicks.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     IppNeighborReachableTicks @ 0x1C0085E40 (IppNeighborReachableTicks.c)
 *     CopyPrefix @ 0x1C008B798 (CopyPrefix.c)
 *     Ipv6pResetAutoConfiguredParameters @ 0x1C00A5044 (Ipv6pResetAutoConfiguredParameters.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00A5068 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00A53C8 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppAddSitePrefixEntry @ 0x1C00AAB0C (IppAddSitePrefixEntry.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     IppRemoveSitePrefixEntry @ 0x1C01564C8 (IppRemoveSitePrefixEntry.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158538 (IppTraceNeighborDiscovery.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C015E2D4 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C017356C (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C0173C2C (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0174EA8 (Ipv6pUpdateSitePrefix.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  UINT v3; // r10d
  __int64 v4; // r8
  IN6_ADDR *v5; // r9
  __int64 *v6; // r14
  struct _NET_BUFFER *v7; // rsi
  __int64 v8; // rax
  unsigned __int16 v9; // r13
  __int64 result; // rax
  const IN6_ADDR *v11; // rcx
  PVOID DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  unsigned __int16 v14; // r12
  PVOID v15; // rdi
  unsigned int v16; // edx
  int v17; // ecx
  _BYTE *v18; // rax
  unsigned __int16 v19; // di
  unsigned int DataLength; // edx
  ULONG v21; // r15d
  ULONG v22; // edx
  unsigned int CurrentMdlOffset; // eax
  _QWORD *v24; // r15
  void *v25; // r12
  __int64 v26; // rax
  _QWORD *v27; // rdi
  _DWORD *v28; // r15
  __int64 v29; // r9
  __int64 v30; // r13
  PVOID v31; // rdx
  __int64 updated; // r12
  __int64 v33; // r9
  __int64 *v34; // rcx
  unsigned int v35; // edx
  int v36; // edx
  int v37; // r8d
  int v38; // r9d
  char v39; // al
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // r15d
  __int64 v43; // rcx
  char v44; // al
  unsigned int v45; // ecx
  unsigned int v46; // r12d
  int v47; // ecx
  int v48; // edi
  int v49; // eax
  __int64 v50; // r15
  KSPIN_LOCK v51; // rbx
  PNET_BUFFER v52; // rsi
  int v53; // edx
  _DWORD *v54; // rcx
  KSPIN_LOCK v55; // rbx
  unsigned __int16 v56; // di
  unsigned int v57; // ecx
  char *v58; // rax
  unsigned __int16 v59; // cx
  char v60; // al
  unsigned __int16 v61; // bx
  unsigned int v62; // ecx
  _DWORD *v63; // rdi
  unsigned __int8 v64; // bl
  unsigned __int32 v65; // edx
  unsigned __int8 v66; // r9
  unsigned int v67; // r15d
  unsigned __int32 v68; // ecx
  unsigned int v69; // edx
  bool v70; // zf
  char *v71; // rcx
  __int64 v72; // r8
  int v73; // r9d
  unsigned int i; // edx
  char v75; // cl
  int v76; // eax
  KSPIN_LOCK v77; // rbx
  int v78; // edx
  _DWORD *v79; // rcx
  KSPIN_LOCK v80; // rbx
  char v81; // al
  unsigned __int8 v82; // r15
  KSPIN_LOCK v83; // rbx
  __int64 v84; // r8
  unsigned int v85; // edx
  __int64 v86; // rcx
  PKSPIN_LOCK v87; // r12
  _QWORD *v88; // r8
  _QWORD *v89; // rbx
  unsigned __int64 v90; // rdi
  __int64 v91; // rsi
  __int64 v92; // r13
  char v93; // r12
  unsigned int v94; // ecx
  unsigned int v95; // eax
  int v96; // ecx
  unsigned int v97; // eax
  unsigned int v98; // edx
  unsigned int v99; // eax
  __int64 v100; // rdx
  int v101; // ecx
  int v102; // edi
  int v103; // r9d
  int v104; // r8d
  char v105; // bl
  int v106; // r8d
  unsigned int v107; // eax
  _QWORD *v108; // rbx
  __int64 v109; // rdx
  unsigned int v110; // ecx
  int v111; // ebx
  char *v112; // rax
  __int128 v113; // xmm0
  __int64 v114; // rcx
  char v115; // r9
  unsigned __int8 v116; // r11
  unsigned __int8 v117; // cl
  __int64 PotentialRouterUnderLock; // rax
  char *PoolWithTag; // rax
  char *v120; // rdi
  __int64 v121; // rcx
  unsigned __int8 *v122; // rax
  __int32 v123; // r15d
  char v124; // bl
  unsigned __int32 v125; // ecx
  unsigned int v126; // edi
  __int64 v127; // rax
  __int64 v128; // r10
  unsigned __int64 v129; // rcx
  int v130; // r12d
  unsigned int v131; // eax
  int AlignOffset; // [rsp+28h] [rbp-E0h]
  __int16 v133; // [rsp+68h] [rbp-A0h]
  char v134; // [rsp+6Ah] [rbp-9Eh]
  unsigned __int8 v135; // [rsp+6Bh] [rbp-9Dh]
  char v136; // [rsp+6Bh] [rbp-9Dh]
  int v137; // [rsp+6Ch] [rbp-9Ch] BYREF
  KIRQL NewIrql[4]; // [rsp+70h] [rbp-98h]
  int v139; // [rsp+74h] [rbp-94h]
  int v140; // [rsp+78h] [rbp-90h]
  int v141; // [rsp+7Ch] [rbp-8Ch]
  __int16 v142[2]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v143; // [rsp+84h] [rbp-84h]
  _QWORD *v144; // [rsp+88h] [rbp-80h]
  PVOID v145; // [rsp+90h] [rbp-78h]
  void *Buf1; // [rsp+98h] [rbp-70h]
  __int64 NeighborUnderNSLock; // [rsp+A0h] [rbp-68h]
  char v148; // [rsp+A8h] [rbp-60h] BYREF
  int v149; // [rsp+A9h] [rbp-5Fh]
  __int16 v150; // [rsp+ADh] [rbp-5Bh]
  char v151; // [rsp+AFh] [rbp-59h]
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-58h]
  int v153[2]; // [rsp+B8h] [rbp-50h]
  _DWORD *v154; // [rsp+C0h] [rbp-48h]
  unsigned int v155; // [rsp+C8h] [rbp-40h]
  PNET_BUFFER NetBuffer; // [rsp+D0h] [rbp-38h]
  __int64 v157; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v158; // [rsp+E0h] [rbp-28h]
  __int64 v159; // [rsp+E8h] [rbp-20h]
  int v160; // [rsp+F0h] [rbp-18h]
  __int64 v161; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v162; // [rsp+100h] [rbp-8h]
  __int64 v163; // [rsp+108h] [rbp+0h]
  int v164; // [rsp+110h] [rbp+8h]
  KSPIN_LOCK v165; // [rsp+118h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+18h] BYREF
  _QWORD *v167; // [rsp+138h] [rbp+30h]
  __int64 v168; // [rsp+140h] [rbp+38h] BYREF
  __int64 v169; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v170; // [rsp+150h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v171; // [rsp+168h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v172; // [rsp+180h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v173; // [rsp+198h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v174; // [rsp+1B0h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v175; // [rsp+1C8h] [rbp+C0h] BYREF
  char v176[15]; // [rsp+1E0h] [rbp+D8h] BYREF
  char v177; // [rsp+1E1h] [rbp+D9h]
  char Storage; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v179; // [rsp+1F1h] [rbp+E9h]
  int v180; // [rsp+1F9h] [rbp+F1h]
  __int16 v181; // [rsp+1FDh] [rbp+F5h]
  char v182; // [rsp+1FFh] [rbp+F7h]
  __int128 v183; // [rsp+200h] [rbp+F8h]
  char v184; // [rsp+210h] [rbp+108h] BYREF
  __int64 v185; // [rsp+211h] [rbp+109h]
  __int64 v186; // [rsp+219h] [rbp+111h]
  __int64 v187; // [rsp+221h] [rbp+119h]
  int v188; // [rsp+229h] [rbp+121h]
  __int16 v189; // [rsp+22Dh] [rbp+125h]
  char v190; // [rsp+22Fh] [rbp+127h]
  _BYTE v191[16]; // [rsp+230h] [rbp+128h] BYREF
  IN6_ADDR v192; // [rsp+240h] [rbp+138h] BYREF
  char v193[24]; // [rsp+250h] [rbp+148h] BYREF
  char v194[24]; // [rsp+268h] [rbp+160h] BYREF
  char v195[32]; // [rsp+280h] [rbp+178h] BYREF
  __m128i si128; // [rsp+2A0h] [rbp+198h]
  __m128i v197; // [rsp+2B0h] [rbp+1A8h]
  char v198[32]; // [rsp+2C0h] [rbp+1B8h] BYREF

  v2 = a2[26];
  v3 = 0;
  v4 = a2[1];
  v5 = (IN6_ADDR *)a2[3];
  v144 = a2;
  v6 = *(__int64 **)(v2 + 8);
  v7 = *(struct _NET_BUFFER **)(v4 + 8);
  v179 = 0LL;
  v180 = 0;
  v181 = 0;
  v182 = 0;
  Storage = 0;
  v8 = v6[5];
  NetBuffer = v7;
  Buf1 = v5;
  v145 = 0LL;
  v9 = *(unsigned __int8 *)(v8 + 10);
  v154 = (_DWORD *)a2[27];
  result = a2[34];
  LOWORD(v137) = v9;
  v140 = 0;
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) )
    goto LABEL_194;
  if ( v5->u.Byte[0] == 0xFF )
  {
    result = v5->u.Byte[1] & 0xF;
  }
  else
  {
    v11 = v5;
    if ( ((unsigned __int8)v5 & 1) != 0 )
    {
      v11 = &v192;
      v192 = *v5;
    }
    if ( v11->u.Byte[0] == 0xFE && (v11->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v11) )
      result = 2LL;
    else
      result = v115 == -2 && (v116 & *(_BYTE *)(v114 + 1)) == v116 ? 5LL : 14LL;
  }
  if ( (_DWORD)result != 2 || v7->DataLength < 0x10 )
  {
LABEL_194:
    *(_DWORD *)(v4 + 140) = -1073741285;
    return result;
  }
  DataBuffer = NdisGetDataBuffer(v7, 0x10u, &Storage, 1u, v3);
  CurrentMdl = v7->CurrentMdl;
  v14 = 16;
  v15 = DataBuffer;
  v16 = v7->CurrentMdlOffset + 16;
  *(_QWORD *)v153 = DataBuffer;
  if ( v16 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v7, 0x10u, 0, 0LL);
  }
  else
  {
    v7->DataOffset += 16;
    v7->DataLength -= 16;
    v7->CurrentMdlOffset = v16;
  }
  v17 = (unsigned __int16)__ROR2__(*((_WORD *)v15 + 3), 8);
  v135 = *((_BYTE *)v15 + 5);
  v139 = _byteswap_ulong(*((_DWORD *)v15 + 2));
  v141 = v17;
  while ( 1 )
  {
    v142[0] = 0;
    if ( v7->DataLength < 2 )
      break;
    v18 = NdisGetDataBuffer(v7, 2u, v142, 1u, 0);
    v19 = 8 * (unsigned __int8)v18[1];
    if ( !v19 )
      break;
    DataLength = v7->DataLength;
    v21 = v19;
    if ( v19 > DataLength )
      break;
    switch ( *v18 )
    {
      case 1:
        if ( (*(_DWORD *)(v6[5] + 40) & 0x210) == 0x10 )
        {
          if ( v19 != v9 + 2LL )
            goto LABEL_25;
          v110 = v7->CurrentMdlOffset + 2;
          if ( v110 >= *(_DWORD *)(v7->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v7, 2u, 0, 0LL);
          }
          else
          {
            v7->DataOffset += 2;
            v7->DataLength = DataLength - 2;
            v7->CurrentMdlOffset = v110;
          }
          v19 -= 2;
          v14 += 2;
          v21 = v19;
          v145 = NdisGetDataBuffer(v7, v19, v198, 1u, 0);
        }
        break;
      case 3:
        if ( v19 != 32 || *((_BYTE *)NdisGetDataBuffer(v7, 0x20u, v195, 1u, 0) + 2) > 0x80u )
          goto LABEL_25;
        break;
      case 5:
        v148 = 0;
        v149 = 0;
        v150 = 0;
        v151 = 0;
        if ( v19 != 8 )
          goto LABEL_25;
        v140 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v7, 8u, &v148, 1u, 0) + 1));
        v9 = v137;
        break;
      case 0x18:
        if ( v19 > 0x18u )
          goto LABEL_25;
        v117 = *((_BYTE *)NdisGetDataBuffer(v7, v19, v193, 1u, 0) + 2);
        if ( v117 > 0x80u || v117 > 0x40u && v19 < 0x18u )
          goto LABEL_25;
        if ( v117 && v19 < 0x10u )
          goto LABEL_25;
        break;
    }
    if ( v21 )
    {
      v22 = v21 + v7->CurrentMdlOffset;
      if ( v22 >= *(_DWORD *)(v7->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v7, v21, 0, 0LL);
      }
      else
      {
        v7->DataOffset += v21;
        v7->DataLength -= v21;
        v7->CurrentMdlOffset = v22;
      }
    }
    v14 += v19;
  }
LABEL_25:
  CurrentMdlOffset = v7->CurrentMdlOffset;
  if ( CurrentMdlOffset >= v14 )
  {
    v7->DataOffset -= v14;
    v7->DataLength += v14;
    v7->CurrentMdlOffset = CurrentMdlOffset - v14;
  }
  else
  {
    NdisRetreatNetBufferDataStart(v7, v14, 0, NetioAllocateMdl);
  }
  if ( v7->DataLength != v14 )
  {
    result = v144[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  v24 = v144;
  v25 = Buf1;
  if ( (dword_1C01BECB4 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(v6, Buf1, **(_QWORD **)(v144[26] + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6 + 47, &LockHandle);
  while ( *((_DWORD *)v6 + 96) )
    ;
  if ( (v6[49] & 2) != 0 || (*((_BYTE *)v6 + 393) & 8) == 0 )
    goto LABEL_270;
  v26 = v6[5];
  *((_BYTE *)v6 + 480) = 1;
  if ( (*(_DWORD *)(v26 + 40) & 2) == 0 )
  {
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v6, v24[32]);
    if ( PotentialRouterUnderLock )
    {
      v70 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
      v27 = (_QWORD *)(PotentialRouterUnderLock + 16);
      *(_BYTE *)(PotentialRouterUnderLock + 28) = 1;
      if ( !v70 )
      {
        *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
        Ipv6NotifyPotentialRouterChange(v6, PotentialRouterUnderLock);
      }
      goto LABEL_36;
    }
LABEL_270:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v24[1];
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v27 = v6 + 59;
LABEL_36:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6 + 36, &v175);
  while ( *((_DWORD *)v6 + 74) )
    ;
  v28 = v154;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(v6, v154, v25);
  v30 = NeighborUnderNSLock;
  if ( NeighborUnderNSLock
    || (NeighborUnderNSLock = IppCreateAndInitializeNeighbor(v6, v28, v25, 1LL), (v30 = NeighborUnderNSLock) != 0) )
  {
    v31 = v145;
    LOBYTE(v29) = 1;
    *(_BYTE *)(v30 + 69) |= 2u;
    LOBYTE(AlignOffset) = 0;
    updated = IppUpdateNeighbor(v30, v31, 0LL, v29, AlignOffset);
  }
  else
  {
    updated = 0LL;
  }
  v33 = *((_QWORD *)v28 + 1);
  if ( (unsigned int)v140 >= 0x500 && (unsigned int)v140 <= *(_DWORD *)(*((_QWORD *)v28 + 5) + 8LL) )
  {
    v28[21] = v140;
    v34 = *(__int64 **)(v33 + 352);
    v35 = 0;
    while ( v34 != (__int64 *)(v33 + 352) )
    {
      if ( !v35 || *((_DWORD *)v34 + 5) < v35 )
        v35 = *((_DWORD *)v34 + 5);
      v34 = (__int64 *)*v34;
    }
    *(_DWORD *)(v33 + 368) = v35;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v175);
  v39 = *((_BYTE *)v6 + 393);
  if ( (v39 & 4) != 0 )
  {
    *((_BYTE *)v6 + 393) = v39 & 0xFB;
    Ipv6pResetAutoConfiguredAddresses(v6, 8LL);
    Ipv6pResetAutoConfiguredRoutes(v6, 8LL);
    Ipv6pResetAutoConfiguredParameters(v6);
  }
  LOBYTE(v37) = (v135 & 0x40) != 0;
  LOBYTE(v36) = v135 >> 7;
  LOBYTE(v38) = 1;
  IppUpdateInterfaceConfigurationFlags((_DWORD)v6, v36, v37, v38, 0);
  v42 = v141;
  if ( v141 || (v41 = *(unsigned int *)(v6[5] + 40), (v41 & 2) == 0) )
  {
    if ( *(_DWORD *)v27 < 3u )
      *v27 = 0LL;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v41, v40) )
  {
    if ( *(_DWORD *)(v6[5] + 20) != 131 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x25uLL, 0x676E7049u);
      v120 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x25uLL);
        _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
        *((_QWORD *)v120 + 2) = v6;
        *(_QWORD *)(v120 + 29) = 0LL;
        v120[24] = 1;
        *((_QWORD *)v120 + 1) = IppActiveReferenceWorker;
        *(_DWORD *)(v120 + 25) = 1;
        NetioInsertWorkQueue(v6 + 30, v120);
      }
    }
  }
  if ( v139 && v139 != *((_DWORD *)v6 + 108) )
  {
    v121 = (unsigned int)v139;
    *((_DWORD *)v6 + 108) = v139;
    *((_DWORD *)v6 + 109) = IppNeighborReachableTicks(v121);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(&Ipv6Global, updated);
  v43 = *(_QWORD *)v153;
  v44 = *(_BYTE *)(*(_QWORD *)v153 + 4LL);
  if ( v44 )
    *((_BYTE *)v6 + 448) = v44;
  v45 = *(_DWORD *)(v43 + 12);
  if ( v45 )
    *((_DWORD *)v6 + 110) = IppMillisecondsToTicks(_byteswap_ulong(v45), 0LL);
  v46 = 2 * v42;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (unsigned int)(2 * v42) >> 1 != v42 )
    v46 = -1;
  v161 = -1LL;
  v162 = -1LL;
  v163 = -1LL;
  v47 = si128.m128i_i32[((unsigned __int64)v135 >> 3) & 3];
  v164 = -1;
  if ( v47 == -1 )
    v47 = 256;
  v141 = v47;
  v48 = 3 - (v46 != 0);
  if ( v46 == -1 )
    v49 = -1;
  else
    v49 = v46 >> 1;
  v162 = __PAIR64__(v47, v49);
  LODWORD(v50) = 0;
  HIDWORD(v161) = v49;
  if ( v30 )
    v50 = *(_QWORD *)(v30 + 16);
  v51 = *v6;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6 + 47, &v174);
  while ( *((_DWORD *)v6 + 96) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v51 + 192), &v170);
  v52 = NetBuffer;
  v53 = 0;
  if ( *(int *)(v51 + 200) >= 0 )
  {
    v54 = (_DWORD *)(v51 + 256);
    do
    {
      while ( *v54 )
        ;
      ++v53;
      v54 += 16;
    }
    while ( v53 <= *(_DWORD *)(v51 + 200) );
  }
  v55 = *v6;
  if ( (int)IppValidateSetAllRouteParameters(
              v48,
              (int)v6,
              v50,
              (int)&in6addr_any,
              0,
              0LL,
              0,
              3,
              (__int64)&v161,
              Buf1,
              0LL,
              (__int64)&v168) >= 0 )
    IppCommitSetAllRouteParameters(v48, v55, v168, (unsigned int)&in6addr_any, 0, (__int64)&v161);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v170);
  KeReleaseInStackQueuedSpinLock(&v174);
  v56 = 16;
  v57 = v52->CurrentMdlOffset + 16;
  v133 = 16;
  if ( v57 >= *(_DWORD *)(v52->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v52, 0x10u, 0, 0LL);
  }
  else
  {
    v52->DataOffset += 16;
    v52->DataLength -= 16;
    v52->CurrentMdlOffset = v57;
  }
  while ( 1 )
  {
    LOWORD(v137) = 0;
    if ( v52->DataLength < 2 )
      break;
    v58 = (char *)NdisGetDataBuffer(v52, 2u, &v137, 1u, 0);
    v59 = 8 * (unsigned __int8)v58[1];
    v143 = v59;
    if ( !v59 || v59 > v52->DataLength )
      break;
    v60 = *v58;
    if ( v60 != 3 )
    {
      if ( v60 == 24 )
      {
        v122 = (unsigned __int8 *)NdisGetDataBuffer(v52, v59, v194, 1u, 0);
        v197 = _mm_load_si128((const __m128i *)&_xmm);
        v123 = v197.m128i_i32[((unsigned __int64)v122[3] >> 3) & 3];
        v141 = v123;
        if ( v123 != -1 )
        {
          v124 = v122[2];
          v125 = _byteswap_ulong(*((_DWORD *)v122 + 1));
          v126 = 2 * v125;
          if ( (2 * v125) >> 1 != v125 )
            v126 = -1;
          if ( v46 > v126 )
            v46 = v126;
          CopyPrefix(v191, v122 + 8, v122[2], 16LL);
          IppUpdateAutoConfiguredRoute((_DWORD)v6, (_DWORD)Buf1, v30, (unsigned int)v191, v124, v126, v123);
          goto LABEL_161;
        }
      }
      goto LABEL_81;
    }
    v184 = 0;
    v185 = 0LL;
    v186 = 0LL;
    v187 = 0LL;
    v188 = 0;
    v189 = 0;
    v190 = 0;
    v63 = NdisGetDataBuffer(v52, v59, &v184, 1u, 0);
    v154 = v63;
    v65 = _byteswap_ulong(v63[1]);
    v66 = *((_BYTE *)v63 + 2);
    v134 = v66;
    v64 = v66;
    v153[0] = v66;
    v67 = 2 * v65;
    v68 = _byteswap_ulong(v63[2]);
    if ( (2 * v65) >> 1 != v65 )
      v67 = -1;
    v139 = v67;
    v69 = 2 * v68;
    v70 = (2 * v68) >> 1 == v68;
    v71 = v176;
    if ( !v70 )
      v69 = -1;
    v140 = v69;
    if ( v46 > v69 )
      v46 = v69;
    v72 = v66 >> 3;
    v73 = v66 & 7;
    v155 = v46;
    for ( i = 0; i < 0x10; ++i )
    {
      if ( i >= (unsigned int)v72 )
        *v71 = 0;
      else
        *v71 = v71[(char *)(v63 + 4) - v176];
      ++v71;
    }
    v30 = NeighborUnderNSLock;
    if ( v73 )
      v176[v72] = *((_BYTE *)v63 + v72 + 16) & (-1 << (8 - v73));
    v75 = v176[0];
    if ( v176[0] == -2 )
    {
      if ( (v177 & 0xC0) == 0x80 )
        goto LABEL_161;
    }
    else if ( v176[0] == -1 )
    {
      goto LABEL_161;
    }
    if ( *((char *)v63 + 3) < 0 && ((*((_BYTE *)v6 + 396) & 1) == 0 || v134 != 64) )
    {
      v157 = -1LL;
      v158 = -1LL;
      v159 = -1LL;
      v160 = -1;
      v76 = -1;
      if ( v67 != -1 )
        v76 = v67 >> 1;
      v77 = *v6;
      v158 = __PAIR64__(v141, v76);
      HIDWORD(v157) = v76;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6 + 47, &v171);
      while ( *((_DWORD *)v6 + 96) )
        ;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v77 + 192), &v172);
      v52 = NetBuffer;
      v78 = 0;
      if ( *(int *)(v77 + 200) >= 0 )
      {
        v79 = (_DWORD *)(v77 + 256);
        do
        {
          while ( *v79 )
            ;
          ++v78;
          v79 += 16;
        }
        while ( v78 <= *(_DWORD *)(v77 + 200) );
      }
      v80 = *v6;
      if ( (int)IppValidateSetAllRouteParameters(
                  3 - (unsigned int)(v67 != 0),
                  (int)v6,
                  0,
                  (int)v176,
                  v134,
                  0LL,
                  0,
                  3,
                  (__int64)&v157,
                  0LL,
                  0LL,
                  (__int64)&v169) >= 0 )
        IppCommitSetAllRouteParameters(3 - (v67 != 0), v80, v169, (unsigned int)v176, v134, (__int64)&v157);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v172);
      KeReleaseInStackQueuedSpinLock(&v171);
      v75 = v176[0];
      v64 = v134;
      v63 = v154;
    }
    if ( (*((_BYTE *)v63 + 3) & 1) != 0 )
    {
      IppUpdateAutoConfiguredRoute((_DWORD)v6, (_DWORD)Buf1, v30, (unsigned int)v176, v64, v67, v141);
      v75 = v176[0];
    }
    if ( v75 == -2 && (v177 & 0xC0) == 0xC0 )
      goto LABEL_154;
    v81 = *((_BYTE *)v63 + 3);
    if ( (v81 & 0x10) != 0 )
    {
      v82 = *((_BYTE *)v63 + 15);
    }
    else if ( (v81 & 0x40) != 0 )
    {
      v82 = *((_BYTE *)v6 + 450);
    }
    else
    {
      v82 = 0;
    }
    if ( !v82 || v82 > v64 )
      goto LABEL_153;
    v83 = *v6;
    v136 = 1;
    v84 = v82 >> 3;
    v165 = *v6;
    v85 = 0;
    v86 = 0LL;
    do
    {
      if ( v85 >= (unsigned int)v84 )
        *((_BYTE *)&v183 + v86) = 0;
      else
        *((_BYTE *)&v183 + v86) = v176[v86];
      ++v85;
      ++v86;
    }
    while ( v85 < 0x10 );
    if ( (v82 & 7) != 0 )
      *((_BYTE *)&v183 + v84) = v176[v84] & (-1 << (8 - (v82 & 7)));
    v87 = (PKSPIN_LOCK)(v83 + 640);
    SpinLock = (PKSPIN_LOCK)(v83 + 640);
    NewIrql[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v83 + 640));
    v88 = (_QWORD *)(v83 + 648);
    v145 = v88;
    v89 = *(_QWORD **)(v83 + 648);
    v90 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v89 == v88 )
      goto LABEL_189;
    v91 = *((_QWORD *)&v183 + 1);
    v92 = v183;
    do
    {
      v93 = 0;
      v167 = (_QWORD *)*v89;
      if ( (__int64 *)v89[2] == v6
        && *(_QWORD *)((char *)v89 + 46) == v91
        && *(_QWORD *)((char *)v89 + 38) == v92
        && *((_BYTE *)v89 + 36) == v82
        && !*((_DWORD *)v89 + 14) )
      {
        v93 = 1;
        *((_DWORD *)v89 + 7) = v139;
        *((_DWORD *)v89 + 8) = v140;
        v136 = 0;
        *((_DWORD *)v89 + 6) = v90;
      }
      v94 = *((_DWORD *)v89 + 7);
      if ( v94 == -1 )
      {
        v96 = -1;
      }
      else
      {
        v95 = v90 - *((_DWORD *)v89 + 6);
        if ( v95 >= v94 )
          v96 = 0;
        else
          v96 = v94 - v95;
      }
      v97 = *((_DWORD *)v89 + 8);
      *((_DWORD *)v89 + 7) = v96;
      if ( v97 == -1 )
      {
        v99 = -1;
      }
      else
      {
        v98 = v90 - *((_DWORD *)v89 + 6);
        if ( v98 >= v97 )
          v99 = 0;
        else
          v99 = v97 - v98;
      }
      *((_DWORD *)v89 + 6) = v90;
      *((_DWORD *)v89 + 7) = v96;
      if ( v99 > v96 )
        v99 = v96;
      *((_DWORD *)v89 + 8) = v99;
      if ( !v96 )
      {
        IppRemoveSitePrefixEntry(v89);
        goto LABEL_149;
      }
      v100 = (unsigned int)(v90 + v96);
      if ( v96 > 0 )
      {
        v101 = *(_DWORD *)(v165 + 672);
        if ( (_DWORD)v100 )
        {
          if ( !v101 || (int)v100 - v101 < 0 )
          {
            *(_DWORD *)(v165 + 672) = v100;
            IppTimerUpdateNextExpirationTick((unsigned int)v90, v100);
            v88 = v145;
          }
        }
      }
      if ( v93 )
      {
        IppNotifySitePrefixChange(v89, 0LL);
LABEL_149:
        v88 = v145;
      }
      v89 = v167;
    }
    while ( v167 != v88 );
    v52 = NetBuffer;
    v30 = NeighborUnderNSLock;
    if ( !v136 )
      goto LABEL_152;
    v87 = SpinLock;
LABEL_189:
    v111 = v139;
    if ( v139 && (!*(_BYTE *)(*(_QWORD *)(*v6 + 120) + 17486LL) || *((_DWORD *)v6 + 128) < 0xAu) )
    {
      v112 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x676E7049u);
      if ( v112 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v6 + 36);
        v113 = v183;
        *((_DWORD *)v112 + 8) = v140;
        *((_DWORD *)v112 + 14) = 0;
        *(_OWORD *)(v112 + 38) = v113;
        *((_QWORD *)v112 + 2) = v6;
        *((_DWORD *)v112 + 6) = v90;
        *((_DWORD *)v112 + 7) = v111;
        v112[36] = v82;
        IppAddSitePrefixEntry(v87, v112);
      }
    }
LABEL_152:
    KeReleaseSpinLock(SpinLock, NewIrql[0]);
    v46 = v155;
    v63 = v154;
LABEL_153:
    v67 = v139;
LABEL_154:
    if ( (*((_BYTE *)v63 + 3) & 0x40) != 0 )
    {
      v102 = v140;
      if ( v140 > v67 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_253a988921174a95c5a016d861805853_Traceguids);
        }
      }
      else
      {
        v103 = v153[0];
        v104 = *(unsigned __int8 *)(v6[5] + 11);
        if ( v104 + v153[0] == 128 )
        {
          v105 = v153[0];
          if ( (*((_BYTE *)v6 + 396) & 1) != 0 && LOBYTE(v153[0]) == 64 )
          {
            LOBYTE(v103) = 64;
            Ipv6pUpdateSitePrefix(1, (_DWORD)v6, (unsigned int)v176, v103, v67, v140);
          }
          else
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6 + 47, &v173);
            while ( *((_DWORD *)v6 + 96) )
              ;
            LOBYTE(v106) = v105;
            Ipv6pUpdateAutoConfiguredAddressesUnderLock((int)v6, (int)v176, v106, v67, v102, 0, Buf1);
            KeReleaseInStackQueuedSpinLock(&v173);
            v30 = NeighborUnderNSLock;
          }
        }
        else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_253a988921174a95c5a016d861805853_Traceguids,
            (unsigned int)v153[0],
            v104);
        }
      }
    }
LABEL_161:
    v56 = v133;
LABEL_81:
    v61 = v143;
    if ( v143 )
    {
      v62 = v52->CurrentMdlOffset + v143;
      if ( v62 >= *(_DWORD *)(v52->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v52, v143, 0, 0LL);
      }
      else
      {
        v52->DataOffset += v143;
        v52->DataLength -= v61;
        v52->CurrentMdlOffset = v62;
      }
    }
    v56 += v61;
    v133 = v56;
  }
  v107 = v52->CurrentMdlOffset;
  if ( v107 >= v56 )
  {
    v52->DataOffset -= v56;
    v52->DataLength += v56;
    v52->CurrentMdlOffset = v107 - v56;
  }
  else
  {
    NdisRetreatNetBufferDataStart(v52, v56, 0, NetioAllocateMdl);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6 + 47, &LockHandle);
  while ( *((_DWORD *)v6 + 96) )
    ;
  v108 = v144;
  if ( (v6[49] & 2) == 0 && (*(_DWORD *)(v6[5] + 40) & 2) == 0 )
  {
    v127 = Ipv6pFindPotentialRouterUnderLock(v6, v144[32]);
    v128 = v127;
    if ( v127 )
    {
      if ( !*(_DWORD *)(v127 + 20) )
      {
        *(_DWORD *)(v127 + 16) = 3;
        v129 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v46 >= 0xE10 )
          v130 = v46 >> 1;
        else
          v130 = 1800;
        v131 = v130 + v129;
        if ( !(v130 + (_DWORD)v129) )
          v131 = 1;
        *(_DWORD *)(v128 + 20) = v131;
        IppTimerUpdateNextExpirationTick(v129, v131);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v108[1];
  *(_DWORD *)(result + 140) = 0;
  if ( v30 )
  {
    if ( *(_DWORD *)(v30 + 4) == 2 && (*(_BYTE *)(v30 + 69) & 9) == 8 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v30 + 8) + 308LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 328LL) + 56LL), 1u);
    }
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 4), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return IppCleanupNeighbor(v30, v109);
  }
  return result;
}
