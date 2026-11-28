/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C006F650
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006D820 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppRemoveSitePrefixEntry @ 0x1C0002E6C (IppRemoveSitePrefixEntry.c)
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C000EDF4 (IppDereferenceNsiClientContext.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C000F7C0 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppNeighborReachableTicks @ 0x1C0016300 (IppNeighborReachableTicks.c)
 *     IppMillisecondsToTicks @ 0x1C0017100 (IppMillisecondsToTicks.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     CopyPrefix @ 0x1C00668E0 (CopyPrefix.c)
 *     IppUpdateNeighbor @ 0x1C006BB4C (IppUpdateNeighbor.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C006BE68 (IppUpdateInterfaceConfigurationFlags.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C006C004 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006EA58 (IppValidateSetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x1C006F228 (IppCommitSetAllRouteParameters.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     IppAddSitePrefixEntry @ 0x1C00A0FD0 (IppAddSitePrefixEntry.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173194 (IppTraceNeighborDiscovery.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C017AEB8 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0197384 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C0197C8C (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C019851C (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateDNSSL @ 0x1C019958C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0199AC4 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0199EE4 (Ipv6pUpdateSitePrefix.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  IN6_ADDR *v5; // r9
  UINT AlignOffset; // r10d
  struct _NET_BUFFER *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rdx
  KSPIN_LOCK *v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // r11d
  const IN6_ADDR *v17; // rcx
  int v18; // eax
  PVOID DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  unsigned __int16 v21; // r13
  PVOID v22; // r15
  unsigned int v23; // edx
  __int16 v24; // ax
  unsigned __int8 v25; // bl
  _BYTE *v26; // rax
  unsigned __int16 v27; // r15
  unsigned int DataLength; // edx
  ULONG v29; // r12d
  ULONG v30; // edx
  unsigned int v31; // ecx
  unsigned int CurrentMdlOffset; // eax
  _QWORD *v33; // r12
  void *v34; // r15
  __int64 v35; // r13
  __int64 v36; // rax
  __int64 v37; // rax
  char *v38; // rdi
  unsigned int v39; // eax
  unsigned int v40; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PKSPIN_LOCK *p_Blink; // r15
  PKSPIN_LOCK v43; // rdi
  __int64 updated; // r12
  KSPIN_LOCK v45; // r9
  __int64 *v46; // rcx
  unsigned int v47; // edx
  char v48; // al
  int v49; // r15d
  __int64 v50; // r8
  _BYTE *v51; // rcx
  char v52; // al
  unsigned int v53; // ecx
  unsigned int v54; // r12d
  int v55; // ebx
  __int64 v56; // r15
  __int64 v57; // rbx
  PNET_BUFFER v58; // rsi
  int v59; // edx
  _DWORD *v60; // rcx
  __int64 v61; // rbx
  unsigned __int16 v62; // bx
  unsigned int v63; // ecx
  bool v64; // cf
  _BYTE *v65; // rax
  unsigned __int16 v66; // cx
  unsigned __int16 v67; // r15
  unsigned int v68; // ecx
  _DWORD *v69; // rdi
  unsigned __int8 v70; // bl
  unsigned __int32 v71; // edx
  unsigned __int8 v72; // r9
  unsigned int v73; // r15d
  unsigned __int32 v74; // ecx
  unsigned int v75; // edx
  char *v76; // rcx
  unsigned int v77; // eax
  int v78; // r9d
  unsigned int v79; // edx
  __int64 v80; // r8
  char v81; // cl
  bool v82; // zf
  int v83; // eax
  __int64 v84; // rbx
  int v85; // edx
  _DWORD *v86; // rcx
  __int64 v87; // rbx
  char v88; // al
  unsigned __int8 v89; // r15
  _QWORD *v90; // r12
  unsigned int v91; // edx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 *v94; // r8
  unsigned int v95; // r9d
  __int64 *v96; // rbx
  unsigned __int64 v97; // rdi
  char v98; // r13
  char v99; // r15
  unsigned int v100; // ecx
  unsigned int v101; // eax
  int v102; // ecx
  unsigned int v103; // eax
  unsigned int v104; // edx
  unsigned int v105; // eax
  __int64 v106; // rdx
  int v107; // ecx
  __int64 v108; // r12
  KSPIN_LOCK *v109; // rbx
  unsigned int v110; // edi
  int v111; // r8d
  unsigned __int8 v112; // bl
  unsigned int v113; // eax
  __int64 v114; // rdx
  _QWORD *v115; // rbx
  __int64 result; // rax
  int v117; // ebx
  bool v118; // al
  char *v119; // rax
  __int128 v120; // xmm0
  int v121; // ecx
  __int64 v122; // rcx
  char v123; // r8
  unsigned __int8 v124; // cl
  __int64 PotentialRouterUnderLock; // rax
  char v126; // al
  __int64 v127; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v129; // rdi
  int v130; // ecx
  unsigned __int8 *v131; // rdx
  char v132; // bl
  unsigned __int32 v133; // ecx
  unsigned int v134; // edi
  __int64 v135; // rdi
  char *v136; // rax
  char *v137; // r15
  volatile signed __int32 *v138; // rcx
  __int64 v139; // rax
  __int64 v140; // rdx
  int v141; // r12d
  unsigned __int64 v142; // rcx
  unsigned int v143; // eax
  unsigned __int8 v144; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v145; // [rsp+62h] [rbp-9Eh]
  unsigned __int8 v146; // [rsp+64h] [rbp-9Ch]
  unsigned __int8 v147; // [rsp+64h] [rbp-9Ch]
  __int16 v148; // [rsp+66h] [rbp-9Ah]
  char v149; // [rsp+68h] [rbp-98h] BYREF
  char v150; // [rsp+69h] [rbp-97h]
  KIRQL NewIrql; // [rsp+6Ah] [rbp-96h]
  int v152; // [rsp+6Ch] [rbp-94h]
  int v153; // [rsp+70h] [rbp-90h]
  int v154; // [rsp+74h] [rbp-8Ch]
  void *Buf2; // [rsp+78h] [rbp-88h]
  unsigned int v156; // [rsp+80h] [rbp-80h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-78h]
  _QWORD *v158; // [rsp+90h] [rbp-70h]
  __int16 v159[2]; // [rsp+98h] [rbp-68h] BYREF
  __int16 v160; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v161; // [rsp+A0h] [rbp-60h]
  _QWORD *v162; // [rsp+A8h] [rbp-58h]
  const UCHAR *v163; // [rsp+B0h] [rbp-50h]
  _BYTE *v164; // [rsp+B8h] [rbp-48h]
  PNET_BUFFER NetBuffer; // [rsp+C0h] [rbp-40h]
  __int64 v166; // [rsp+C8h] [rbp-38h]
  char *v167; // [rsp+D0h] [rbp-30h]
  unsigned int v168; // [rsp+D8h] [rbp-28h]
  int v169; // [rsp+DCh] [rbp-24h]
  unsigned int v170; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v171; // [rsp+E8h] [rbp-18h]
  __int64 v172; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v173; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v174; // [rsp+100h] [rbp+0h] BYREF
  volatile signed __int32 *v175; // [rsp+108h] [rbp+8h]
  __int64 *v176; // [rsp+110h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+18h] BYREF
  int v178; // [rsp+130h] [rbp+30h] BYREF
  __int64 v179; // [rsp+138h] [rbp+38h]
  __int64 v180; // [rsp+140h] [rbp+40h]
  _DWORD v181[8]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD v182[8]; // [rsp+168h] [rbp+68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v184; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v185; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v186; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v187; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v188; // [rsp+200h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v189; // [rsp+218h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v190; // [rsp+230h] [rbp+130h] BYREF
  char v191[15]; // [rsp+248h] [rbp+148h] BYREF
  char v192; // [rsp+249h] [rbp+149h]
  __int128 v193; // [rsp+258h] [rbp+158h]
  _QWORD Storage[2]; // [rsp+268h] [rbp+168h] BYREF
  IN6_ADDR v195; // [rsp+278h] [rbp+178h] BYREF
  _BYTE v196[16]; // [rsp+288h] [rbp+188h] BYREF
  _BYTE v197[32]; // [rsp+298h] [rbp+198h] BYREF
  char v198[24]; // [rsp+2B8h] [rbp+1B8h] BYREF
  char v199[24]; // [rsp+2D0h] [rbp+1D0h] BYREF
  char v200[32]; // [rsp+2E8h] [rbp+1E8h] BYREF
  __m128i si128; // [rsp+308h] [rbp+208h]
  __m128i v202; // [rsp+318h] [rbp+218h]
  char v203[32]; // [rsp+328h] [rbp+228h] BYREF

  v3 = a2[1];
  v5 = (IN6_ADDR *)a2[3];
  AlignOffset = 0;
  v162 = a2;
  Buf2 = v5;
  v9 = *(struct _NET_BUFFER **)(v3 + 8);
  v10 = a2[26];
  NetBuffer = v9;
  v163 = 0LL;
  v154 = 0;
  v11 = *(_QWORD *)(v10 + 8);
  Storage[0] = 0LL;
  Storage[1] = 0LL;
  v161 = 0LL;
  v146 = *(_BYTE *)(*(_QWORD *)(v11 + 40) + 10LL);
  v149 = 0;
  v12 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v13 = (KSPIN_LOCK *)a2[27];
  v14 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - v12;
  *a3 = 28;
  SpinLock = v13;
  v15 = a2[34];
  v171 = (v12 + (v14 >> 1)) >> 8;
  if ( *(_BYTE *)(v15 + 7) != 0xFF )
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
  v16 = 2;
  if ( v5->u.Byte[0] == 0xFF )
  {
    v18 = v5->u.Byte[1] & 0xF;
  }
  else
  {
    v17 = v5;
    if ( ((unsigned __int8)v5 & 1) != 0 )
    {
      v17 = &v195;
      v195 = *v5;
    }
    if ( v17->u.Byte[0] == 0xFE && (v17->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v17) )
    {
      v18 = v16;
    }
    else if ( v123 == -2 && (*(_BYTE *)(v122 + 1) & 0xC0) == 0xC0 )
    {
      v18 = 5;
    }
    else
    {
      v18 = 14;
    }
  }
  if ( v18 != v16 )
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
  CurrentMdl = v9->CurrentMdl;
  v21 = 16;
  v22 = DataBuffer;
  v23 = v9->CurrentMdlOffset + 16;
  v164 = DataBuffer;
  if ( v23 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v9, 0x10u, 0, 0LL);
  }
  else
  {
    v9->DataOffset += 16;
    v9->DataLength -= 16;
    v9->CurrentMdlOffset = v23;
  }
  v24 = *((_WORD *)v22 + 3);
  v25 = *((_BYTE *)v22 + 5);
  v152 = _byteswap_ulong(*((_DWORD *)v22 + 2));
  v153 = (unsigned __int16)__ROR2__(v24, 8);
  while ( 1 )
  {
    v159[0] = 0;
    if ( v9->DataLength < 2 )
      break;
    v26 = NdisGetDataBuffer(v9, 2u, v159, 1u, 0);
    v27 = 8 * (unsigned __int8)v26[1];
    if ( !v27 )
      break;
    DataLength = v9->DataLength;
    v29 = v27;
    if ( v27 > DataLength )
      break;
    switch ( *v26 )
    {
      case 1:
        if ( (*(_DWORD *)(*(_QWORD *)(v11 + 40) + 36LL) & 0x210) == 0x10 )
        {
          if ( v27 != v146 + 2LL )
          {
            *a3 = 21;
            goto LABEL_31;
          }
          v31 = v9->CurrentMdlOffset + 2;
          if ( v31 >= *(_DWORD *)(v9->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v9, 2u, 0, 0LL);
          }
          else
          {
            v9->DataOffset += 2;
            v9->DataLength = DataLength - 2;
            v9->CurrentMdlOffset = v31;
          }
          v27 -= 2;
          v29 = v27;
          v21 += 2;
          v163 = (const UCHAR *)NdisGetDataBuffer(v9, v27, v203, 1u, 0);
        }
        break;
      case 3:
        if ( v27 != 32 || *((_BYTE *)NdisGetDataBuffer(v9, 0x20u, v200, 1u, 0) + 2) > 0x80u )
        {
          *a3 = 23;
          goto LABEL_31;
        }
        break;
      case 5:
        v172 = 0LL;
        if ( v27 != 8 )
        {
          *a3 = 22;
          goto LABEL_31;
        }
        v154 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v9, 8u, &v172, 1u, 0) + 1));
        break;
      case 0x18:
        if ( v27 > 0x18u
          || (v124 = *((_BYTE *)NdisGetDataBuffer(v9, v27, v198, 1u, 0) + 2), v124 > 0x80u)
          || v124 > 0x40u && v27 < 0x18u
          || v124 && v27 < 0x10u )
        {
          *a3 = 24;
          goto LABEL_31;
        }
        break;
      case 0x19:
        if ( *(char *)(v11 + 404) < 0 && v27 < 0x18u )
          *a3 = 25;
        break;
      default:
        if ( *v26 == 31 && *(char *)(v11 + 404) < 0 && v27 < 0x10u )
        {
          *a3 = 26;
          goto LABEL_31;
        }
        break;
    }
    if ( *a3 != 28 )
      break;
    if ( v29 )
    {
      v30 = v29 + v9->CurrentMdlOffset;
      if ( v30 >= *(_DWORD *)(v9->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v9, v29, 0, 0LL);
      }
      else
      {
        v9->DataOffset += v29;
        v9->DataLength -= v29;
        v9->CurrentMdlOffset = v30;
      }
    }
    v21 += v27;
  }
LABEL_31:
  CurrentMdlOffset = v9->CurrentMdlOffset;
  if ( CurrentMdlOffset >= v21 )
  {
    v9->DataOffset -= v21;
    v9->DataLength += v21;
    v9->CurrentMdlOffset = CurrentMdlOffset - v21;
  }
  else
  {
    NdisRetreatNetBufferDataStart(v9, v21, 0, NetioAllocateMdl);
  }
  if ( v9->DataLength != v21 )
  {
    if ( *a3 == 28 )
      *a3 = 27;
    result = v162[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  v33 = v162;
  v34 = Buf2;
  if ( (dword_1C01F6F34 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(v11, Buf2, **(_QWORD **)(v162[26] + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 384), &LockHandle);
  v35 = 0LL;
  while ( *(_DWORD *)(v11 + 392) )
    ;
  if ( (*(_BYTE *)(v11 + 400) & 2) != 0 || (*(_BYTE *)(v11 + 401) & 8) == 0 )
    goto LABEL_328;
  v36 = *(_QWORD *)(v11 + 40);
  *(_BYTE *)(v11 + 488) = 1;
  if ( (*(_DWORD *)(v36 + 36) & 2) != 0 )
  {
    v158 = (_QWORD *)(v11 + 480);
    goto LABEL_42;
  }
  PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v11, v33[32]);
  if ( !PotentialRouterUnderLock )
  {
LABEL_328:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v33[1];
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v82 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
  v158 = (_QWORD *)(PotentialRouterUnderLock + 16);
  *(_BYTE *)(PotentialRouterUnderLock + 28) = 1;
  if ( !v82 )
  {
    *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
    Ipv6NotifyPotentialRouterChange(v11, PotentialRouterUnderLock);
  }
LABEL_42:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 288), &v185);
  while ( *(_DWORD *)(v11 + 296) )
    ;
  v37 = *(_QWORD *)v11;
  v167 = *(char **)(v11 + 336);
  v38 = v167;
  v166 = 0LL;
  v156 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v37 + 40) + 16LL) + 6LL);
  v39 = RtlCompute37Hash((unsigned int)g_37HashSeed, v34, v156);
  v40 = RtlCompute37Hash(v39, v11 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)v38 + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v38) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v38 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &v184);
    _InterlockedIncrement((volatile signed __int32 *)v38 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v184);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v38 + 16), v40, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      p_Blink = (PKSPIN_LOCK *)&NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v11
        && (!SpinLock || p_Blink[2] == SpinLock)
        && !memcmp(p_Blink + 26, Buf2, (unsigned __int16)v156)
        && (!v35 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v35 + 64)) )
      {
        v35 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v38 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v38 = v167;
    v166 = v35;
    if ( v35 )
    {
      if ( *(_DWORD *)(v35 + 4) == 1 )
      {
        v126 = *(_BYTE *)(v35 + 69);
        if ( (v126 & 1) == 0 && (v126 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v11 + 308));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 336) + 56LL));
          if ( *(int *)(v11 + 308) < 0 )
            *(_DWORD *)(v11 + 308) = 0;
          v127 = *(_QWORD *)(v11 + 336);
          if ( *(int *)(v127 + 56) < 0 )
            *(_DWORD *)(v127 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v35 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v38 + 2);
  v43 = SpinLock;
  if ( v35 || (v166 = IppCreateAndInitializeNeighbor(v11, (__int64)SpinLock, Buf2, 1), (v35 = v166) != 0) )
  {
    *(_BYTE *)(v35 + 69) |= 2u;
    updated = IppUpdateNeighbor(v35, v163, 0, 1, 0);
  }
  else
  {
    updated = v161;
  }
  v45 = v43[1];
  if ( (unsigned int)v154 >= 0x500 && (unsigned int)v154 <= *(_DWORD *)(v43[5] + 8) )
  {
    *((_DWORD *)v43 + 21) = v154;
    v46 = *(__int64 **)(v45 + 360);
    v47 = 0;
    while ( v46 != (__int64 *)(v45 + 360) )
    {
      if ( !v47 || *((_DWORD *)v46 + 5) < v47 )
        v47 = *((_DWORD *)v46 + 5);
      v46 = (__int64 *)*v46;
    }
    *(_DWORD *)(v45 + 376) = v47;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v185);
  v48 = *(_BYTE *)(v11 + 401);
  if ( (v48 & 4) != 0 )
  {
    *(_BYTE *)(v11 + 401) = v48 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v11, 8u);
  }
  IppUpdateInterfaceConfigurationFlags(v11, v25 >> 7, (v25 & 0x40) != 0, 1, 0);
  v49 = v153;
  if ( (v153 || (*(_DWORD *)(*(_QWORD *)(v11 + 40) + 36LL) & 2) == 0) && *(_DWORD *)v158 < 3u )
    *v158 = 0LL;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v11 + 40) + 20LL) != 131 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
      v129 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x30uLL);
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
        v129[2] = v11;
        v129[5] = 0LL;
        *((_BYTE *)v129 + 24) = 1;
        v129[1] = IppActiveReferenceWorker;
        *((_DWORD *)v129 + 7) = 1;
        *((_DWORD *)v129 + 8) = 2;
        NetioInsertWorkQueue(v11 + 240, v129);
      }
    }
  }
  if ( v152 && v152 != *(_DWORD *)(v11 + 440) )
  {
    v130 = v152;
    *(_DWORD *)(v11 + 440) = v152;
    *(_DWORD *)(v11 + 444) = IppNeighborReachableTicks(v130);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets((__int64)&Ipv6Global, updated, v50);
  v51 = v164;
  v52 = v164[4];
  if ( v52 )
    *(_BYTE *)(v11 + 456) = v52;
  v53 = *((_DWORD *)v51 + 3);
  if ( v53 )
    *(_DWORD *)(v11 + 448) = IppMillisecondsToTicks(_byteswap_ulong(v53));
  v54 = 2 * v49;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v55 = si128.m128i_i32[((unsigned __int64)v25 >> 3) & 3];
  if ( v55 == -1 )
    v55 = 256;
  v153 = v55;
  memset(v181, 255, sizeof(v181));
  v181[2] = v49;
  v181[1] = v49;
  v56 = 0LL;
  v181[3] = v55;
  if ( v35 )
    v56 = *(_QWORD *)(v35 + 16);
  v57 = *(_QWORD *)v11;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 384), &v187);
  while ( *(_DWORD *)(v11 + 392) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v57 + 192), &v186);
  v58 = NetBuffer;
  v59 = 0;
  if ( *(int *)(v57 + 200) >= 0 )
  {
    v60 = (_DWORD *)(v57 + 256);
    do
    {
      while ( *v60 )
        ;
      ++v59;
      v60 += 16;
    }
    while ( v59 <= *(_DWORD *)(v57 + 200) );
  }
  v61 = *(_QWORD *)v11;
  if ( (int)IppValidateSetAllRouteParameters(
              3 - (unsigned int)(v54 != 0),
              v11,
              v56,
              (__int64)&in6addr_any,
              0,
              0LL,
              0,
              3,
              (__int64)v181,
              (__int64)Buf2,
              0LL,
              &v173) >= 0 )
    IppCommitSetAllRouteParameters(3 - (v54 != 0), v61, v173, (__int64)&in6addr_any, 0, v181);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v186);
  KeReleaseInStackQueuedSpinLock(&v187);
  v62 = 16;
  v63 = v58->CurrentMdlOffset + 16;
  v148 = 16;
  if ( v63 >= *(_DWORD *)(v58->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v58, 0x10u, 0, 0LL);
  }
  else
  {
    v58->DataOffset += 16;
    v58->DataLength -= 16;
    v58->CurrentMdlOffset = v63;
  }
  while ( 1 )
  {
    v64 = v58->DataLength < 2;
    v160 = 0;
    if ( v64 )
      break;
    v65 = NdisGetDataBuffer(v58, 2u, &v160, 1u, 0);
    v66 = 8 * (unsigned __int8)v65[1];
    v145 = v66;
    if ( !v66 || v66 > v58->DataLength )
      break;
    switch ( *v65 )
    {
      case 3:
        memset(v197, 0, sizeof(v197));
        v69 = NdisGetDataBuffer(v58, v145, v197, 1u, 0);
        v167 = (char *)v69;
        v71 = _byteswap_ulong(v69[1]);
        v72 = *((_BYTE *)v69 + 2);
        v144 = v72;
        v70 = v72;
        v169 = v72;
        v73 = 2 * v71;
        v74 = _byteswap_ulong(v69[2]);
        if ( (2 * v71) >> 1 != v71 )
          v73 = -1;
        v152 = v73;
        v75 = 2 * v74;
        v82 = (2 * v74) >> 1 == v74;
        v76 = v191;
        if ( !v82 )
          v75 = -1;
        v154 = v75;
        v77 = v75;
        if ( v54 <= v75 )
          v77 = v54;
        v54 = v77;
        v156 = v77;
        v168 = v77;
        v78 = v72 & 7;
        v170 = v77;
        v79 = 0;
        LODWORD(v164) = v77;
        v80 = v144 >> 3;
        do
        {
          if ( v79 >= (unsigned int)v80 )
            *v76 = 0;
          else
            *v76 = v76[(char *)(v69 + 4) - v191];
          ++v79;
          ++v76;
        }
        while ( v79 < 0x10 );
        v35 = v166;
        if ( v78 )
          v191[v80] = *((_BYTE *)v69 + v80 + 16) & (-1 << (8 - v78));
        v81 = v191[0];
        if ( v191[0] == -2 )
          v82 = (v192 & 0xC0) == 0x80;
        else
          v82 = v191[0] == -1;
        if ( !v82 )
        {
          if ( *((char *)v69 + 3) < 0 && ((*(_BYTE *)(v11 + 404) & 1) == 0 || v144 != 64) )
          {
            memset(v182, 255, sizeof(v182));
            v83 = -1;
            if ( v73 != -1 )
              v83 = v73 >> 1;
            v84 = *(_QWORD *)v11;
            v182[2] = v83;
            v182[1] = v83;
            v182[3] = v153;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 384), &v189);
            while ( *(_DWORD *)(v11 + 392) )
              ;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v84 + 192), &v188);
            v58 = NetBuffer;
            v85 = 0;
            if ( *(int *)(v84 + 200) >= 0 )
            {
              v86 = (_DWORD *)(v84 + 256);
              do
              {
                while ( *v86 )
                  ;
                ++v85;
                v86 += 16;
              }
              while ( v85 <= *(_DWORD *)(v84 + 200) );
            }
            v87 = *(_QWORD *)v11;
            if ( (int)IppValidateSetAllRouteParameters(
                        3 - (unsigned int)(v73 != 0),
                        v11,
                        0LL,
                        (__int64)v191,
                        v144,
                        0LL,
                        0,
                        3,
                        (__int64)v182,
                        0LL,
                        0LL,
                        &v174) >= 0 )
              IppCommitSetAllRouteParameters(3 - (v73 != 0), v87, v174, (__int64)v191, v144, v182);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v188);
            KeReleaseInStackQueuedSpinLock(&v189);
            v81 = v191[0];
            v70 = v144;
            v69 = v167;
          }
          if ( (*((_BYTE *)v69 + 3) & 1) != 0 )
          {
            IppUpdateAutoConfiguredRoute(v11, (_DWORD)Buf2, v35, (unsigned int)v191, v70, v73, v153);
            v81 = v191[0];
          }
          if ( v81 != -2 || (v192 & 0xC0) != 0xC0 )
          {
            v88 = *((_BYTE *)v69 + 3);
            if ( (v88 & 0x10) != 0 )
            {
              v89 = *((_BYTE *)v69 + 15);
LABEL_137:
              v147 = v89;
            }
            else
            {
              if ( (v88 & 0x40) != 0 )
              {
                v89 = *(_BYTE *)(v11 + 458);
                goto LABEL_137;
              }
              v89 = 0;
              v147 = 0;
            }
            if ( v89 && v89 <= v70 )
            {
              v90 = *(_QWORD **)v11;
              v91 = 0;
              v92 = 0LL;
              v150 = 1;
              v93 = v89 >> 3;
              v158 = v90;
              do
              {
                if ( v91 >= (unsigned int)v93 )
                  *((_BYTE *)&Storage[-2] + v92) = 0;
                else
                  *((_BYTE *)&Storage[-2] + v92) = v191[v92];
                ++v91;
                ++v92;
              }
              while ( v91 < 0x10 );
              if ( (v89 & 7) != 0 )
                *((_BYTE *)&Storage[-2] + v93) = v191[v93] & (-1 << (8 - (v89 & 7)));
              SpinLock = v90 + 80;
              NewIrql = KeAcquireSpinLockRaiseToDpc(v90 + 80);
              v94 = v90 + 81;
              v95 = 0;
              v161 = (__int64)(v90 + 81);
              v96 = (__int64 *)v90[81];
              v97 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              v163 = (const UCHAR *)v97;
              if ( v96 != v90 + 81 )
              {
                v98 = v150;
                while ( 1 )
                {
                  v99 = v95;
                  v176 = (__int64 *)*v96;
                  if ( v96[2] == v11
                    && *(_OWORD *)((char *)v96 + 38) == v193
                    && *((_BYTE *)v96 + 36) == v147
                    && *((_DWORD *)v96 + 14) == v95 )
                  {
                    v98 = v95;
                    *((_DWORD *)v96 + 7) = v152;
                    v99 = 1;
                    *((_DWORD *)v96 + 8) = v154;
                    *((_DWORD *)v96 + 6) = v97;
                  }
                  v100 = *((_DWORD *)v96 + 7);
                  if ( v100 == -1 )
                  {
                    v102 = -1;
                  }
                  else
                  {
                    v101 = v97 - *((_DWORD *)v96 + 6);
                    if ( v101 >= v100 )
                      v102 = v95;
                    else
                      v102 = v100 - v101;
                  }
                  v103 = *((_DWORD *)v96 + 8);
                  *((_DWORD *)v96 + 7) = v102;
                  if ( v103 == -1 )
                  {
                    v105 = -1;
                  }
                  else
                  {
                    v104 = v97 - *((_DWORD *)v96 + 6);
                    if ( v104 >= v103 )
                      v105 = v95;
                    else
                      v105 = v103 - v104;
                  }
                  *((_DWORD *)v96 + 6) = v97;
                  if ( v105 > v102 )
                    v105 = v102;
                  *((_DWORD *)v96 + 8) = v105;
                  if ( !v102 )
                  {
                    IppRemoveSitePrefixEntry(v96);
                    v94 = (__int64 *)v161;
                    v95 = 0;
                    goto LABEL_169;
                  }
                  v106 = (unsigned int)(v102 + v97);
                  if ( v102 > 0 )
                  {
                    if ( (_DWORD)v106 )
                    {
                      v107 = *((_DWORD *)v90 + 168);
                      if ( !v107 || (int)v106 - v107 < 0 )
                      {
                        *((_DWORD *)v90 + 168) = v106;
                        IppTimerUpdateNextExpirationTick((unsigned int)v97, v106);
                        v94 = (__int64 *)v161;
                        v95 = 0;
                      }
                    }
                  }
                  if ( !v99 )
                    goto LABEL_169;
                  v82 = *((_DWORD *)v96 + 14) == 1;
                  v175 = (volatile signed __int32 *)v96[2];
                  v108 = *(_QWORD *)(*(_QWORD *)v175 + 40LL);
                  if ( v82 )
                  {
                    if ( RoReferenceEx((volatile signed __int32 *)(v108 + 17448)) )
                      break;
                  }
LABEL_168:
                  v90 = v158;
LABEL_169:
                  v96 = v176;
                  if ( v176 == v94 )
                  {
                    v58 = NetBuffer;
                    v82 = v98 == 0;
                    v35 = v166;
                    if ( v82 )
                      goto LABEL_171;
                    v89 = v147;
                    goto LABEL_207;
                  }
                }
                v135 = *(_QWORD *)(v108 + 17440);
                if ( RoReferenceEx((volatile signed __int32 *)(v135 + 304)) )
                {
                  v136 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x746E5049u);
                  v137 = v136;
                  if ( !v136 )
                  {
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v135 + 304), 0xFFFFFFFE) == 3 )
                      KeSetEvent((PRKEVENT)(v135 + 312), 0, 0);
                    goto LABEL_299;
                  }
                  memset(v136, 0, 0x38uLL);
                  *((_QWORD *)v137 + 1) = IppNotifySitePrefixChangeAtPassive;
                  *((_QWORD *)v137 + 2) = v137 + 56;
                  *((_DWORD *)v137 + 6) = 0;
                  v138 = v175;
                  _InterlockedIncrement(v175 + 36);
                  *(_OWORD *)(v137 + 56) = *(_OWORD *)v96;
                  *(_OWORD *)(v137 + 72) = *((_OWORD *)v96 + 1);
                  *(_OWORD *)(v137 + 88) = *((_OWORD *)v96 + 2);
                  *(_OWORD *)(v137 + 104) = *((_OWORD *)v96 + 3);
                  NetioInsertWorkQueue(*(_QWORD *)v138 + 80LL, v137);
                }
                else
                {
LABEL_299:
                  IppDereferenceNsiClientContext(v108);
                }
                v94 = (__int64 *)v161;
                v95 = 0;
                LODWORD(v97) = (_DWORD)v163;
                goto LABEL_168;
              }
LABEL_207:
              v117 = v152;
              if ( v152
                && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 17626LL) == (_BYTE)v95
                  ? (v118 = v95)
                  : (v118 = *(_DWORD *)(v11 + 520) >= 0xAu),
                    !v118 && (v119 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x676E7049u)) != 0LL) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
                v120 = v193;
                v121 = v154;
                *((_DWORD *)v119 + 7) = v117;
                v109 = SpinLock;
                *((_DWORD *)v119 + 8) = v121;
                *((_DWORD *)v119 + 14) = 0;
                *(_OWORD *)(v119 + 38) = v120;
                *((_QWORD *)v119 + 2) = v11;
                *((_DWORD *)v119 + 6) = v97;
                v119[36] = v89;
                IppAddSitePrefixEntry(v109, v119);
              }
              else
              {
LABEL_171:
                v109 = SpinLock;
              }
              KeReleaseSpinLock(v109, NewIrql);
              v54 = v156;
              v69 = v167;
            }
            v73 = v152;
          }
          if ( (*((_BYTE *)v69 + 3) & 0x40) != 0 )
          {
            v110 = v154;
            if ( v154 > v73 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_3890834c9ae2376a3142c1df8b21eddf_Traceguids);
              }
              v54 = v168;
            }
            else
            {
              v111 = *(unsigned __int8 *)(*(_QWORD *)(v11 + 40) + 11LL);
              if ( v111 + v169 == 128 )
              {
                v112 = v169;
                if ( (*(_BYTE *)(v11 + 404) & 1) != 0 && (_BYTE)v169 == 64 )
                {
                  Ipv6pUpdateSitePrefix(1, v11, (unsigned int)v191, v169, v73, v154);
                  v54 = (unsigned int)v164;
                }
                else
                {
                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 384), &v190);
                  while ( *(_DWORD *)(v11 + 392) )
                    ;
                  Ipv6pUpdateAutoConfiguredAddressesUnderLock(
                    (PRTL_AVL_TABLE *)v11,
                    (__int64)v191,
                    v112,
                    v73,
                    v110,
                    0,
                    Buf2);
                  KeReleaseInStackQueuedSpinLock(&v190);
                  v54 = v156;
                }
              }
              else
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    &WPP_3890834c9ae2376a3142c1df8b21eddf_Traceguids,
                    (unsigned int)v169,
                    v111);
                }
                v54 = v170;
              }
            }
          }
        }
        v62 = v148;
        break;
      case 0x18:
        v67 = 8 * (unsigned __int8)v65[1];
        v131 = (unsigned __int8 *)NdisGetDataBuffer(v58, v66, v199, 1u, 0);
        v202 = _mm_load_si128((const __m128i *)&_xmm);
        v153 = v202.m128i_i32[((unsigned __int64)v131[3] >> 3) & 3];
        if ( v153 != -1 )
        {
          v132 = v131[2];
          v133 = _byteswap_ulong(*((_DWORD *)v131 + 1));
          v134 = 2 * v133;
          if ( (2 * v133) >> 1 != v133 )
            v134 = -1;
          CopyPrefix(v196, (__int64)(v131 + 8), v131[2], 0x10u);
          IppUpdateAutoConfiguredRoute(v11, (_DWORD)Buf2, v35, (unsigned int)v196, v132, v134, v153);
          v62 = v148;
          if ( v54 <= v134 )
            v134 = v54;
          v54 = v134;
        }
        goto LABEL_99;
      case 0x19:
        if ( *(char *)(v11 + 404) < 0 )
        {
          Ipv6pUpdateRDNSS(v11, v58, Buf2, (unsigned int)v171, &v149);
          goto LABEL_272;
        }
        break;
      default:
        if ( *v65 == 31 && *(char *)(v11 + 404) < 0 )
        {
          Ipv6pUpdateDNSSL(v11, v58, Buf2, (unsigned int)v171, &v149);
LABEL_272:
          v67 = v145;
          goto LABEL_102;
        }
        break;
    }
    v67 = v145;
LABEL_99:
    if ( v67 )
    {
      v68 = v67 + v58->CurrentMdlOffset;
      if ( v68 >= *(_DWORD *)(v58->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v58, v67, 0, 0LL);
      }
      else
      {
        v58->DataOffset += v67;
        v58->DataLength -= v67;
        v58->CurrentMdlOffset = v68;
      }
    }
LABEL_102:
    v62 += v67;
    v148 = v62;
  }
  v113 = v58->CurrentMdlOffset;
  v114 = v62;
  if ( v113 >= v62 )
  {
    v58->DataOffset -= v62;
    v58->DataLength += v62;
    v58->CurrentMdlOffset = v113 - v62;
  }
  else
  {
    NdisRetreatNetBufferDataStart(v58, v62, 0, NetioAllocateMdl);
  }
  if ( v149 )
  {
    v180 = 0LL;
    v178 = 1;
    v179 = 0LL;
    Ipv6pNotifyRouterInformationChange(v11, v114, &v178);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 384), &LockHandle);
  while ( *(_DWORD *)(v11 + 392) )
    ;
  v115 = v162;
  if ( (*(_BYTE *)(v11 + 400) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v11 + 40) + 36LL) & 2) == 0 )
  {
    v139 = Ipv6pFindPotentialRouterUnderLock(v11, v162[32]);
    v140 = v139;
    if ( v139 )
    {
      if ( !*(_DWORD *)(v139 + 20) )
      {
        *(_DWORD *)(v139 + 16) = 3;
        if ( v54 >= 0xE10 )
          v141 = v54 >> 1;
        else
          v141 = 1800;
        v142 = v171;
        v143 = v141 + v171;
        if ( !(v141 + (_DWORD)v171) )
          v143 = 1;
        *(_DWORD *)(v140 + 20) = v143;
        IppTimerUpdateNextExpirationTick(v142, v143);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v115[1];
  *(_DWORD *)(result + 140) = 0;
  if ( v35 )
  {
    if ( *(_DWORD *)(v35 + 4) == 2 && (*(_BYTE *)(v35 + 69) & 9) == 8 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v35 + 8) + 308LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 336LL) + 56LL), 1u);
    }
    if ( *(int *)(v35 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 4), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return IppCleanupNeighbor(v35);
  }
  return result;
}
