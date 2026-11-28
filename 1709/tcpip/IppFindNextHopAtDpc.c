/*
 * XREFs of IppFindNextHopAtDpc @ 0x1C00234C0
 * Callers:
 *     IppFindNextHopAtDpcHelper @ 0x1C0021748 (IppFindNextHopAtDpcHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0022C40 (IppDispatchReceivePacketHelper.c)
 *     IppEvaluateSortInformationEx @ 0x1C002C410 (IppEvaluateSortInformationEx.c)
 *     IppValidateForwardPathUnderLock @ 0x1C016C330 (IppValidateForwardPathUnderLock.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C016E1A8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0170D14 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C017B8B0 (IpIpsProviderFindNextHop.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C017D178 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0190E20 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0191118 (Icmpv4HandleRouterSolicitation.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0011334 (IppFindOrCreateNeighborAtDpc.c)
 *     IppMapNeighbor @ 0x1C00186D0 (IppMapNeighbor.c)
 *     IppCreateNeighbor @ 0x1C00188E0 (IppCreateNeighbor.c)
 *     IppInsertNeighbor @ 0x1C0018980 (IppInsertNeighbor.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0019000 (IppFindAddressInAddressSetUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C0068BD4 (IppFindNextHopForOnLinkDest.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 *     IppCompareRoutes @ 0x1C00A0760 (IppCompareRoutes.c)
 *     IppFindAddressInScope @ 0x1C00A270C (IppFindAddressInScope.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C00A4F20 (IppFindMulticastAddressOnNextInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0168F5C (IppAddQualifiedRouteAndNextHop.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C016A828 (IppIsRouteAllowedPerConstraints.c)
 *     IppLogRouteBlockedEvent @ 0x1C016A980 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C016B01C (IppLogRouteSelectionEvent.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x1C016BB24 (IppRemoveQualifiedRouteAndNextHop.c)
 *     IppUpdateRouteDgdState @ 0x1C016C20C (IppUpdateRouteDgdState.c)
 *     WPP_SF_qqqq @ 0x1C016D6E8 (WPP_SF_qqqq.c)
 *     IppFlushNeighborSet @ 0x1C01726DC (IppFlushNeighborSet.c)
 *     IppProbeNeighborReachability @ 0x1C0172BE4 (IppProbeNeighborReachability.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0174B84 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        __int64 a1,
        int *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        PVOID **a8,
        _DWORD *a9,
        __int64 *a10)
{
  int *v10; // r13
  __int64 v11; // rsi
  __int64 v12; // r14
  unsigned int v13; // edi
  __int64 v15; // rax
  __int64 v16; // r15
  unsigned int v17; // eax
  unsigned int LockArray_high; // ebx
  int v19; // eax
  __int64 v20; // rsi
  __int64 v21; // r15
  KSPIN_LOCK *v22; // r12
  volatile signed __int32 *v23; // rbx
  __int64 v24; // r12
  __int64 v25; // r8
  unsigned int v26; // ebx
  __int64 v27; // rsi
  __int64 v28; // rdx
  char v29; // bl
  __int64 v30; // r9
  __int64 v31; // rcx
  bool v32; // r14
  int v33; // eax
  ULONGLONG v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // r9
  unsigned int v37; // eax
  int v38; // r10d
  __int64 v39; // rbx
  __int64 v40; // rcx
  int v41; // r15d
  __int64 v42; // r12
  int v43; // r13d
  bool v44; // r14
  __int64 v45; // rax
  int v46; // r13d
  __int64 v47; // r14
  __int64 v48; // rax
  int v49; // eax
  unsigned int v50; // r14d
  __int64 v51; // rdx
  int v52; // r9d
  __int64 v53; // rsi
  int v54; // r11d
  char v55; // dl
  unsigned __int8 v56; // r10
  __int64 v57; // r15
  int v58; // r14d
  char v59; // cl
  char v60; // al
  __int64 *v61; // r9
  int v62; // r10d
  __int64 v63; // rbx
  __int64 v64; // rsi
  __int64 v65; // r15
  __int64 v66; // r8
  __int64 v67; // r8
  __int64 v68; // rax
  KIRQL v70; // r13
  __int64 v71; // rax
  PRTL_AVL_TABLE *v72; // r14
  PRTL_AVL_TABLE Parent; // rbx
  size_t v74; // rsi
  __int64 v75; // r8
  PVOID *AddressInAddressSetUnderLock; // rbx
  __int64 v77; // rcx
  __int64 v78; // r15
  __int64 v79; // r14
  int v80; // eax
  bool v81; // zf
  char v82; // al
  _QWORD *v83; // rcx
  __int64 v84; // rsi
  char v85; // al
  __int64 v86; // rbx
  __int64 v87; // rbx
  int v88; // ecx
  int *v89; // rax
  int v90; // ecx
  __int64 v91; // rax
  int v92; // eax
  int v93; // eax
  int v94; // r15d
  __int64 v95; // r8
  unsigned __int64 v96; // rcx
  int v97; // eax
  char v98; // r14
  __int64 v99; // r10
  unsigned __int64 v100; // rcx
  int v101; // eax
  unsigned int v102; // ecx
  unsigned int v103; // edx
  __int128 v104; // xmm0
  __int128 *v105; // rax
  __int128 v106; // xmm0
  int NextHopForOnLinkDest; // ebx
  __int64 v108; // rax
  __int64 v109; // r14
  _RTL_DYNAMIC_HASH_TABLE *v110; // r12
  size_t v111; // r13
  unsigned int v112; // eax
  unsigned int v113; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  void *v115; // r14
  char *v116; // rdi
  _LIST_ENTRY **p_Blink; // r15
  __int64 v118; // rcx
  __int64 v119; // r8
  int v120; // ebx
  char v121; // al
  __int64 v122; // rax
  unsigned int v123; // r15d
  unsigned __int64 v124; // r14
  _SLIST_HEADER *Neighbor; // rax
  __int64 v126; // r13
  size_t v127; // r8
  void *v128; // r12
  unsigned __int64 v129; // kr00_8
  __int64 v130; // rax
  __int64 v131; // r15
  void *v132; // rcx
  void *v133; // r15
  _BYTE *v134; // rax
  int v135; // r15d
  int v136; // r14d
  char *v137; // rax
  int v138; // eax
  __int64 v139; // r14
  int LocalEphemeralAddressUnderLock; // ebx
  unsigned __int64 v141; // rbx
  __int64 v142; // rdx
  __int64 v143; // r14
  int v144; // eax
  int v145; // r9d
  int v146; // eax
  char v147; // cl
  int v148; // eax
  int v149; // edx
  int Hop; // eax
  int v151; // eax
  int v152; // ecx
  char v153; // r15
  bool v154; // cc
  char v155; // cl
  unsigned __int32 v156; // ecx
  int v157; // ett
  int v158; // eax
  int v159; // edx
  unsigned __int32 v160; // ecx
  int v161; // ett
  int v162; // eax
  int v163; // eax
  char v164; // cl
  __int64 v165; // rsi
  __int64 v166; // rbx
  __int64 v167; // r15
  __int64 v168; // r8
  __int64 v169; // rdx
  __int64 v170; // rcx
  __int64 v171; // rax
  __int64 v172; // r8
  __int64 v173; // rsi
  __int64 v174; // rsi
  __int64 NeighborAtDpc; // rax
  char v176; // [rsp+50h] [rbp-B0h]
  _WORD v177[2]; // [rsp+54h] [rbp-ACh] BYREF
  int v178; // [rsp+58h] [rbp-A8h]
  unsigned int v179; // [rsp+5Ch] [rbp-A4h]
  int v180; // [rsp+60h] [rbp-A0h]
  __int64 v181; // [rsp+68h] [rbp-98h] BYREF
  char v182; // [rsp+70h] [rbp-90h] BYREF
  char v183[3]; // [rsp+71h] [rbp-8Fh] BYREF
  int v184; // [rsp+74h] [rbp-8Ch]
  __int64 v185; // [rsp+78h] [rbp-88h]
  __int64 v186; // [rsp+80h] [rbp-80h]
  __int64 v187; // [rsp+88h] [rbp-78h] BYREF
  __int64 v188; // [rsp+90h] [rbp-70h] BYREF
  int v189; // [rsp+98h] [rbp-68h]
  int v190; // [rsp+9Ch] [rbp-64h]
  int v191; // [rsp+A0h] [rbp-60h]
  unsigned int v192; // [rsp+A4h] [rbp-5Ch]
  unsigned int v193; // [rsp+A8h] [rbp-58h]
  __int64 v194; // [rsp+B0h] [rbp-50h]
  int v195; // [rsp+B8h] [rbp-48h]
  __int64 v196; // [rsp+C0h] [rbp-40h]
  char v197; // [rsp+C8h] [rbp-38h]
  unsigned int v198; // [rsp+CCh] [rbp-34h]
  void *Buf2; // [rsp+D0h] [rbp-30h]
  __int64 v200; // [rsp+D8h] [rbp-28h]
  __int64 *v201; // [rsp+E0h] [rbp-20h]
  __int64 MulticastAddressOnNextInterface; // [rsp+E8h] [rbp-18h]
  int v203; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v204; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v205; // [rsp+100h] [rbp+0h]
  __int64 v206; // [rsp+108h] [rbp+8h]
  unsigned __int16 v207[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v208; // [rsp+114h] [rbp+14h] BYREF
  unsigned __int16 v209; // [rsp+118h] [rbp+18h] BYREF
  _BYTE *v210; // [rsp+120h] [rbp+20h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v212; // [rsp+12Ch] [rbp+2Ch]
  __int64 v213; // [rsp+130h] [rbp+30h]
  unsigned int v214; // [rsp+138h] [rbp+38h]
  int v215; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v216; // [rsp+140h] [rbp+40h]
  unsigned int v217; // [rsp+144h] [rbp+44h]
  char v218[4]; // [rsp+148h] [rbp+48h] BYREF
  int v219; // [rsp+14Ch] [rbp+4Ch]
  __int64 v220; // [rsp+150h] [rbp+50h]
  __int64 v221; // [rsp+158h] [rbp+58h]
  PVOID **v222; // [rsp+160h] [rbp+60h]
  PVOID NodeOrParent; // [rsp+168h] [rbp+68h] BYREF
  __int64 v224; // [rsp+170h] [rbp+70h]
  int *v225; // [rsp+178h] [rbp+78h] BYREF
  int *v226; // [rsp+180h] [rbp+80h] BYREF
  __int64 v227; // [rsp+188h] [rbp+88h]
  __int64 v228; // [rsp+190h] [rbp+90h]
  char v229[8]; // [rsp+198h] [rbp+98h] BYREF
  __int64 v230; // [rsp+1A0h] [rbp+A0h] BYREF
  char v231[8]; // [rsp+1A8h] [rbp+A8h] BYREF
  char v232[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v233[8]; // [rsp+1B8h] [rbp+B8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v235; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v236; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v237; // [rsp+208h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v238; // [rsp+220h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+238h] [rbp+138h] BYREF
  struct _KLOCK_QUEUE_HANDLE v240; // [rsp+250h] [rbp+150h] BYREF
  struct _KLOCK_QUEUE_HANDLE v241; // [rsp+268h] [rbp+168h] BYREF
  _BYTE v242[32]; // [rsp+280h] [rbp+180h] BYREF

  v10 = a2;
  v11 = a7;
  v12 = a4;
  v13 = a5;
  v222 = a8;
  v210 = a9;
  v201 = a10;
  v194 = a1;
  Buf2 = a2;
  v220 = *(_QWORD *)(a1 + 40);
  v186 = a4;
  v221 = *(_QWORD *)(a1 + 512);
  v15 = *(_QWORD *)(v220 + 16);
  v217 = a5;
  v205 = a7;
  v16 = *(unsigned __int16 *)(v15 + 6);
  v17 = (*(__int64 (__fastcall **)(int *))(v220 + 176))(a2);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v198 = v17;
  v181 = 0LL;
  v185 = 0LL;
  v191 = 0;
  *a9 = 0;
  v212 = 0;
  v187 = 0LL;
  v206 = 0LL;
  *v222 = 0LL;
  v195 = 0;
  v215 = 0;
  v188 = 0LL;
  v200 = 0LL;
  v180 = 0;
  v214 = 0;
  LOBYTE(v184) = 0;
  LOBYTE(v190) = 0;
  LOBYTE(v189) = 0;
  v176 = 0;
  v193 = LockArray_high;
  if ( v201 )
    *v201 = 0LL;
  if ( v17 == 5 )
    return 3221226021LL;
  v192 = (*(__int64 (__fastcall **)(int *))(v220 + 168))(v10);
  if ( v198 != 3 || a7 && (*(_BYTE *)(a7 + 20) & 8) != 0 )
    goto LABEL_5;
  if ( v12 )
  {
    v70 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 392));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 384)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 392));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 384), &v235);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 392));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v235);
    }
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v12 + 40LL) + 176LL))(Buf2) != 3 )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v12, (char *)Buf2, 1u);
      if ( !AddressInAddressSetUnderLock )
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v12, (char *)Buf2, 4u);
        if ( !AddressInAddressSetUnderLock )
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v12, (char *)Buf2, 2u);
      }
      goto LABEL_120;
    }
    v71 = *(_QWORD *)v12;
    v72 = (PRTL_AVL_TABLE *)(v12 + 672);
    if ( v72[1] )
    {
      Parent = *v72;
      if ( *v72 == (PRTL_AVL_TABLE)v72 )
      {
LABEL_114:
        NodeOrParent = v72;
        Parent = 0LL;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v74 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v71 + 40) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].DepthOfTree, Buf2, v74) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v72 )
            goto LABEL_114;
        }
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
      }
    }
    else
    {
      v137 = (char *)RtlLookupElementGenericTableFullAvl(*v72, (char *)Buf2 - 120, &NodeOrParent, &SearchResult);
      if ( !v137 )
        goto LABEL_292;
      Parent = (PRTL_AVL_TABLE)(v137 - 32);
    }
    if ( Parent )
    {
      v75 = *(_QWORD *)&Parent[-1].DeleteCount;
      AddressInAddressSetUnderLock = &Parent[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v75
                                        + (unsigned int)(*(_DWORD *)(v75 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v75 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v75 + 24), 2uLL);
      goto LABEL_119;
    }
LABEL_292:
    AddressInAddressSetUnderLock = 0LL;
LABEL_119:
    v12 = v186;
LABEL_120:
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 392));
    KeLowerIrql(v70);
    if ( AddressInAddressSetUnderLock
      && *((_DWORD *)AddressInAddressSetUnderLock + 6) == 1
      && *((int *)AddressInAddressSetUnderLock + 26) < 3 )
    {
      IppDereferenceLocalAddress((__int64)AddressInAddressSetUnderLock);
      AddressInAddressSetUnderLock = 0LL;
    }
    v10 = (int *)Buf2;
    v11 = v205;
    MulticastAddressOnNextInterface = (__int64)AddressInAddressSetUnderLock;
    goto LABEL_123;
  }
  if ( a7 )
    MulticastAddressOnNextInterface = IppFindMulticastAddressOnNextInterface(v194, a7, v10, a5);
  else
    MulticastAddressOnNextInterface = IppFindAddressInScope(v194, a5, v10);
  AddressInAddressSetUnderLock = (PVOID *)MulticastAddressOnNextInterface;
LABEL_123:
  if ( AddressInAddressSetUnderLock )
  {
    *v222 = AddressInAddressSetUnderLock;
    if ( v12 && v11 )
      *(_BYTE *)(v11 + 20) |= 8u;
    return 0LL;
  }
  LockArray_high = v193;
LABEL_5:
  v19 = *(int *)((char *)v10 + v16 - 4);
  v224 = v16;
  if ( a3 )
    v19 &= *(_DWORD *)(v16 + a3 - 4);
  v219 = 1103515245 * v19 + 12345;
  if ( a3 )
    v210[1] |= 8u;
  v20 = v220;
  v193 = 0;
  if ( (*(unsigned int (__fastcall **)(int *))(v220 + 176))(v10) == 3 )
  {
    v193 = *(_DWORD *)(v20 + 76);
  }
  else if ( (*(unsigned int (__fastcall **)(int *))(v20 + 168))(v10) == 2 )
  {
    v193 = *(_DWORD *)(v20 + 72);
  }
  (*(void (__fastcall **)(int *, _QWORD, _QWORD, _QWORD, _BYTE *, _WORD *))(v20 + 184))(
    v10,
    (unsigned __int8)(8 * v16),
    0LL,
    0LL,
    v242,
    v177);
  v21 = v194;
  v227 = LockArray_high;
  v22 = (KSPIN_LOCK *)(v194 + 192);
  v23 = (volatile signed __int32 *)(v194 + 192 + (((LockArray_high & *(_DWORD *)(v194 + 200)) + 1LL) << 6));
  _InterlockedIncrement(v23);
  if ( !KeTestSpinLock(v22) )
  {
    _InterlockedDecrement(v23);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v22, &v236);
    _InterlockedIncrement(v23);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v236);
  }
  v24 = v205;
  if ( v205 )
  {
    v82 = *(_BYTE *)(v205 + 20);
    if ( (v82 & 1) != 0 )
    {
      NextHopForOnLinkDest = -1073741275;
      goto LABEL_302;
    }
    if ( (v82 & 4) != 0 )
    {
      v81 = *(_DWORD *)(v205 + 16) == -1;
      *(_BYTE *)(v205 + 20) = v82 & 0xFB;
      if ( v81 )
        *(_DWORD *)(v24 + 16) = *(_DWORD *)(v21 + 20);
    }
  }
  if ( (int)PtGetLongestMatch(v221, v242, &v204) < 0 )
  {
LABEL_229:
    v26 = v193;
LABEL_230:
    v52 = v191;
LABEL_72:
    if ( v12 || !v181 )
    {
      v53 = v206;
      v54 = v195;
      v55 = v184;
      v56 = v190;
      v57 = v185;
    }
    else
    {
      if ( *(_DWORD *)v181 == 1634496585 )
      {
        v119 = *(_QWORD *)(v181 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v119
                                          + (unsigned int)(*(_DWORD *)(v119 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v119 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v119 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v181 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v181 + 4));
      }
      v57 = v185;
      v54 = v52;
      v55 = v184;
      v53 = v185;
      v56 = v184;
      v190 = (unsigned __int8)v184;
      v187 = v181;
      v206 = v185;
      v195 = v52;
    }
    v58 = v13 & 0xFFFFFFF;
    if ( (v13 & 0xFFFFFFF) != 0 || !v187 )
    {
      v59 = v189;
    }
    else
    {
      if ( *(_DWORD *)v187 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v187 + 32), 1LL);
        v55 = v184;
      }
      else if ( *(_DWORD *)v187 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v187 + 4));
      }
      v59 = v56;
      v188 = v187;
      v189 = v56;
      v200 = v53;
      v180 = v54;
    }
    v60 = v176;
    if ( v176 )
    {
      if ( !*(_QWORD *)(v57 + 144) || (*(_BYTE *)(v57 + 28) & 1) != 0 )
      {
        v60 = 0;
        v176 = 0;
      }
      else
      {
        v60 = v176;
      }
    }
    if ( (v55 || v56 || v59 || v60) && (int)PtGetLongestMatch(v221, v242, &v204) >= 0 )
    {
      v165 = v186;
      while ( 1 )
      {
        PtGetKey(v204, v229, v177);
        if ( v177[0] < v26 )
        {
LABEL_552:
          v57 = v185;
          break;
        }
        v166 = v204;
        do
        {
          v167 = *(_QWORD *)(v166 + 8) - 8LL;
          if ( !(unsigned __int8)IppIsRouteAllowedPerConstraints(
                                   v194,
                                   (_DWORD)v10,
                                   v166,
                                   v177[0],
                                   a6,
                                   v165,
                                   v13,
                                   v24,
                                   0,
                                   0LL)
            || !*(_DWORD *)(v166 + 100) )
          {
            goto LABEL_549;
          }
          if ( (_BYTE)v189 && (int)IppCompareRoutes(v166, 2, 0, v200, v180, 0, 0LL) > 0 )
            goto LABEL_515;
          v169 = v192;
          if ( (!v58 || v58 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v166 + 48), v192))
            && (_BYTE)v190 )
          {
            if ( (int)IppCompareRoutes(v166, 2, 0, v206, v195, 0, 0LL) > 0 )
              goto LABEL_515;
            v169 = v192;
          }
          if ( v165 )
          {
            if ( v165 != *(_QWORD *)(v166 + 48) )
              goto LABEL_529;
          }
          else if ( v58 && v58 != (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v166 + 48), v169) )
          {
LABEL_493:
            if ( v58 && v58 != (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v166 + 48), v169) )
              goto LABEL_549;
            goto LABEL_495;
          }
          if ( (_BYTE)v184 )
          {
            if ( (int)IppCompareRoutes(v166, 2, 0, v185, v191, 0, 0LL) > 0 )
            {
LABEL_515:
              v174 = *(_QWORD *)(v166 + 144);
              if ( !v174 )
              {
                NeighborAtDpc = IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v166 + 48), 0LL, (__int64)v10, v198);
                goto LABEL_520;
              }
              if ( (*(_BYTE *)(v166 + 28) & 1) != 0 )
              {
                NeighborAtDpc = 0LL;
LABEL_520:
                v174 = NeighborAtDpc;
              }
              else
              {
                _InterlockedIncrement((volatile signed __int32 *)(v174 + 4));
              }
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, v168, v185, v181, v166, v174);
              }
              if ( v174 )
              {
                IppProbeNeighborReachability(v174);
                IppDereferenceNeighbor(v174);
              }
              v165 = v186;
            }
            v169 = v192;
          }
LABEL_529:
          if ( !v165 )
            goto LABEL_493;
          if ( v165 != *(_QWORD *)(v166 + 48) )
            goto LABEL_549;
LABEL_495:
          if ( v176 )
          {
            if ( !*(_QWORD *)(v166 + 144) )
            {
              v170 = *(_QWORD *)(v166 + 48);
              if ( v170 == *(_QWORD *)(v185 + 48) && (!v24 || v177[0] < *(_WORD *)v24) )
              {
                v171 = IppFindOrCreateNeighborAtDpc(v170, 0LL, (__int64)v10, v198);
                v173 = v171;
                if ( !v171 )
                  goto LABEL_300;
                if ( (dword_1C01F6F34 & 0x200) != 0 )
                  IppLogRouteSelectionEvent(v194, (_DWORD)v10, v166, v185, v171, v181, 7);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                {
                  WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, v172, v185, v181, v166, v173);
                }
                if ( v188 == v181 )
                {
                  if ( v188 )
                  {
                    if ( *(_DWORD *)v188 == 1634496585 )
                    {
                      IppDereferenceLocalAddress(v188);
                    }
                    else if ( *(_DWORD *)v188 == 1701736521 )
                    {
                      IppDereferenceNeighbor(v188);
                    }
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(v173 + 4));
                  v188 = v173;
                }
                if ( v187 == v181 )
                {
                  if ( v187 )
                  {
                    if ( *(_DWORD *)v187 == 1634496585 )
                    {
                      IppDereferenceLocalAddress(v187);
                    }
                    else if ( *(_DWORD *)v187 == 1701736521 )
                    {
                      IppDereferenceNeighbor(v187);
                    }
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(v173 + 4));
                  v187 = v173;
                }
                if ( v181 )
                {
                  if ( *(_DWORD *)v181 == 1634496585 )
                  {
                    IppDereferenceLocalAddress(v181);
                  }
                  else if ( *(_DWORD *)v181 == 1701736521 )
                  {
                    IppDereferenceNeighbor(v181);
                  }
                }
                if ( v24 )
                {
                  IppRemoveQualifiedRouteAndNextHop(v24, v166);
                  if ( (int)IppAddQualifiedRouteAndNextHop(v24, v185, v181, 2, 0) < 0 )
                    goto LABEL_300;
                }
                v181 = v173;
                v165 = v186;
                v185 = v166;
                v176 = 0;
              }
            }
          }
LABEL_549:
          v166 = v167;
        }
        while ( v204 != v167 );
        if ( (int)PtGetNextShorterMatch(v194 + 192, v204, &v204) < 0 )
          goto LABEL_552;
        v26 = v193;
      }
    }
    if ( v24 && v57 )
    {
      v83 = *(_QWORD **)(v57 + 48);
      v84 = *(_QWORD *)(*v83 + 40LL);
      v85 = *(_BYTE *)(v57 + 28);
      if ( v85 < 0 )
      {
        if ( (v85 & 1) != 0 || (v86 = *(_QWORD *)(v57 + 144)) == 0 )
          v87 = v83[2];
        else
          v87 = *(_QWORD *)(*(_QWORD *)(v86 + 16) + 16LL);
        PtGetKey(v57, &v230, &v209);
        (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v84 + 192))(
          v230,
          v209,
          &v225,
          &v182,
          &v226,
          v183);
        if ( (int *)v84 == &Ipv4Global )
        {
          v88 = *v225;
          *(_BYTE *)(v24 + 56) = v182;
          v89 = v226;
          *(_DWORD *)(v24 + 52) = v88;
          v90 = *v89;
          *(_BYTE *)(v24 + 64) = v183[0];
          *(_DWORD *)(v24 + 60) = v90;
          *(_QWORD *)(v24 + 72) = *(_QWORD *)(*(_QWORD *)(v57 + 48) + 16LL);
          *(_QWORD *)(v24 + 80) = v87;
          *(_DWORD *)(v24 + 88) = *(_DWORD *)(v57 + 160);
        }
        else
        {
          v104 = *(_OWORD *)v225;
          *(_BYTE *)(v24 + 68) = v182;
          v105 = (__int128 *)v226;
          *(_OWORD *)(v24 + 52) = v104;
          v106 = *v105;
          *(_BYTE *)(v24 + 86) = v183[0];
          *(_OWORD *)(v24 + 70) = v106;
          *(_QWORD *)(v24 + 88) = *(_QWORD *)(*(_QWORD *)(v57 + 48) + 16LL);
          *(_QWORD *)(v24 + 96) = v87;
          *(_OWORD *)(v24 + 104) = *(_OWORD *)(v57 + 160);
        }
      }
      PtGetKey(v57, v233, v24);
    }
    v61 = v201;
    if ( v201 && v57 )
      _InterlockedIncrement((volatile signed __int32 *)(v57 + 32));
    v62 = v194;
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v227 & *(_DWORD *)(v194 + 200)) + 1LL) << 6)
                                                    + v194
                                                    + 192));
    v63 = v188;
    v64 = v187;
    if ( v188 && v187 && v181 || v192 != 2 && v198 != 3 )
    {
      v65 = v186;
    }
    else
    {
      v65 = v186;
      NextHopForOnLinkDest = IppFindNextHopForOnLinkDest(
                               v62,
                               (_DWORD)v10,
                               v13,
                               v186,
                               (__int64)&v188,
                               (__int64)&v187,
                               (__int64)&v181);
      if ( NextHopForOnLinkDest < 0 )
      {
        if ( v201 && v185 )
          IppDereferenceRoute(v185);
        goto LABEL_303;
      }
      v64 = v187;
      v63 = v188;
      v61 = v201;
    }
    if ( !v63 )
    {
LABEL_92:
      if ( v64 )
      {
        if ( *(_DWORD *)v64 == 1634496585 )
        {
          if ( *(_DWORD *)(v64 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress(v64);
            goto LABEL_566;
          }
          v67 = *(_QWORD *)(v64 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v67
                                            + (unsigned int)(*(_DWORD *)(v67 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v67 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v67 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            v64 = v187;
            IppCleanupLocalAddress(v187);
            v63 = v188;
            goto LABEL_566;
          }
        }
        else
        {
          if ( *(_DWORD *)v64 != 1701736521 )
            goto LABEL_97;
          if ( *(_DWORD *)(v64 + 4) == 2 && (*(_BYTE *)(v64 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v64 + 8) + 308LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v64 + 8) + 336LL) + 56LL));
          }
          if ( *(int *)(v64 + 4) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v64 + 4), 0xFFFFFFFF) == 1 )
          {
            v64 = v187;
            IppCleanupNeighbor(v187);
            v63 = v188;
LABEL_566:
            v61 = v201;
            goto LABEL_97;
          }
        }
        v64 = v187;
        v63 = v188;
      }
LABEL_97:
      if ( a6 == -1 )
      {
        if ( v181 )
        {
          v77 = *(_QWORD *)(v181 + 8);
          if ( v77 )
          {
            if ( (*(_BYTE *)(v77 + 404) & 4) != 0 )
            {
              v134 = v210;
              if ( !v65 )
              {
                *v210 |= 4u;
                goto LABEL_99;
              }
              goto LABEL_316;
            }
          }
        }
      }
      if ( v181 != v63 )
      {
        v134 = v210;
        if ( v181 != v64 )
        {
LABEL_316:
          *v134 |= 2u;
          goto LABEL_99;
        }
        *v210 |= 4u;
      }
LABEL_99:
      if ( v181 )
      {
        *v222 = (PVOID *)v181;
        v68 = v185;
        if ( v24 && !v185 )
          *(_BYTE *)(v24 + 20) |= 1u;
        if ( v61 )
          *v61 = v68;
        return 0LL;
      }
      if ( v24 )
        *(_BYTE *)(v24 + 20) |= 1u;
      if ( v58 && !v64 && v65 )
        return 3221225991LL;
      return 3221226021LL;
    }
    if ( *(_DWORD *)v63 == 1634496585 )
    {
      if ( *(_DWORD *)(v63 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v63);
        goto LABEL_559;
      }
      v66 = *(_QWORD *)(v63 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v66
                                        + (unsigned int)(*(_DWORD *)(v66 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v66 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v66 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        v63 = v188;
        IppCleanupLocalAddress(v188);
        v64 = v187;
        goto LABEL_559;
      }
    }
    else
    {
      if ( *(_DWORD *)v63 != 1701736521 )
        goto LABEL_92;
      if ( *(_DWORD *)(v63 + 4) == 2 && (*(_BYTE *)(v63 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v63 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v63 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v63 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 4), 0xFFFFFFFF) == 1 )
      {
        v63 = v188;
        IppCleanupNeighbor(v188);
        v64 = v187;
LABEL_559:
        v61 = v201;
        goto LABEL_92;
      }
    }
    v64 = v187;
    v63 = v188;
    goto LABEL_92;
  }
LABEL_16:
  PtGetKey(v204, v229, v177);
  v26 = v193;
  if ( v177[0] < v193 )
    goto LABEL_230;
  v27 = v204;
  while ( 1 )
  {
    v228 = *(_QWORD *)(v27 + 8) - 8LL;
    v28 = dword_1C01F6F34 & 0x200;
    v29 = 0;
    v197 = 0;
    LOBYTE(v25) = 1;
    v30 = 0LL;
    if ( a6 != -1 && a6 != *(_DWORD *)(*(_QWORD *)(v27 + 48) + 984LL) )
    {
      LODWORD(v30) = 1;
      goto LABEL_179;
    }
    if ( v24 )
    {
      v30 = 2LL;
      LOBYTE(v25) = v177[0] < *(_WORD *)v24;
      if ( v177[0] < *(_WORD *)v24 )
        v30 = 0LL;
      if ( *(_DWORD *)(v27 + 56) > *(_DWORD *)(v24 + 16) )
      {
        LODWORD(v30) = 3;
LABEL_178:
        v29 = 1;
        v197 = 1;
        goto LABEL_179;
      }
      if ( v177[0] >= *(_WORD *)v24 )
        goto LABEL_178;
    }
    v31 = *(_QWORD *)(v27 + 48);
    if ( (*(_BYTE *)(v31 + 403) & 1) != 0 && !v177[0] )
    {
      LODWORD(v30) = 4;
      goto LABEL_179;
    }
    if ( (*(_BYTE *)(v31 + 404) & 4) != 0 && a6 == -1 && !v12 && ((v13 >> 28) - 1 > 2 || (v13 & 0xFFFFFFF) == 0) )
    {
      LODWORD(v30) = 5;
      goto LABEL_179;
    }
    if ( (_BYTE)v25 )
      break;
LABEL_179:
    if ( (dword_1C01F6F34 & 0x200) != 0 )
      IppLogRouteBlockedEvent(v194, (_DWORD)v10, v27, v12, v13, v30);
    v210[1] ^= (v210[1] ^ (2 * v29)) & 2;
LABEL_69:
    v27 = v228;
    if ( v204 == v228 )
    {
      v52 = v191;
      if ( v191 >= 2 )
      {
        v26 = v177[0];
        v193 = v177[0];
        goto LABEL_72;
      }
      if ( (int)PtGetNextShorterMatch(v221, v204, &v204) < 0 )
        goto LABEL_229;
      goto LABEL_16;
    }
  }
  v32 = (_DWORD)v28 != 0;
  v21 = v194;
  v33 = (*(__int64 (__fastcall **)(int *, __int64, __int64, __int64))(*(_QWORD *)(v194 + 40) + 176LL))(
          v10,
          v28,
          v25,
          v30);
  if ( !*(_DWORD *)(v27 + 100) )
  {
    v80 = 7;
LABEL_160:
    v81 = !v32;
    v12 = v186;
    if ( !v81 )
      IppLogRouteBlockedEvent(v21, (_DWORD)v10, v27, v186, v13, v80);
    goto LABEL_69;
  }
  v34 = *(_QWORD *)(v27 + 48);
  if ( !*(_DWORD *)(v34 + 32) && v33 == 4 )
  {
    v80 = 6;
    goto LABEL_160;
  }
  v35 = *(_QWORD *)(v27 + 144);
  v196 = 0LL;
  v36 = 0LL;
  MulticastAddressOnNextInterface = 0LL;
  if ( v35 )
  {
    if ( (*(_BYTE *)(v27 + 28) & 1) != 0 )
    {
      v25 = *(_QWORD *)(v35 + 32);
      v37 = HIDWORD(KeGetPcr()[1].LockArray);
      MulticastAddressOnNextInterface = v35;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v25 + *(_DWORD *)(v25 + 16) * (v37 % *(_DWORD *)(v25 + 20))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 24), 2uLL);
      v198 = *(_DWORD *)(MulticastAddressOnNextInterface + 24);
      goto LABEL_31;
    }
    v36 = v35;
    v196 = v35;
    _InterlockedIncrement((volatile signed __int32 *)(v35 + 4));
LABEL_152:
    if ( (*(_BYTE *)(*(_QWORD *)(v36 + 8) + 403LL) & 8) != 0 )
    {
      v141 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v36 + 64) != 6 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 8) + 40LL) + 36LL) & 0x10) != 0
        || (unsigned int)(v141 - *(_DWORD *)(v36 + 32)) < 0x78
        || (v142 = *(_QWORD *)(v36 + 8), (*(_DWORD *)(*(_QWORD *)(v142 + 40) + 36LL) & 0x10) == 0)
        && *(char *)(v142 + 400) >= 0
        || (*(_BYTE *)(v36 + 69) & 1) != 0 )
      {
        v38 = 1;
        v178 = 1;
      }
      else
      {
        v143 = v142 + 288;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v142 + 288), &v240);
        while ( *(_DWORD *)(v143 + 8) )
          ;
        v178 = 2;
        *(_DWORD *)(v196 + 32) = v141;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v240);
        v36 = v196;
        v38 = v178;
      }
    }
    else
    {
      v78 = *(_QWORD *)(v36 + 16);
      v79 = *(_QWORD *)(v78 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v79 + 296));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v79 + 288)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v79 + 296));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v79 + 288), &v241);
        _InterlockedIncrement((volatile signed __int32 *)(v79 + 296));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v241);
      }
      v36 = v196;
      if ( *(_DWORD *)(v78 + 88) == 1 )
      {
        if ( *(_BYTE *)(v196 + 68) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v79 + 296));
          v38 = 1;
          v178 = 1;
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v79 + 296));
          v38 = 2;
          v178 = 2;
        }
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v79 + 296));
        v38 = 0;
        v178 = 0;
      }
    }
LABEL_32:
    v39 = MulticastAddressOnNextInterface;
    v40 = v186;
    v41 = (12345 - 1043968403 * (v219 ^ *(_DWORD *)(v27 + v224 + 156))) & 0x7FFFFFFF;
    v179 = v41;
    if ( v36 )
      v39 = v36;
    if ( v186 )
    {
      if ( v186 == *(_QWORD *)(v27 + 48) )
        goto LABEL_36;
LABEL_201:
      if ( (dword_1C01F6F34 & 0x200) != 0 )
      {
        v47 = v186;
        IppLogRouteBlockedEvent(v194, (_DWORD)v10, v27, v186, v13, 9 - (v40 != 0));
        v46 = v178;
        goto LABEL_47;
      }
LABEL_45:
      v46 = v178;
LABEL_46:
      v47 = v186;
LABEL_47:
      if ( v47 )
      {
        if ( (v13 & 0xFFFFFFF) == 0
          || ((v25 = (int)v192, v48 = *(_QWORD *)(v27 + 48), (int)v192 <= 1LL)
            ? (v49 = *(_DWORD *)(v48 + 8))
            : (int)v192 < 14LL
            ? (v49 = *(_DWORD *)(v48 + 4LL * (int)v192 + 768) & 0xFFFFFFF)
            : (v49 = **(_DWORD **)v48),
              (v13 & 0xFFFFFFF) == v49) )
        {
          if ( !v187 )
            goto LABEL_54;
          v136 = IppCompareRoutes(v27, v46, v41, v206, v195, v215, (__int64)v218);
          if ( v136 <= 0 )
          {
            v153 = v190;
            if ( !(_BYTE)v190 && v46 == 1 )
            {
              v154 = (int)IppCompareRoutes(v27, 2, 0, v206, v195, 0, 0LL) <= v136;
              v155 = v153;
              if ( !v154 )
                v155 = 1;
              LOBYTE(v190) = v155;
            }
          }
          else
          {
            if ( v195 == 1 && !(_BYTE)v190 )
            {
              v151 = IppCompareRoutes(v27, v46, 0, v206, 2, 0, 0LL);
              v152 = (unsigned __int8)v190;
              if ( v151 < v136 )
                v152 = 1;
              v190 = v152;
            }
            if ( *(_DWORD *)v187 == 1634496585 )
            {
              IppDereferenceLocalAddress(v187);
            }
            else if ( *(_DWORD *)v187 == 1701736521 )
            {
              IppDereferenceNeighbor(v187);
            }
LABEL_54:
            if ( *(_DWORD *)v39 == 1634496585 )
            {
              v25 = *(_QWORD *)(v39 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v25
                                                + (unsigned int)(*(_DWORD *)(v25 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v25 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v39 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v39 + 4));
            }
            v187 = v39;
            v206 = v27;
            v195 = v46;
            v215 = v41;
          }
        }
      }
      if ( (v13 & 0xFFFFFFF) == 0 )
        goto LABEL_65;
      if ( !v188 )
      {
        v50 = v179;
        goto LABEL_61;
      }
      v93 = v180;
      v94 = 0;
      if ( v46 <= v180 )
      {
        if ( v180 > v46 )
        {
          LODWORD(v99) = v200;
          v94 = -1;
          goto LABEL_265;
        }
        PtGetKey(v27, v231, v207);
        PtGetKey(v200, v232, &v208);
        if ( v207[0] > v208 )
        {
          LODWORD(v99) = v200;
LABEL_220:
          v50 = v179;
          goto LABEL_221;
        }
        if ( v208 > v207[0] )
        {
          LODWORD(v99) = v200;
          v94 = -1;
          goto LABEL_456;
        }
        v95 = *(_QWORD *)(**(_QWORD **)(v27 + 48) + 40LL);
        v96 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( *(_BYTE *)(v95 + 17629) && *(_DWORD *)(v27 + 116) == 1 )
        {
          if ( (unsigned int)(v96 - *(_DWORD *)(v27 + 120)) >= *(_DWORD *)(v95 + 17640) )
            IppUpdateRouteDgdState(v27, 2, 0, 0, 0);
        }
        else if ( *(_DWORD *)(v27 + 116) == 2
               && (unsigned int)(v96 - *(_DWORD *)(v27 + 120)) >= *(_DWORD *)(v95 + 17636) )
        {
          IppUpdateRouteDgdState(v27, 1, 0, 0, 1);
        }
        if ( (*(_BYTE *)(v27 + 28) & 0x40) == 0 )
        {
          v97 = *(_DWORD *)(v27 + 116);
          if ( !v97 )
          {
            v98 = 0;
LABEL_213:
            v99 = v200;
            v25 = *(_QWORD *)(**(_QWORD **)(v200 + 48) + 40LL);
            v100 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( *(_BYTE *)(v25 + 17629) && *(_DWORD *)(v200 + 116) == 1 )
            {
              if ( (unsigned int)(v100 - *(_DWORD *)(v200 + 120)) >= *(_DWORD *)(v25 + 17640) )
              {
                v158 = 0;
                v159 = 2;
                goto LABEL_443;
              }
            }
            else if ( *(_DWORD *)(v200 + 116) == 2
                   && (unsigned int)(v100 - *(_DWORD *)(v200 + 120)) >= *(_DWORD *)(v25 + 17636) )
            {
              v158 = 1;
              v159 = 1;
LABEL_443:
              IppUpdateRouteDgdState(v200, v159, 0, 0, v158);
              v99 = v200;
            }
            if ( (*(_BYTE *)(v99 + 28) & 0x40) != 0 )
              goto LABEL_449;
            v101 = *(_DWORD *)(v99 + 116);
            if ( !v101 )
              goto LABEL_218;
            if ( v101 != 2
              || *(_DWORD *)(v99 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v99 + 48) + 40LL)
                                                                            + 17631LL) )
            {
              goto LABEL_449;
            }
            do
            {
              v160 = 1664525 * IppRandomValue + 1013904223;
              v161 = IppRandomValue;
            }
            while ( v161 != _InterlockedCompareExchange(&IppRandomValue, v160, IppRandomValue) );
            if ( (100 * (unsigned __int64)v160) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v99 + 48) + 40LL)
                                                                            + 17632LL) )
            {
LABEL_449:
              LOBYTE(v101) = 1;
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v99 + 136));
              LOBYTE(v101) = 0;
            }
LABEL_218:
            if ( v98 == (_BYTE)v101 )
            {
              v102 = *(_DWORD *)(v27 + 108) + *(_DWORD *)(*(_QWORD *)(v27 + 48) + 408LL);
              v103 = *(_DWORD *)(v99 + 108) + *(_DWORD *)(*(_QWORD *)(v99 + 48) + 408LL);
              if ( v102 < v103 )
                goto LABEL_220;
              if ( v103 < v102 )
              {
LABEL_455:
                v94 = -1;
                goto LABEL_456;
              }
              v50 = v179;
              if ( v179 <= v214 )
              {
                if ( v214 > v179 )
                  goto LABEL_455;
LABEL_456:
                v93 = v180;
LABEL_265:
                LOBYTE(v120) = v189;
                if ( !(_BYTE)v189 && v46 == 1 )
                {
                  v162 = IppCompareRoutes(v27, 2, 0, v99, v93, 0, 0LL);
                  v120 = (unsigned __int8)v120;
                  if ( v162 > v94 )
                    v120 = 1;
                  v189 = v120;
                }
LABEL_65:
                v51 = v196;
                if ( v196 )
                {
                  if ( *(_DWORD *)(v196 + 4) == 2 && (*(_BYTE *)(v196 + 69) & 9) == 8 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v196 + 8) + 308LL));
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 336LL) + 56LL));
                  }
                  if ( *(int *)(v51 + 4) <= 0 )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v51 + 4), 0xFFFFFFFF) == 1 )
                    IppCleanupNeighbor(v51);
                }
                else if ( *(_DWORD *)(MulticastAddressOnNextInterface + 24) == 3 )
                {
                  IppDereferenceLocalMulticastAddress(MulticastAddressOnNextInterface);
                }
                else
                {
                  v25 = *(_QWORD *)(MulticastAddressOnNextInterface + 32);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v25
                                                    + *(_DWORD *)(v25 + 16)
                                                    * (unsigned int)(__PAIR64__(v196, HIDWORD(KeGetPcr()[1].LockArray))
                                                                   % *(unsigned int *)(v25 + 20))),
                          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                    && !_InterlockedAdd64((volatile signed __int64 *)(v25 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                  {
                    IppCleanupLocalAddress(MulticastAddressOnNextInterface);
                  }
                }
                v12 = v186;
                v10 = (int *)Buf2;
                goto LABEL_69;
              }
LABEL_221:
              v93 = v180;
            }
            else
            {
              v93 = v180;
              if ( v98 )
              {
                v94 = -1;
                goto LABEL_265;
              }
              v50 = v179;
            }
LABEL_222:
            if ( v93 == 1 && !(_BYTE)v189 )
            {
              v163 = IppCompareRoutes(v27, v46, 0, v99, 2, 0, 0LL);
              v164 = v189;
              if ( v163 < 1 )
                v164 = 1;
              LOBYTE(v189) = v164;
            }
            if ( *(_DWORD *)v188 == 1634496585 )
            {
              if ( *(_DWORD *)(v188 + 24) == 3 )
              {
                IppDereferenceLocalMulticastAddress(v188);
              }
              else
              {
                v25 = *(_QWORD *)(v188 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v25
                                                  + (unsigned int)(*(_DWORD *)(v25 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v25 + 20)))),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                  && !_InterlockedAdd64((volatile signed __int64 *)(v25 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                {
                  IppCleanupLocalAddress(v188);
                }
              }
            }
            else if ( *(_DWORD *)v188 == 1701736521 )
            {
              IppDereferenceNeighbor(v188);
            }
LABEL_61:
            if ( *(_DWORD *)v39 == 1634496585 )
            {
              v25 = *(_QWORD *)(v39 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v25
                                                + (unsigned int)(*(_DWORD *)(v25 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v25 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v39 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v39 + 4));
            }
            v188 = v39;
            v200 = v27;
            v180 = v46;
            v214 = v50;
            goto LABEL_65;
          }
          if ( v97 == 2
            && *(_DWORD *)(v27 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v27 + 48) + 40LL)
                                                                         + 17631LL) )
          {
            do
            {
              v156 = 1664525 * IppRandomValue + 1013904223;
              v157 = IppRandomValue;
            }
            while ( v157 != _InterlockedCompareExchange(&IppRandomValue, v156, IppRandomValue) );
            if ( (100 * (unsigned __int64)v156) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v27 + 48) + 40LL)
                                                                           + 17632LL) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v27 + 136));
              v98 = 0;
              goto LABEL_213;
            }
          }
        }
        v98 = 1;
        goto LABEL_213;
      }
      v50 = v179;
      LODWORD(v99) = v200;
      goto LABEL_222;
    }
    if ( (v13 & 0xFFFFFFF) != 0 )
    {
      v25 = (int)v192;
      v91 = *(_QWORD *)(v27 + 48);
      if ( (int)v192 <= 1LL )
        v92 = *(_DWORD *)(v91 + 8);
      else
        v92 = (int)v192 < 14LL ? *(_DWORD *)(v91 + 4LL * (int)v192 + 768) & 0xFFFFFFF : **(_DWORD **)v91;
      if ( (v13 & 0xFFFFFFF) != v92 )
      {
        v40 = v186;
        goto LABEL_201;
      }
    }
LABEL_36:
    if ( !*(_QWORD *)(v27 + 144) )
      v176 = 1;
    v42 = v185;
    v25 = v212;
    v43 = v181;
    LODWORD(v213) = v191;
    v216 = v212;
    v44 = (dword_1C01F6F34 & 0x200) != 0;
    v203 = 0;
    if ( v181 )
    {
      v135 = IppCompareRoutes(v27, v38, v41, v185, v191, v212, (__int64)&v203);
      if ( v135 > 0 )
      {
        if ( v191 == 1 && !(_BYTE)v184 )
        {
          v144 = IppCompareRoutes(v27, v178, 0, v42, 2, 0, 0LL);
          v145 = (unsigned __int8)v184;
          if ( v144 < v135 )
            v145 = 1;
          v184 = v145;
        }
        if ( v44 )
          IppLogRouteSelectionEvent(v194, (_DWORD)Buf2, v27, v42, v39, v181, v203);
        if ( *(_DWORD *)v181 == 1634496585 )
        {
          IppDereferenceLocalAddress(v181);
        }
        else if ( *(_DWORD *)v181 == 1701736521 )
        {
          IppDereferenceNeighbor(v181);
        }
        v41 = v179;
        v38 = v178;
        goto LABEL_39;
      }
      if ( v178 == 1 && !(_BYTE)v184 )
      {
        v146 = IppCompareRoutes(v27, 2, 0, v42, v191, 0, 0LL);
        v147 = v184;
        if ( v146 > v135 )
          v147 = 1;
        LOBYTE(v184) = v147;
      }
      if ( v44 )
      {
        v148 = v203;
        if ( !v135 )
          v148 = 5;
        v203 = v148;
        IppLogRouteSelectionEvent(v194, (_DWORD)Buf2, v42, v27, v181, v39, v148);
      }
      v41 = v179;
      v45 = v42;
    }
    else
    {
LABEL_39:
      if ( *(_DWORD *)v39 == 1634496585 )
      {
        v25 = *(_QWORD *)(v39 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v25
                                          + (unsigned int)(*(_DWORD *)(v25 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v25 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v39 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v39 + 4));
      }
      v45 = v27;
      v181 = v39;
      v185 = v27;
      v191 = v38;
      v212 = v41;
    }
    if ( v205 )
    {
      if ( v45 != v27 )
      {
        v24 = v205;
        v46 = v178;
        if ( (int)IppAddQualifiedRouteAndNextHop(v205, v27, v39, v178, v41) < 0 )
          goto LABEL_300;
        goto LABEL_46;
      }
      if ( v42 )
      {
        v149 = v42;
        v24 = v205;
        Hop = IppAddQualifiedRouteAndNextHop(v205, v149, v43, v213, v216);
        if ( Hop < 0 )
          goto LABEL_300;
        goto LABEL_45;
      }
    }
    v24 = v205;
    goto LABEL_45;
  }
  if ( (int *)v220 == &Ipv4Global && *(_BYTE *)v10 == 127 )
  {
    v138 = *v10;
    if ( *v10 != in4addr_loopback
      && v138 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
      && v138 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
    {
      v139 = *(_QWORD *)v34;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)v34 + 1664LL), &v237);
      while ( *(_DWORD *)(v139 + 1672) )
        ;
      LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock((int)v10);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v237);
      if ( LocalEphemeralAddressUnderLock < 0 )
        goto LABEL_301;
      v36 = v196;
LABEL_31:
      v38 = 2;
      v178 = 2;
      goto LABEL_32;
    }
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v34 + 288), &LockHandle);
  while ( *(_DWORD *)(v34 + 296) )
    ;
  v179 = v198;
  if ( v198 == 2 )
    v179 = 1;
  v108 = *(_QWORD *)v34;
  v109 = *(_QWORD *)(v34 + 336);
  v213 = v109;
  v110 = (_RTL_DYNAMIC_HASH_TABLE *)(v109 + 16);
  v111 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v108 + 40) + 16LL) + 6LL);
  v196 = 0LL;
  v112 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v111);
  v113 = RtlCompute37Hash(v112, v34 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v109 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v109) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v109 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v109, &v238);
    _InterlockedIncrement((volatile signed __int32 *)(v109 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v238);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v109 + 16), v113, &Context);
  if ( NextEntryHashTable )
  {
    v115 = Buf2;
    v116 = (char *)v196;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v34
        && !memcmp(p_Blink + 26, v115, v111)
        && (!v116 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v116 + 16)) )
      {
        v116 = (char *)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v110, &Context);
    }
    while ( NextEntryHashTable );
    v109 = v213;
    v196 = (__int64)v116;
    v118 = (__int64)v116;
    v13 = v217;
    if ( v118 )
    {
      if ( *(_DWORD *)(v118 + 4) == 1 )
      {
        v121 = *(_BYTE *)(v118 + 69);
        if ( (v121 & 1) == 0 && (v121 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v34 + 308));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v34 + 336) + 56LL));
          if ( *(int *)(v34 + 308) < 0 )
            *(_DWORD *)(v34 + 308) = 0;
          v122 = *(_QWORD *)(v34 + 336);
          if ( *(int *)(v122 + 56) < 0 )
            *(_DWORD *)(v122 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v118 + 4));
    }
  }
  else
  {
    v118 = v196;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v109 + 8));
  if ( !v118 )
  {
    v123 = v179;
    if ( v179 == 3 && (*(_DWORD *)(*(_QWORD *)(v34 + 40) + 36LL) & 2) == 0 )
    {
      v196 = 0LL;
    }
    else
    {
      v124 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      Neighbor = IppCreateNeighbor(v34);
      v196 = (__int64)Neighbor;
      v126 = (__int64)Neighbor;
      if ( Neighbor )
      {
        v127 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Neighbor->Region + 40LL) + 16LL) + 6LL);
        v128 = Buf2;
        v129 = MEMORY[0xFFFFF78000000008];
        *((_DWORD *)&Neighbor[2].HeaderX64 + 1) = v123;
        *((_DWORD *)&Neighbor[1].HeaderX64 + 2) = v129 / 0x2710 / 0x1F4 - 1;
        memmove(&Neighbor[13], v128, v127);
        *(_BYTE *)(v126 + 69) |= 0x80u;
        v130 = IppMapNeighbor(v126);
        v131 = v130;
        if ( !v130 || *(_QWORD *)(v130 + 48) )
        {
          v133 = *(void **)(v126 + 16);
          FsbFree(v126);
          if ( v133 )
            IppDereferenceSubInterface(v133);
          v196 = 0LL;
        }
        else
        {
          v132 = *(void **)(v126 + 16);
          if ( v132 != (void *)v130 )
          {
            if ( v132 )
              IppDereferenceSubInterface(v132);
            *(_QWORD *)(v126 + 16) = v131;
            _InterlockedIncrement((volatile signed __int32 *)(v131 + 4));
          }
          IppInsertNeighbor(v126, (__int64)v128);
          ++*(_DWORD *)(v126 + 4);
        }
      }
      if ( (*(_DWORD *)(v34 + 352) & 1) != 0
        && *(_DWORD *)(*(_QWORD *)(v34 + 336) + 56LL) > *(_DWORD *)(*(_QWORD *)(v34 + 336) + 60LL) )
      {
        IppFlushNeighborSet(v34, (unsigned int)v124, 0LL);
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v36 = v196;
  v24 = v205;
  if ( v196 )
  {
    LODWORD(v10) = (_DWORD)Buf2;
    goto LABEL_152;
  }
LABEL_300:
  v21 = v194;
LABEL_301:
  NextHopForOnLinkDest = -1073741670;
LABEL_302:
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v227 & *(_DWORD *)(v21 + 200)) + 1LL) << 6)
                                                  + v21
                                                  + 192));
LABEL_303:
  if ( v181 )
  {
    if ( *(_DWORD *)v181 == 1634496585 )
    {
      IppDereferenceLocalAddress(v181);
    }
    else if ( *(_DWORD *)v181 == 1701736521 )
    {
      IppDereferenceNeighbor(v181);
    }
  }
  if ( v187 )
  {
    if ( *(_DWORD *)v187 == 1634496585 )
    {
      IppDereferenceLocalAddress(v187);
    }
    else if ( *(_DWORD *)v187 == 1701736521 )
    {
      IppDereferenceNeighbor(v187);
    }
  }
  if ( v188 )
  {
    if ( *(_DWORD *)v188 == 1634496585 )
    {
      IppDereferenceLocalAddress(v188);
    }
    else if ( *(_DWORD *)v188 == 1701736521 )
    {
      IppDereferenceNeighbor(v188);
    }
  }
  if ( v24 )
    *(_BYTE *)(v24 + 20) |= 1u;
  return (unsigned int)NextHopForOnLinkDest;
}
