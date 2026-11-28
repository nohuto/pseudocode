/*
 * XREFs of IppFindNextHopAtDpc @ 0x1C004EC50
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C005CFCC (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C007A280 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A4448 (IppEvaluateSortInformationEx.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015B064 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppValidateForwardPathUnderLock @ 0x1C01613AC (IppValidateForwardPathUnderLock.c)
 *     IpIpsProviderFindNextHop @ 0x1C016B850 (IpIpsProviderFindNextHop.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C016D024 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C400 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C6F0 (Icmpv4HandleRouterSolicitation.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppUpdateNeighborState @ 0x1C0013324 (IppUpdateNeighborState.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNsiClientContext @ 0x1C001C38C (IppDereferenceNsiClientContext.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     IppTimerReschedule @ 0x1C0024AE4 (IppTimerReschedule.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppCompareRoutes @ 0x1C0095564 (IppCompareRoutes.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00A3964 (IppFindNextHopForOnLinkDest.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C00A3AF8 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00A6C64 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindAddressInScope @ 0x1C00AEDB8 (IppFindAddressInScope.c)
 *     IppDereferenceRoute @ 0x1C00B1538 (IppDereferenceRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0140800 (IppInspectNeighborDiscoveryComplete.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C015EC14 (IppAddQualifiedRouteAndNextHop.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C015F4CC (IppFindMulticastAddressOnNextInterface.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C015FE00 (IppIsRouteAllowedPerConstraints.c)
 *     IppLogRouteBlockedEvent @ 0x1C015FF34 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0160678 (IppLogRouteSelectionEvent.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x1C0160D74 (IppRemoveQualifiedRouteAndNextHop.c)
 *     WPP_SF_qqqq @ 0x1C0162094 (WPP_SF_qqqq.c)
 *     IppFlushNeighborSet @ 0x1C0162874 (IppFlushNeighborSet.c)
 *     IppProbeNeighborReachability @ 0x1C0162EC4 (IppProbeNeighborReachability.c)
 *     IppTraceNeighborState @ 0x1C0163494 (IppTraceNeighborState.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01649A8 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        _QWORD *a1,
        int *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 *a8,
        _DWORD *a9,
        __int64 *a10)
{
  unsigned int v11; // edi
  __int64 v12; // r13
  __int64 v13; // r14
  int *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r15
  unsigned int v20; // eax
  __int64 v22; // rbx
  KIRQL v23; // r13
  PRTL_AVL_TABLE *v24; // rsi
  char *v25; // rax
  PRTL_AVL_TABLE Parent; // rbx
  size_t v27; // r14
  __int64 AddressInAddressSetUnderLock; // rbx
  __int64 v29; // r8
  __int64 MulticastAddressOnNextInterface; // rax
  __int64 v31; // rbx
  unsigned int v32; // r14d
  KSPIN_LOCK *v33; // r12
  volatile signed __int32 *v34; // rbx
  __int64 v35; // r12
  char v36; // al
  __int64 v37; // rbx
  __int64 v38; // r13
  __int64 v39; // r15
  char v40; // r8
  char v41; // bl
  int v42; // ecx
  int NextHopForOnLinkDest; // ebx
  int v44; // r14d
  __int64 v45; // rdx
  int v46; // r12d
  bool v47; // bl
  int v48; // eax
  int v49; // eax
  __int64 *v50; // r12
  __int64 v51; // r8
  __int64 v52; // r15
  int v53; // eax
  int LocalEphemeralAddressUnderLock; // ebx
  int v55; // r13d
  __int64 v56; // r14
  __int64 v57; // rax
  size_t v58; // r12
  unsigned int v59; // eax
  unsigned int v60; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 *v62; // rdi
  void *v63; // r13
  _LIST_ENTRY **p_Blink; // rbx
  char v65; // al
  volatile signed __int32 *v66; // rcx
  __int64 v67; // rax
  volatile signed __int32 *v68; // r12
  __int64 v69; // rcx
  unsigned __int64 v70; // rbx
  void *v71; // rax
  __int64 v72; // rcx
  __int64 v73; // r8
  size_t v74; // r8
  unsigned __int64 v75; // kr00_8
  void *v76; // r13
  void *v77; // rdx
  __int64 v78; // rsi
  unsigned __int16 v79; // bx
  char v80; // al
  const IN_ADDR *v81; // rax
  _QWORD *v82; // rbx
  __int64 v83; // rbx
  __int64 v84; // rdx
  int v85; // r8d
  __int64 v86; // rbx
  void *v87; // rcx
  __int64 v88; // rsi
  unsigned __int64 v89; // r12
  unsigned __int64 v90; // r12
  unsigned int v91; // eax
  int v92; // eax
  __int64 v93; // rbx
  unsigned int v94; // r14d
  __int64 v95; // rcx
  __int64 v96; // rbx
  int v97; // r14d
  __int64 v98; // rsi
  unsigned int NextExpirationTimerWheelTick; // ebx
  __int64 v100; // r8
  char v101; // dl
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 *v103; // rax
  __int64 v104; // r14
  __int64 v105; // rsi
  signed __int32 v106; // eax
  __int64 v107; // rbx
  signed __int32 v108; // eax
  _QWORD *PoolWithTag; // rax
  unsigned __int64 v110; // rbx
  int v111; // r14d
  __int64 v112; // rdx
  __int64 v113; // r14
  __int64 v114; // rsi
  unsigned int v115; // eax
  __int64 v116; // r8
  __int64 v117; // rsi
  __int64 v118; // rcx
  unsigned int v119; // r12d
  __int64 v120; // rax
  int v121; // eax
  int v122; // r13d
  int v123; // eax
  int v124; // r12d
  unsigned int v125; // ebx
  __int64 v126; // r14
  int v127; // esi
  bool v128; // cc
  int v129; // ecx
  int v130; // eax
  char v131; // cl
  int v132; // eax
  __int64 v133; // r8
  __int64 v134; // rax
  __int64 v135; // rcx
  int v136; // r8d
  __int64 v137; // rax
  int v138; // eax
  int v139; // ebx
  int v140; // eax
  int v141; // ecx
  int v142; // eax
  char v143; // cl
  __int64 v144; // r8
  int v145; // eax
  int v146; // ebx
  __int64 v147; // r10
  __int64 v148; // r8
  __int64 v149; // rdx
  int v150; // eax
  unsigned __int64 v151; // rcx
  int v152; // ecx
  char v153; // r9
  unsigned __int32 v154; // ecx
  int v155; // ett
  __int64 v156; // r8
  __int64 v157; // rdx
  int v158; // eax
  unsigned __int64 v159; // rcx
  int v160; // ecx
  char v161; // al
  unsigned __int32 v162; // ecx
  int v163; // ett
  unsigned int v164; // ecx
  unsigned int v165; // edx
  __int64 v166; // rdx
  char v167; // al
  __int64 v168; // r8
  __int64 v169; // r8
  char v170; // al
  __int64 v171; // r8
  int v172; // r9d
  __int64 v173; // r15
  __int64 v174; // r8
  int v175; // r11d
  __int64 v176; // r13
  unsigned __int8 v177; // r10
  int v178; // r14d
  unsigned __int8 v179; // cl
  int v180; // eax
  __int64 v181; // rbx
  __int64 v182; // r15
  __int64 v183; // r8
  int v184; // edx
  __int64 NeighborAtDpc; // rsi
  bool v186; // zf
  __int64 v187; // rcx
  __int64 v188; // rax
  __int64 v189; // r8
  __int64 v190; // rsi
  _QWORD *v191; // rcx
  __int64 v192; // rsi
  char v193; // al
  __int64 v194; // rbx
  __int64 v195; // rbx
  int v196; // ecx
  int *v197; // rax
  int v198; // ecx
  __int128 v199; // xmm0
  __int128 *v200; // rax
  __int128 v201; // xmm0
  __int64 v202; // rsi
  __int64 v203; // rbx
  char v204; // al
  __int64 v205; // r8
  char v206; // al
  __int64 v207; // r8
  __int64 v208; // rcx
  _BYTE *v209; // rax
  _WORD v210[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v211; // [rsp+54h] [rbp-ACh]
  __int64 v212; // [rsp+58h] [rbp-A8h] BYREF
  char v213; // [rsp+60h] [rbp-A0h] BYREF
  char v214[7]; // [rsp+61h] [rbp-9Fh] BYREF
  __int64 v215; // [rsp+68h] [rbp-98h] BYREF
  __int64 v216; // [rsp+70h] [rbp-90h] BYREF
  int v217; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v218; // [rsp+80h] [rbp-80h]
  __int64 v219; // [rsp+88h] [rbp-78h]
  int v220; // [rsp+90h] [rbp-70h]
  int v221; // [rsp+94h] [rbp-6Ch]
  int v222; // [rsp+98h] [rbp-68h]
  int v223; // [rsp+9Ch] [rbp-64h]
  unsigned int v224; // [rsp+A0h] [rbp-60h]
  __int64 v225; // [rsp+A8h] [rbp-58h]
  void *Buf2; // [rsp+B0h] [rbp-50h]
  char v227; // [rsp+B8h] [rbp-48h]
  int v228; // [rsp+BCh] [rbp-44h]
  unsigned int v229; // [rsp+C0h] [rbp-40h]
  int v230; // [rsp+C4h] [rbp-3Ch]
  unsigned int v231; // [rsp+C8h] [rbp-38h]
  unsigned int v232; // [rsp+CCh] [rbp-34h]
  __int64 v233; // [rsp+D0h] [rbp-30h]
  __int64 v234; // [rsp+D8h] [rbp-28h]
  __int64 v235; // [rsp+E0h] [rbp-20h]
  _QWORD *v236; // [rsp+E8h] [rbp-18h]
  int v237; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v238; // [rsp+F8h] [rbp-8h]
  __int64 v239; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v240[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 v241; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned __int16 v242[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int LockArray_high; // [rsp+114h] [rbp+14h]
  __int64 v244; // [rsp+118h] [rbp+18h]
  __int64 v245; // [rsp+120h] [rbp+20h]
  _BYTE *v246; // [rsp+128h] [rbp+28h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+130h] [rbp+30h] BYREF
  int v248; // [rsp+134h] [rbp+34h]
  unsigned int v249; // [rsp+138h] [rbp+38h]
  unsigned int v250; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v251; // [rsp+140h] [rbp+40h]
  PKSPIN_LOCK SpinLock; // [rsp+148h] [rbp+48h]
  __int64 *v253; // [rsp+150h] [rbp+50h]
  unsigned int v254; // [rsp+158h] [rbp+58h]
  char v255[4]; // [rsp+15Ch] [rbp+5Ch] BYREF
  __int64 v256; // [rsp+160h] [rbp+60h]
  __int64 v257; // [rsp+168h] [rbp+68h]
  __int64 *v258; // [rsp+170h] [rbp+70h]
  PVOID NodeOrParent; // [rsp+178h] [rbp+78h] BYREF
  __int64 v260; // [rsp+180h] [rbp+80h]
  int *v261; // [rsp+188h] [rbp+88h] BYREF
  int *v262; // [rsp+190h] [rbp+90h] BYREF
  __int64 v263; // [rsp+198h] [rbp+98h] BYREF
  const IN_ADDR *v264; // [rsp+1A0h] [rbp+A0h]
  _QWORD *v265; // [rsp+1A8h] [rbp+A8h]
  __int64 v266; // [rsp+1B0h] [rbp+B0h]
  __int64 v267; // [rsp+1B8h] [rbp+B8h]
  char v268[8]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v269; // [rsp+1C8h] [rbp+C8h] BYREF
  char v270[8]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v271[8]; // [rsp+1D8h] [rbp+D8h] BYREF
  char v272[8]; // [rsp+1E0h] [rbp+E0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+200h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v275; // [rsp+218h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v276; // [rsp+230h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v277; // [rsp+248h] [rbp+148h] BYREF
  struct _KLOCK_QUEUE_HANDLE v278; // [rsp+260h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v279; // [rsp+278h] [rbp+178h] BYREF
  struct _KLOCK_QUEUE_HANDLE v280; // [rsp+290h] [rbp+190h] BYREF
  struct _KLOCK_QUEUE_HANDLE v281; // [rsp+2A8h] [rbp+1A8h] BYREF
  _BYTE v282[32]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v11 = a5;
  v12 = a4;
  v13 = a7;
  v258 = a8;
  v15 = a2;
  v246 = a9;
  v253 = a10;
  SpinLock = a1 + 24;
  v16 = a1[64];
  v236 = a1;
  v17 = a1[5];
  v257 = v16;
  v256 = v17;
  v219 = a4;
  v18 = *(_QWORD *)(v17 + 16);
  Buf2 = a2;
  v254 = a5;
  v234 = a7;
  v19 = *(unsigned __int16 *)(v18 + 6);
  v20 = (*(__int64 (__fastcall **)(int *))(v17 + 176))(a2);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v229 = v20;
  v212 = 0LL;
  v233 = 0LL;
  *a9 = 0;
  v221 = 0;
  v249 = 0;
  v215 = 0LL;
  *v258 = 0LL;
  v244 = 0LL;
  v223 = 0;
  v250 = 0;
  v216 = 0LL;
  v238 = 0LL;
  v211 = 0;
  v251 = 0;
  LOBYTE(v220) = 0;
  LOBYTE(v217) = 0;
  LOBYTE(v222) = 0;
  LOBYTE(v228) = 0;
  if ( v253 )
    *v253 = 0LL;
  if ( v20 == 5 )
    return 3221226021LL;
  v230 = (*(__int64 (__fastcall **)(int *))(v256 + 168))(v15);
  if ( v229 != 3 || a7 && (*(_BYTE *)(a7 + 20) & 8) != 0 )
    goto LABEL_43;
  if ( !v12 )
  {
    if ( a7 )
      MulticastAddressOnNextInterface = IppFindMulticastAddressOnNextInterface(a1, a7, v15, a5);
    else
      MulticastAddressOnNextInterface = IppFindAddressInScope(a1, a5, v15);
    v235 = MulticastAddressOnNextInterface;
    AddressInAddressSetUnderLock = MulticastAddressOnNextInterface;
    goto LABEL_39;
  }
  v22 = v12 + 384;
  v23 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v22 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v22) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v22 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v22, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v22 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*(unsigned int (__fastcall **)(int *))(*(_QWORD *)(*(_QWORD *)v219 + 40LL) + 176LL))(v15) != 3 )
  {
    AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v219, v15, 1LL);
    if ( !AddressInAddressSetUnderLock )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v219, v15, 4LL);
      if ( !AddressInAddressSetUnderLock )
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v219, v15, 2LL);
    }
    goto LABEL_30;
  }
  v24 = (PRTL_AVL_TABLE *)(v219 + 672);
  if ( *(_QWORD *)(v219 + 680) )
  {
    Parent = *v24;
    if ( *v24 == (PRTL_AVL_TABLE)v24 )
    {
LABEL_19:
      NodeOrParent = (PVOID)(v219 + 672);
      Parent = 0LL;
      SearchResult = TableInsertAsLeft;
    }
    else
    {
      v27 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v219 + 40LL) + 16LL) + 6LL);
      while ( memcmp(&Parent[1].DepthOfTree, Buf2, v27) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)v24 )
          goto LABEL_19;
      }
      NodeOrParent = Parent;
      SearchResult = TableFoundNode;
    }
    v13 = v234;
  }
  else
  {
    v25 = (char *)RtlLookupElementGenericTableFullAvl(*v24, (char *)Buf2 - 120, &NodeOrParent, &SearchResult);
    if ( !v25 )
      goto LABEL_22;
    Parent = (PRTL_AVL_TABLE)(v25 - 32);
  }
  if ( Parent )
  {
    v29 = *(_QWORD *)&Parent[-1].DeleteCount;
    AddressInAddressSetUnderLock = (__int64)&Parent[-1].OrderedPointer;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v29
                                      + (unsigned int)(*(_DWORD *)(v29 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v29 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 24), 2uLL);
    v15 = (int *)Buf2;
    goto LABEL_30;
  }
LABEL_22:
  v15 = (int *)Buf2;
  AddressInAddressSetUnderLock = 0LL;
LABEL_30:
  _InterlockedDecrement((volatile signed __int32 *)(v219 + 392));
  KeLowerIrql(v23);
  if ( AddressInAddressSetUnderLock
    && *(_DWORD *)(AddressInAddressSetUnderLock + 24) == 1
    && *(int *)(AddressInAddressSetUnderLock + 104) < 3 )
  {
    IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
    AddressInAddressSetUnderLock = 0LL;
  }
  v12 = v219;
  v235 = AddressInAddressSetUnderLock;
LABEL_39:
  if ( AddressInAddressSetUnderLock )
  {
    *v258 = AddressInAddressSetUnderLock;
    if ( v12 )
    {
      if ( v13 )
        *(_BYTE *)(v13 + 20) |= 8u;
    }
    return 0LL;
  }
LABEL_43:
  v260 = v19;
  if ( a3 )
    v248 = 1103515245 * (*(int *)((char *)v15 + v19 - 4) & *(_DWORD *)(a3 + v19 - 4)) + 12345;
  else
    v248 = 1103515245 * *(int *)((char *)v15 + v19 - 4) + 12345;
  v31 = v256;
  v32 = 0;
  v232 = 0;
  if ( (*(unsigned int (__fastcall **)(int *))(v256 + 176))(v15) == 3 )
  {
    v32 = *(_DWORD *)(v31 + 76);
LABEL_50:
    v232 = v32;
    goto LABEL_51;
  }
  if ( (*(unsigned int (__fastcall **)(int *))(v31 + 168))(v15) == 2 )
  {
    v32 = *(_DWORD *)(v31 + 72);
    goto LABEL_50;
  }
LABEL_51:
  (*(void (__fastcall **)(int *, _QWORD, _QWORD, _QWORD, _BYTE *, _WORD *))(v31 + 184))(
    v15,
    (unsigned __int8)(8 * v19),
    0LL,
    0LL,
    v282,
    v210);
  v33 = SpinLock;
  v34 = (volatile signed __int32 *)&SpinLock[8 * (LockArray_high & (_DWORD)SpinLock[1]) + 8];
  _InterlockedIncrement(v34);
  if ( !KeTestSpinLock(v33) )
  {
    _InterlockedDecrement(v34);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v33, &v275);
    _InterlockedIncrement(v34);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v275);
  }
  v35 = v234;
  if ( v234 )
  {
    v36 = *(_BYTE *)(v234 + 20);
    if ( (v36 & 1) != 0 )
    {
      NextHopForOnLinkDest = -1073741275;
LABEL_102:
      _InterlockedDecrement((volatile signed __int32 *)&SpinLock[8 * (LockArray_high & (_DWORD)SpinLock[1]) + 8]);
LABEL_540:
      if ( v212 )
      {
        if ( *(_DWORD *)v212 == 1634496585 )
        {
          IppDereferenceLocalAddress(v212);
        }
        else if ( *(_DWORD *)v212 == 1701736521 )
        {
          IppDereferenceNeighbor(v212);
        }
      }
      if ( v215 )
      {
        if ( *(_DWORD *)v215 == 1634496585 )
        {
          IppDereferenceLocalAddress(v215);
        }
        else if ( *(_DWORD *)v215 == 1701736521 )
        {
          IppDereferenceNeighbor(v215);
        }
      }
      if ( v216 )
      {
        if ( *(_DWORD *)v216 == 1634496585 )
        {
          IppDereferenceLocalAddress(v216);
        }
        else if ( *(_DWORD *)v216 == 1701736521 )
        {
          IppDereferenceNeighbor(v216);
        }
      }
      if ( v35 )
        *(_BYTE *)(v35 + 20) |= 1u;
      return (unsigned int)NextHopForOnLinkDest;
    }
    if ( (v36 & 4) != 0 )
    {
      v186 = *(_DWORD *)(v234 + 16) == -1;
      *(_BYTE *)(v234 + 20) = v36 & 0xFB;
      if ( v186 )
        *(_DWORD *)(v35 + 16) = *((_DWORD *)v236 + 5);
    }
  }
  v37 = v257;
  if ( (int)PtGetLongestMatch(v257, v282, &v239) < 0 )
  {
LABEL_416:
    v172 = v221;
    goto LABEL_417;
  }
  while ( 2 )
  {
    PtGetKey(v239, v268, v210);
    if ( v210[0] < v32 )
      goto LABEL_416;
    v38 = v239;
    v225 = v239;
    do
    {
      v39 = *(_QWORD *)(v38 + 8) - 8LL;
      v267 = v39;
      v40 = 1;
      v41 = 0;
      v42 = 0;
      v227 = 0;
      if ( a6 != -1 && a6 != *(_DWORD *)(*(_QWORD *)(v38 + 48) + 984LL) )
      {
        v42 = 1;
LABEL_74:
        if ( (dword_1C01CFF34 & 0x200) != 0 )
          IppLogRouteBlockedEvent((_DWORD)v236, (_DWORD)v15, v38, v219, v11, v42);
        v246[1] ^= (v246[1] ^ (4 * v41)) & 4;
        goto LABEL_409;
      }
      if ( v35 )
      {
        if ( v210[0] >= *(_WORD *)v35 )
        {
          v42 = 2;
          v40 = 0;
        }
        if ( *(_DWORD *)(v38 + 56) > *(_DWORD *)(v35 + 16) )
        {
          v42 = 3;
          v40 = 0;
LABEL_71:
          v41 = 1;
          v227 = 1;
LABEL_72:
          v44 = v219;
          goto LABEL_73;
        }
        if ( !v40 )
          goto LABEL_71;
      }
      v45 = *(_QWORD *)(v38 + 48);
      if ( (*(_BYTE *)(v45 + 403) & 1) != 0 && !v210[0] )
      {
        v42 = 4;
        goto LABEL_74;
      }
      if ( (*(_BYTE *)(v45 + 404) & 4) == 0 )
        goto LABEL_72;
      v44 = v219;
      if ( a6 == -1 && !v219 && ((v11 >> 28) - 1 > 2 || (v11 & 0xFFFFFFF) == 0) )
      {
        v42 = 5;
        goto LABEL_74;
      }
LABEL_73:
      if ( !v40 )
        goto LABEL_74;
      v46 = (int)v236;
      v47 = (dword_1C01CFF34 & 0x200) != 0;
      v48 = (*(__int64 (__fastcall **)(int *))(v236[5] + 176LL))(v15);
      if ( !*(_DWORD *)(v38 + 100) )
      {
        v49 = 7;
        goto LABEL_91;
      }
      v50 = *(__int64 **)(v38 + 48);
      v218 = (volatile signed __int32 *)v50;
      if ( !*((_DWORD *)v50 + 8) && v48 == 4 )
      {
        v46 = (int)v236;
        v49 = 6;
LABEL_91:
        if ( v47 )
          IppLogRouteBlockedEvent(v46, (_DWORD)v15, v38, v44, v11, v49);
        goto LABEL_409;
      }
      v51 = *(_QWORD *)(v38 + 136);
      v52 = 0LL;
      v235 = 0LL;
      if ( !v51 )
      {
        if ( (int *)v256 == &Ipv4Global && *(_BYTE *)v15 == 127 )
        {
          v53 = *v15;
          if ( *v15 != in4addr_loopback
            && v53 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
            && v53 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
          {
            RtlAcquireWriteLockAtDpcLevel(*v50 + 1664, &v276);
            LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock((int)v15);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v276);
            if ( LocalEphemeralAddressUnderLock < 0 )
              goto LABEL_100;
            goto LABEL_239;
          }
        }
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v50 + 36, &v279);
        while ( *((_DWORD *)v50 + 74) )
          ;
        v55 = v229;
        v56 = v50[42];
        if ( v229 == 2 )
          v55 = 1;
        v57 = *v50;
        v224 = v55;
        v58 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v57 + 40) + 16LL) + 6LL);
        v59 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v58);
        v60 = RtlCompute37Hash(v59, v218 + 2, 4LL) | 0x80000000;
        *(_OWORD *)&Context.ChainHead = 0LL;
        _InterlockedIncrement((volatile signed __int32 *)(v56 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v56) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v56 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v56, &v277);
          _InterlockedIncrement((volatile signed __int32 *)(v56 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v277);
        }
        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v56 + 16), v60, &Context);
        if ( NextEntryHashTable )
        {
          v62 = (__int64 *)v218;
          v63 = Buf2;
          do
          {
            p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
            if ( (__int64 *)NextEntryHashTable[-2].Signature == v62
              && !memcmp(p_Blink + 26, v63, v58)
              && (!v52 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v52 + 64)) )
            {
              v52 = (__int64)p_Blink;
            }
            NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v56 + 16), &Context);
          }
          while ( NextEntryHashTable );
          v11 = v254;
          v55 = v224;
          if ( v52 )
          {
            if ( *(_DWORD *)(v52 + 4) == 1 )
            {
              v65 = *(_BYTE *)(v52 + 69);
              if ( (v65 & 1) == 0 && (v65 & 8) != 0 )
              {
                v66 = v218;
                _InterlockedDecrement(v218 + 77);
                _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v66 + 42) + 56LL));
                if ( *((int *)v66 + 77) < 0 )
                  *((_DWORD *)v66 + 77) = 0;
                v67 = *((_QWORD *)v66 + 42);
                if ( *(int *)(v67 + 56) < 0 )
                  *(_DWORD *)(v67 + 56) = 0;
              }
            }
            _InterlockedIncrement((volatile signed __int32 *)(v52 + 4));
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v56 + 8));
        if ( v52 )
          goto LABEL_217;
        v68 = v218;
        if ( v55 == 3 && (*(_DWORD *)(*((_QWORD *)v218 + 5) + 40LL) & 2) == 0 )
          goto LABEL_217;
        v69 = *(_QWORD *)(*((_QWORD *)v218 + 14) + 56LL);
        v70 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        v245 = v70;
        v71 = (void *)FsbAllocateAtDpcLevel(v69);
        v52 = (__int64)v71;
        if ( v71 )
        {
          memset(v71, 0, 0xD0uLL);
          *(_DWORD *)v52 = 1701736521;
          *(_QWORD *)(v52 + 8) = v68;
          *(_QWORD *)(v52 + 72) = 0LL;
          *(_QWORD *)(v52 + 80) = 0LL;
          *(_QWORD *)(v52 + 88) = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v52 + 72, 0LL, 0LL);
          InitializeSListHead((PSLIST_HEADER)(v52 + 112));
          InitializeSListHead((PSLIST_HEADER)(v52 + 128));
          *(_QWORD *)(v52 + 192) = v52 + 184;
          *(_QWORD *)(v52 + 184) = v52 + 184;
          *(_DWORD *)(v52 + 64) = 7;
        }
        else if ( dword_1C01C9064 == 1
               && (!TcpipTraceFiltersExist || (v68[101] & 2) != 0)
               && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        {
          Template_z(v72, &TCPIP_MEMORY_FAILURES, v73, L"neighbor (IPNG)");
        }
        if ( !v52 )
        {
LABEL_214:
          if ( (v68[88] & 1) != 0
            && *(_DWORD *)(*((_QWORD *)v68 + 42) + 56LL) > *(_DWORD *)(*((_QWORD *)v68 + 42) + 60LL) )
          {
            IppFlushNeighborSet(v68, (unsigned int)v70, 0LL);
          }
LABEL_217:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v279);
          if ( !v52 )
            goto LABEL_100;
          v38 = v225;
          goto LABEL_221;
        }
        v74 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v52 + 8) + 40LL) + 16LL) + 6LL);
        v75 = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)(v52 + 36) = v55;
        v76 = Buf2;
        v77 = Buf2;
        *(_DWORD *)(v52 + 24) = v75 / 0x2710 / 0x1F4 - 1;
        memmove((void *)(v52 + 208), v77, v74);
        v78 = *(_QWORD *)(v52 + 8);
        v79 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v78 + 40LL) + 16LL) + 6LL);
        v264 = 0LL;
        v265 = 0LL;
        v266 = 0LL;
        v80 = *(_BYTE *)(v52 + 69);
        v263 = 0LL;
        if ( (v80 & 1) != 0 )
          goto LABEL_212;
        if ( (v80 & 0x10) != 0 )
        {
          IppInspectNeighborDiscoveryComplete(v52, 0LL, 0LL, 0LL);
          *(_BYTE *)(v52 + 69) &= ~0x10u;
        }
        v263 = *(_QWORD *)(v78 + 104);
        v81 = &in4addr_broadcast;
        v82 = (_QWORD *)(v52 + v79 + 208LL);
        v186 = *(_DWORD *)(v52 + 36) == 4;
        v265 = v82;
        if ( !v186 )
          v81 = (const IN_ADDR *)(v52 + 208);
        v264 = v81;
        if ( (*(unsigned int (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v78 + 112) + 24LL) + 48LL))(&v263) == 1 )
        {
          *v82 = 0LL;
          v82[1] = 0LL;
          v82[2] = 0LL;
          v82[3] = 0LL;
          IppUpdateNeighborState(v52, 0LL, 0LL);
        }
        else
        {
          if ( *(char *)(v78 + 400) < 0 && *(_DWORD *)(v52 + 36) == 1 )
          {
            IppUpdateNeighborState(v52, 4LL, 0LL);
          }
          else
          {
            if ( (dword_1C01CFF34 & 0x20000000) != 0 )
              IppTraceNeighborState(v52, 6LL, 0LL);
            *(_DWORD *)(v52 + 64) = 6;
          }
          *(_BYTE *)(v52 + 69) |= 0x20u;
        }
        v83 = v266;
        v84 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v85 = ((v84 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v84) >> 1)) >> 8)
            - 3 * *(_DWORD *)(v78 + 448)
            - *(_DWORD *)(v78 + 444);
        *(_BYTE *)(v52 + 68) = 0;
        *(_QWORD *)(v52 + 176) = 0LL;
        *(_QWORD *)(v52 + 168) = 0LL;
        *(_DWORD *)(v52 + 32) = v85 - 131;
        *(_DWORD *)(v52 + 28) = v85 - 131;
        *(_BYTE *)(v52 + 69) = *(_BYTE *)(v52 + 69) & 0xF9 | 4;
        if ( !v83 )
        {
          v86 = *(_QWORD *)(v78 + 360);
          v83 = v86 == v78 + 360 ? 0LL : v86 - 64;
          if ( !v83 )
            goto LABEL_212;
        }
        if ( *(_QWORD *)(v83 + 48) )
        {
LABEL_212:
          IppCleanupNeighbor(v52);
          v52 = 0LL;
LABEL_213:
          LODWORD(v70) = v245;
          goto LABEL_214;
        }
        v87 = *(void **)(v52 + 16);
        if ( v87 != (void *)v83 )
        {
          if ( v87 )
            IppDereferenceSubInterface(v87);
          *(_QWORD *)(v52 + 16) = v83;
          _InterlockedIncrement((volatile signed __int32 *)(v83 + 4));
        }
        v88 = *(_QWORD *)(v52 + 8);
        v89 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
        *(_DWORD *)(v52 + 4) = 1;
        v90 = v89 / 0x1F4;
        v91 = RtlCompute37Hash(
                (unsigned int)g_37HashSeed,
                v76,
                *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v88 + 40LL) + 16LL) + 6LL));
        v92 = RtlCompute37Hash(v91, v88 + 8, 4LL);
        v93 = *(_QWORD *)(v88 + 336);
        v94 = v92 | 0x80000000;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v93, &v278);
        while ( *(_DWORD *)(v93 + 8) )
          ;
        v95 = *(_QWORD *)(v88 + 336);
        ++*(_DWORD *)(v88 + 304);
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(v95 + 16),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v52 + 40),
          v94,
          0LL);
        v96 = *(_QWORD *)(v88 + 336);
        v97 = 8;
        if ( *(_DWORD *)(v96 + 36) > (unsigned int)(4 * *(_DWORD *)(v96 + 40)) )
        {
          do
          {
            if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v96 + 16)) )
              break;
            --v97;
            if ( *(_DWORD *)(v96 + 36) <= (unsigned int)(4 * *(_DWORD *)(v96 + 40)) )
              break;
          }
          while ( v97 );
        }
        if ( *(_DWORD *)(v88 + 344) == (_DWORD)v90 )
        {
          ++*(_DWORD *)(v88 + 348);
        }
        else
        {
          *(_DWORD *)(v88 + 348) = 1;
          *(_DWORD *)(v88 + 344) = v90;
        }
        if ( *(_DWORD *)(v88 + 348) > 0x1F4u )
          *(_DWORD *)(v88 + 352) |= 1u;
        if ( *(_DWORD *)(*(_QWORD *)(v88 + 336) + 56LL) > *(_DWORD *)(*(_QWORD *)(v88 + 336) + 60LL)
          || (*(_DWORD *)(v88 + 352) & 1) != 0
          || *(_QWORD *)(v88 + 320) )
        {
          NextExpirationTimerWheelTick = v90 + 1;
          if ( (_DWORD)v90 == -1 )
            NextExpirationTimerWheelTick = 1;
        }
        else
        {
          v98 = *(_QWORD *)(v88 + 328);
          NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v98);
          if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v98) )
            RtlSuspendTimerWheel(v98);
          if ( NextExpirationTimerWheelTick )
          {
            if ( (int)(NextExpirationTimerWheelTick - v90) <= 0 )
            {
              NextExpirationTimerWheelTick = v90 + 1;
              if ( (_DWORD)v90 == -1 )
                NextExpirationTimerWheelTick = 1;
            }
          }
        }
        KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
        v101 = IppTimerAperiodicMode;
        if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && NextExpirationTimerWheelTick )
        {
          if ( !IppTimerNextExpirationTick || (int)(NextExpirationTimerWheelTick - IppTimerNextExpirationTick) < 0 )
          {
            IppTimerNextExpirationTick = NextExpirationTimerWheelTick;
LABEL_192:
            if ( !IppTimerRescheduleInProgress )
            {
              if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
              {
                IppTimerNextExpirationTick = v90 + 1;
                if ( (_DWORD)v90 == -1 )
                  IppTimerNextExpirationTick = 1;
              }
              IppTimerReschedule(v90, v101, v100);
            }
            goto LABEL_197;
          }
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v100 = 5000000 * (NextExpirationTimerWheelTick - (unsigned __int64)(unsigned int)v90);
          if ( v100 < (__int64)(IppTimerLastSetUnbiasedInterruptTime - UnbiasedInterruptTime - IppTimerLastSetDueTime) )
          {
            ++IppTimerRescheduleCountDueToTimerRebasing;
            v101 = IppTimerAperiodicMode;
            goto LABEL_192;
          }
        }
LABEL_197:
        KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v278);
        *(_BYTE *)(v52 + 69) |= 8u;
        v103 = *(__int64 **)(v52 + 8);
        v104 = *v103;
        v105 = *(_QWORD *)(*v103 + 40);
        if ( (*(_BYTE *)(*v103 + 64) & 0x40) != 0 && (*(_BYTE *)(v52 + 69) & 8) != 0 )
        {
          while ( 1 )
          {
            v106 = *(_DWORD *)(v105 + 17432);
            if ( (v106 & 1) != 0 )
              break;
            if ( v106 == _InterlockedCompareExchange((volatile signed __int32 *)(v105 + 17432), v106 + 2, v106) )
            {
              v107 = *(_QWORD *)(v105 + 17424) + 144LL;
              while ( (*(_DWORD *)v107 & 1) == 0 )
              {
                v108 = *(_DWORD *)v107;
                if ( v108 == _InterlockedCompareExchange((volatile signed __int32 *)v107, v108 + 2, v108) )
                {
                  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
                  if ( PoolWithTag )
                  {
                    *PoolWithTag = 0LL;
                    PoolWithTag[3] = 0LL;
                    PoolWithTag[4] = 0LL;
                    PoolWithTag[5] = 0LL;
                    PoolWithTag[6] = 0LL;
                    PoolWithTag[1] = IppNotifyNeighborChangeAtPassive;
                    PoolWithTag[2] = v52;
                    *((_DWORD *)PoolWithTag + 6) = 1;
                    *((_DWORD *)PoolWithTag + 7) = 1;
                    _InterlockedIncrement((volatile signed __int32 *)(v52 + 4));
                    NetioInsertWorkQueue(v104 + 80, PoolWithTag);
                    ++*(_DWORD *)(v52 + 4);
                    v68 = v218;
                  }
                  else
                  {
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v107, 0xFFFFFFFE) == 3 )
                      KeSetEvent((PRKEVENT)(v107 + 8), 0, 0);
                    IppDereferenceNsiClientContext(v105);
                    ++*(_DWORD *)(v52 + 4);
                    v68 = v218;
                  }
                  goto LABEL_213;
                }
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v105 + 17432), 0xFFFFFFFE) == 3 )
                NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v105 + 17424) + 16LL));
              break;
            }
          }
        }
        ++*(_DWORD *)(v52 + 4);
        v68 = v218;
        goto LABEL_213;
      }
      if ( (*(_BYTE *)(v38 + 28) & 1) != 0 )
      {
        v115 = HIDWORD(KeGetPcr()[1].LockArray);
        v235 = v51;
        v116 = *(_QWORD *)(v51 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v116 + *(_DWORD *)(v116 + 16) * (v115 % *(_DWORD *)(v116 + 20))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v116 + 24), 2uLL);
        v229 = *(_DWORD *)(v235 + 24);
LABEL_239:
        v111 = 2;
LABEL_240:
        LODWORD(v218) = v111;
        goto LABEL_241;
      }
      v52 = v51;
      _InterlockedIncrement((volatile signed __int32 *)(v51 + 4));
LABEL_221:
      if ( (*(_BYTE *)(*(_QWORD *)(v52 + 8) + 403LL) & 8) == 0 )
      {
        v113 = *(_QWORD *)(v52 + 16);
        v114 = *(_QWORD *)(v113 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v114 + 296));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v114 + 288)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v114 + 296));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v114 + 288), &v281);
          _InterlockedIncrement((volatile signed __int32 *)(v114 + 296));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v281);
        }
        if ( *(_DWORD *)(v113 + 88) == 1 )
          v111 = 2 - (*(_BYTE *)(v52 + 68) != 0);
        else
          v111 = 0;
        _InterlockedDecrement((volatile signed __int32 *)(v114 + 296));
        goto LABEL_240;
      }
      v110 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v52 + 64) != 6 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 40LL) + 40LL) & 0x10) != 0
        || (unsigned int)(v110 - *(_DWORD *)(v52 + 32)) < 0x78
        || (v112 = *(_QWORD *)(v52 + 8), (*(_DWORD *)(*(_QWORD *)(v112 + 40) + 40LL) & 0x10) == 0)
        && *(char *)(v112 + 400) >= 0
        || (*(_BYTE *)(v52 + 69) & 1) != 0 )
      {
        v111 = 1;
        LODWORD(v218) = 1;
      }
      else
      {
        RtlAcquireWriteLockAtDpcLevel(v112 + 288, &v280);
        v111 = 2;
        *(_DWORD *)(v52 + 32) = v110;
        LODWORD(v218) = 2;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v280);
      }
LABEL_241:
      v117 = v235;
      v118 = v219;
      v119 = (12345 - 1043968403 * (v248 ^ *(_DWORD *)(v260 + v38 + 148))) & 0x7FFFFFFF;
      v224 = v119;
      if ( v52 )
        v117 = v52;
      v245 = v117;
      if ( v219 )
      {
        if ( v219 != *(_QWORD *)(v38 + 48) )
          goto LABEL_252;
      }
      else if ( (v11 & 0xFFFFFFF) != 0 )
      {
        v120 = *(_QWORD *)(v38 + 48);
        if ( v230 > 1LL )
          v121 = v230 < 14LL ? *(_DWORD *)(v120 + 4LL * v230 + 768) & 0xFFFFFFF : **(_DWORD **)v120;
        else
          v121 = *(_DWORD *)(v120 + 8);
        if ( (v11 & 0xFFFFFFF) != v121 )
        {
          v118 = v219;
LABEL_252:
          if ( (dword_1C01CFF34 & 0x200) != 0 )
            IppLogRouteBlockedEvent((_DWORD)v236, (_DWORD)Buf2, v38, v219, v11, 9 - (v118 != 0));
          goto LABEL_294;
        }
      }
      v186 = *(_QWORD *)(v38 + 136) == 0LL;
      v122 = v221;
      v123 = (unsigned __int8)v228;
      if ( v186 )
        v123 = 1;
      v231 = v249;
      v124 = v212;
      v125 = ((unsigned int)dword_1C01CFF34 >> 9) & 1;
      v228 = v123;
      v237 = 0;
      v126 = v233;
      if ( v212 )
      {
        v127 = IppCompareRoutes(v225, (_DWORD)v218, v224, v233, v221, v249, (__int64)&v237);
        if ( v127 <= 0 )
        {
          if ( !(_BYTE)v220 && (_DWORD)v218 == 1 )
          {
            v130 = IppCompareRoutes(v225, 2, 0, v126, v122, 0, 0LL);
            v131 = v220;
            if ( v130 > v127 )
              v131 = 1;
            LOBYTE(v220) = v131;
          }
          if ( (_BYTE)v125 )
          {
            v132 = v237;
            v186 = v127 == 0;
            v117 = v245;
            if ( v186 )
              v132 = 5;
            v237 = v132;
            IppLogRouteSelectionEvent((_DWORD)v236, (_DWORD)Buf2, v126, v225, v212, v245, v132);
          }
          else
          {
            v117 = v245;
          }
          v134 = v225;
          v135 = v126;
          goto LABEL_287;
        }
        if ( !(_BYTE)v220 && v122 == 1 )
        {
          v128 = (int)IppCompareRoutes(v225, (_DWORD)v218, 0, v126, 2, 0, 0LL) < v127;
          v129 = (unsigned __int8)v220;
          if ( v128 )
            v129 = 1;
          v220 = v129;
        }
        v117 = v245;
        if ( (_BYTE)v125 )
          IppLogRouteSelectionEvent((_DWORD)v236, (_DWORD)Buf2, v225, v126, v245, v212, v237);
        if ( *(_DWORD *)v212 == 1634496585 )
        {
          IppDereferenceLocalAddress(v212);
        }
        else if ( *(_DWORD *)v212 == 1701736521 )
        {
          IppDereferenceNeighbor(v212);
        }
      }
      if ( *(_DWORD *)v117 == 1634496585 )
      {
        v133 = *(_QWORD *)(v117 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v133
                                          + (unsigned int)(*(_DWORD *)(v133 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v133 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v133 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v117 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v117 + 4));
      }
      v134 = v225;
      v221 = (int)v218;
      v135 = v225;
      v249 = v224;
      v212 = v117;
      v233 = v225;
LABEL_287:
      if ( !v234 )
        goto LABEL_293;
      if ( v135 == v134 )
      {
        if ( v126 )
        {
          v136 = v124;
          v35 = v234;
          if ( (int)IppAddQualifiedRouteAndNextHop(v234, v126, v136, v122, v231) < 0 )
            goto LABEL_101;
        }
LABEL_293:
        v111 = (int)v218;
        v119 = v224;
        v38 = v225;
        goto LABEL_294;
      }
      v38 = v225;
      v111 = (int)v218;
      v119 = v224;
      if ( (int)IppAddQualifiedRouteAndNextHop(v234, v225, v117, (_DWORD)v218, v224) < 0 )
      {
LABEL_100:
        v35 = v234;
LABEL_101:
        NextHopForOnLinkDest = -1073741670;
        goto LABEL_102;
      }
LABEL_294:
      if ( !v219 )
        goto LABEL_324;
      if ( (v11 & 0xFFFFFFF) != 0 )
      {
        v137 = *(_QWORD *)(v38 + 48);
        if ( v230 > 1LL )
          v138 = v230 < 14LL ? *(_DWORD *)(v137 + 4LL * v230 + 768) & 0xFFFFFFF : **(_DWORD **)v137;
        else
          v138 = *(_DWORD *)(v137 + 8);
        if ( (v11 & 0xFFFFFFF) != v138 )
          goto LABEL_324;
      }
      if ( !v215 )
        goto LABEL_312;
      v139 = IppCompareRoutes(v38, v111, v119, v244, v223, v250, (__int64)v255);
      if ( v139 > 0 )
      {
        if ( !(_BYTE)v217 && v223 == 1 )
        {
          v140 = IppCompareRoutes(v38, v111, 0, v244, 2, 0, 0LL);
          v141 = (unsigned __int8)v217;
          if ( v140 < v139 )
            v141 = 1;
          v217 = v141;
        }
        if ( *(_DWORD *)v215 == 1634496585 )
        {
          IppDereferenceLocalAddress(v215);
        }
        else if ( *(_DWORD *)v215 == 1701736521 )
        {
          IppDereferenceNeighbor(v215);
        }
LABEL_312:
        if ( *(_DWORD *)v117 == 1634496585 )
        {
          v144 = *(_QWORD *)(v117 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v144
                                            + (unsigned int)(*(_DWORD *)(v144 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v144 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v144 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v117 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v117 + 4));
        }
        v215 = v117;
        v244 = v38;
        v223 = v111;
        v250 = v119;
        goto LABEL_324;
      }
      if ( !(_BYTE)v217 && v111 == 1 )
      {
        v142 = IppCompareRoutes(v38, 2, 0, v244, v223, 0, 0LL);
        v143 = v217;
        if ( v142 > v139 )
          v143 = 1;
        LOBYTE(v217) = v143;
      }
LABEL_324:
      if ( (v11 & 0xFFFFFFF) != 0 )
      {
        if ( !v216 )
          goto LABEL_389;
        v145 = v211;
        v146 = 0;
        if ( v111 > v211 )
        {
          LODWORD(v147) = v238;
          goto LABEL_371;
        }
        if ( v211 > v111 )
        {
          LODWORD(v147) = v238;
          v146 = -1;
LABEL_366:
          if ( !(_BYTE)v222 && v111 == 1 )
            v222 = (int)IppCompareRoutes(v38, 2, 0, v147, v145, 0, 0LL) > v146;
          goto LABEL_395;
        }
        PtGetKey(v38, v270, v240);
        PtGetKey(v238, v271, &v241);
        if ( v240[0] > v241 )
        {
          LODWORD(v147) = v238;
LABEL_370:
          v145 = v211;
LABEL_371:
          if ( !(_BYTE)v222 && v145 == 1 )
            LOBYTE(v222) = (int)IppCompareRoutes(v38, v111, 0, v147, 2, 0, 0LL) < 1;
          v166 = v216;
          if ( *(_DWORD *)v216 == 1634496585 )
          {
            if ( *(_DWORD *)(v216 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v216);
            }
            else
            {
              v168 = *(_QWORD *)(v216 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v168
                                                + (unsigned int)(*(_DWORD *)(v168 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v168 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v168 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress(v216);
              }
            }
          }
          else if ( *(_DWORD *)v216 == 1701736521 )
          {
            if ( *(_DWORD *)(v216 + 4) == 2 )
            {
              v167 = *(_BYTE *)(v216 + 69);
              if ( (v167 & 1) == 0 && (v167 & 8) != 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v216 + 8) + 308LL));
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v166 + 8) + 336LL) + 56LL));
              }
            }
            if ( *(int *)(v166 + 4) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v166 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v216);
          }
LABEL_389:
          if ( *(_DWORD *)v117 == 1634496585 )
          {
            v169 = *(_QWORD *)(v117 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v169
                                              + (unsigned int)(*(_DWORD *)(v169 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v169 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v169 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v117 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v117 + 4));
          }
          v216 = v117;
          v238 = v38;
          v211 = v111;
          v251 = v119;
          goto LABEL_395;
        }
        if ( v241 > v240[0] )
        {
          LODWORD(v147) = v238;
LABEL_364:
          v146 = -1;
LABEL_365:
          v145 = v211;
          goto LABEL_366;
        }
        v148 = *(_QWORD *)(**(_QWORD **)(v38 + 48) + 40LL);
        v149 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v150 = *(_DWORD *)(v38 + 120);
        v151 = (v149 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v149) >> 1)) >> 8;
        if ( v150 == 1 )
        {
          if ( (unsigned int)(v151 - *(_DWORD *)(v38 + 124)) >= *(_DWORD *)(v148 + 17620) )
          {
            *(_DWORD *)(v38 + 120) = 2;
            *(_DWORD *)(v38 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          }
        }
        else if ( v150 == 2 && (unsigned int)(v151 - *(_DWORD *)(v38 + 124)) >= *(_DWORD *)(v148 + 17616) )
        {
          *(_DWORD *)(v38 + 120) = 1;
          *(_DWORD *)(v38 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        }
        v152 = *(_DWORD *)(v38 + 120);
        if ( (*(_BYTE *)(v38 + 28) & 0x40) != 0 )
        {
          v153 = 1;
        }
        else if ( v152 == 2 )
        {
          do
          {
            v154 = 1664525 * IppRandomValue + 1013904223;
            v155 = IppRandomValue;
          }
          while ( v155 != _InterlockedCompareExchange(&IppRandomValue, v154, IppRandomValue) );
          v153 = (100 * (unsigned __int64)v154) >> 32 >= *(_DWORD *)(*(_QWORD *)(**(_QWORD **)(v38 + 48) + 40LL)
                                                                   + 17628LL);
        }
        else
        {
          v153 = v152 == 1;
        }
        v147 = v238;
        v156 = *(_QWORD *)(**(_QWORD **)(v238 + 48) + 40LL);
        v157 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v158 = *(_DWORD *)(v238 + 120);
        v159 = (v157 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v157) >> 1)) >> 8;
        if ( v158 == 1 )
        {
          if ( (unsigned int)(v159 - *(_DWORD *)(v238 + 124)) < *(_DWORD *)(v156 + 17620) )
            goto LABEL_351;
          *(_DWORD *)(v238 + 120) = 2;
        }
        else
        {
          if ( v158 != 2 || (unsigned int)(v159 - *(_DWORD *)(v238 + 124)) < *(_DWORD *)(v156 + 17616) )
          {
LABEL_351:
            v160 = *(_DWORD *)(v147 + 120);
            if ( (*(_BYTE *)(v147 + 28) & 0x40) != 0 )
            {
              v161 = 1;
            }
            else if ( v160 == 2 )
            {
              do
              {
                v162 = 1664525 * IppRandomValue + 1013904223;
                v163 = IppRandomValue;
              }
              while ( v163 != _InterlockedCompareExchange(&IppRandomValue, v162, IppRandomValue) );
              v161 = (100 * (unsigned __int64)v162) >> 32 >= *(_DWORD *)(*(_QWORD *)(**(_QWORD **)(v147 + 48) + 40LL)
                                                                       + 17628LL);
            }
            else
            {
              v161 = v160 == 1;
            }
            if ( v153 != v161 )
            {
              v145 = v211;
              if ( !v153 )
                goto LABEL_371;
              v146 = -1;
              goto LABEL_366;
            }
            v164 = *(_DWORD *)(*(_QWORD *)(v38 + 48) + 408LL) + *(_DWORD *)(v38 + 108);
            v165 = *(_DWORD *)(v147 + 108) + *(_DWORD *)(*(_QWORD *)(v147 + 48) + 408LL);
            if ( v164 < v165 )
              goto LABEL_370;
            if ( v165 >= v164 )
            {
              if ( v119 > v251 )
                goto LABEL_370;
              if ( v251 <= v119 )
                goto LABEL_365;
            }
            goto LABEL_364;
          }
          *(_DWORD *)(v238 + 120) = 1;
        }
        *(_DWORD *)(v147 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        goto LABEL_351;
      }
LABEL_395:
      if ( v52 )
      {
        if ( *(_DWORD *)(v52 + 4) == 2 )
        {
          v170 = *(_BYTE *)(v52 + 69);
          if ( (v170 & 1) == 0 && (v170 & 8) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v52 + 8) + 308LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 336LL) + 56LL));
          }
        }
        if ( *(int *)(v52 + 4) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v52 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v52);
      }
      else if ( *(_DWORD *)(v235 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v235);
      }
      else
      {
        v171 = *(_QWORD *)(v235 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v171
                                          + (unsigned int)(*(_DWORD *)(v171 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v171 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v171 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress(v235);
        }
      }
      v39 = v267;
      v15 = (int *)Buf2;
LABEL_409:
      v38 = v39;
      v35 = v234;
      v225 = v39;
    }
    while ( v239 != v39 );
    v172 = v221;
    v37 = v257;
    if ( v221 < 2 )
    {
      if ( (int)PtGetNextShorterMatch(v257, v239, &v239) < 0 )
        goto LABEL_416;
      v32 = v232;
      continue;
    }
    break;
  }
  v232 = v210[0];
LABEL_417:
  v173 = v219;
  if ( v219 || !v212 )
  {
    v175 = v223;
    v177 = v217;
    v176 = v233;
  }
  else
  {
    if ( *(_DWORD *)v212 == 1634496585 )
    {
      v174 = *(_QWORD *)(v212 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v174
                                        + (unsigned int)(*(_DWORD *)(v174 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v174 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v174 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v212 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v212 + 4));
    }
    v175 = v172;
    v176 = v233;
    v177 = v220;
    v215 = v212;
    v244 = v233;
    v217 = (unsigned __int8)v220;
    v223 = v172;
  }
  v178 = v11 & 0xFFFFFFF;
  if ( (v11 & 0xFFFFFFF) != 0 || !v215 )
  {
    v179 = v222;
  }
  else
  {
    if ( *(_DWORD *)v215 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v215 + 32), 1);
    }
    else if ( *(_DWORD *)v215 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v215 + 4));
    }
    v179 = v177;
    v216 = v215;
    v238 = v244;
    v211 = v175;
    v222 = v177;
  }
  v180 = v228;
  if ( (_BYTE)v228 )
  {
    if ( *(_QWORD *)(v176 + 136) && (v180 = *(unsigned __int8 *)(v176 + 28), (v180 & 1) == 0) )
    {
      LOBYTE(v180) = v228;
    }
    else
    {
      LOBYTE(v180) = 0;
      v228 = v180;
    }
  }
  if ( ((_BYTE)v220 || v177 || v179 || (_BYTE)v180) && (int)PtGetLongestMatch(v37, v282, &v239) >= 0 )
  {
LABEL_444:
    PtGetKey(v239, v268, v210);
    if ( v210[0] < v232 )
      goto LABEL_516;
    v181 = v239;
    while ( 1 )
    {
      v182 = *(_QWORD *)(v181 + 8) - 8LL;
      if ( (unsigned __int8)IppIsRouteAllowedPerConstraints(
                              (_DWORD)v236,
                              (_DWORD)v15,
                              v181,
                              v210[0],
                              a6,
                              v219,
                              v11,
                              v35,
                              0,
                              0LL) )
        break;
LABEL_514:
      v181 = v182;
      if ( v239 == v182 )
      {
        if ( (int)PtGetNextShorterMatch(SpinLock, v239, &v239) < 0 )
        {
LABEL_516:
          v173 = v219;
          goto LABEL_517;
        }
        goto LABEL_444;
      }
    }
    if ( *(_DWORD *)(v181 + 100) )
    {
      if ( (_BYTE)v222 && (int)IppCompareRoutes(v181, 2, 0, v238, v211, 0, 0LL) > 0
        || (!v178 || v178 == (unsigned int)IppGetInterfaceScopeZoneInline(*(unsigned int **)(v181 + 48), v230))
        && (_BYTE)v217
        && (int)IppCompareRoutes(v181, 2, 0, v244, v223, 0, 0LL) > 0 )
      {
LABEL_461:
        NeighborAtDpc = *(_QWORD *)(v181 + 136);
        if ( NeighborAtDpc )
        {
          if ( (*(_BYTE *)(v181 + 28) & 1) != 0 )
            NeighborAtDpc = 0LL;
          else
            _InterlockedIncrement((volatile signed __int32 *)(NeighborAtDpc + 4));
        }
        else
        {
          NeighborAtDpc = IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v181 + 48), 0LL, Buf2, v229);
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, v183, v176, v212, v181, NeighborAtDpc);
        }
        if ( NeighborAtDpc )
        {
          IppProbeNeighborReachability(NeighborAtDpc);
          IppDereferenceNeighbor(NeighborAtDpc);
        }
        v15 = (int *)Buf2;
        goto LABEL_473;
      }
      if ( v219 )
      {
        if ( v219 == *(_QWORD *)(v181 + 48) )
          goto LABEL_459;
        goto LABEL_473;
      }
      if ( v178 && v178 != (unsigned int)IppGetInterfaceScopeZoneInline(*(unsigned int **)(v181 + 48), v230) )
      {
LABEL_475:
        if ( v178 )
        {
          v186 = v178 == (unsigned int)IppGetInterfaceScopeZoneInline(*(unsigned int **)(v181 + 48), v184);
          goto LABEL_478;
        }
LABEL_479:
        if ( (_BYTE)v228 )
        {
          if ( !*(_QWORD *)(v181 + 136) )
          {
            v187 = *(_QWORD *)(v181 + 48);
            if ( v187 == *(_QWORD *)(v176 + 48) && (!v35 || v210[0] < *(_WORD *)v35) )
            {
              v188 = IppFindOrCreateNeighborAtDpc(v187, 0LL, v15, v229);
              v190 = v188;
              if ( !v188 )
                goto LABEL_101;
              if ( (dword_1C01CFF34 & 0x200) != 0 )
                IppLogRouteSelectionEvent((_DWORD)v236, (_DWORD)Buf2, v181, v176, v188, v212, 7);
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, v189, v176, v212, v181, v190);
              }
              if ( v216 == v212 )
              {
                if ( v216 )
                {
                  if ( *(_DWORD *)v216 == 1634496585 )
                  {
                    IppDereferenceLocalAddress(v216);
                  }
                  else if ( *(_DWORD *)v216 == 1701736521 )
                  {
                    IppDereferenceNeighbor(v216);
                  }
                }
                _InterlockedIncrement((volatile signed __int32 *)(v190 + 4));
                v216 = v190;
              }
              if ( v215 == v212 )
              {
                if ( v215 )
                {
                  if ( *(_DWORD *)v215 == 1634496585 )
                  {
                    IppDereferenceLocalAddress(v215);
                  }
                  else if ( *(_DWORD *)v215 == 1701736521 )
                  {
                    IppDereferenceNeighbor(v215);
                  }
                }
                _InterlockedIncrement((volatile signed __int32 *)(v190 + 4));
                v215 = v190;
              }
              if ( v212 )
              {
                if ( *(_DWORD *)v212 == 1634496585 )
                {
                  IppDereferenceLocalAddress(v212);
                }
                else if ( *(_DWORD *)v212 == 1701736521 )
                {
                  IppDereferenceNeighbor(v212);
                }
              }
              if ( v35 )
              {
                IppRemoveQualifiedRouteAndNextHop(v35, v181);
                if ( (int)IppAddQualifiedRouteAndNextHop(v35, v176, v212, 2, 0) < 0 )
                  goto LABEL_101;
              }
              v212 = v190;
              v176 = v181;
              LOBYTE(v228) = 0;
            }
          }
        }
      }
      else
      {
LABEL_459:
        if ( (_BYTE)v220 && (int)IppCompareRoutes(v181, 2, 0, v176, v221, 0, 0LL) > 0 )
          goto LABEL_461;
LABEL_473:
        if ( !v219 )
        {
          v184 = v230;
          goto LABEL_475;
        }
        v186 = v219 == *(_QWORD *)(v181 + 48);
LABEL_478:
        if ( v186 )
          goto LABEL_479;
      }
    }
    v15 = (int *)Buf2;
    goto LABEL_514;
  }
LABEL_517:
  if ( v35 && v176 )
  {
    v191 = *(_QWORD **)(v176 + 48);
    v192 = *(_QWORD *)(*v191 + 40LL);
    v193 = *(_BYTE *)(v176 + 28);
    if ( v193 < 0 )
    {
      if ( (v193 & 1) != 0 || (v194 = *(_QWORD *)(v176 + 136)) == 0 )
        v195 = v191[2];
      else
        v195 = *(_QWORD *)(*(_QWORD *)(v194 + 16) + 16LL);
      PtGetKey(v176, &v269, v242);
      (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v192 + 192))(
        v269,
        v242[0],
        &v261,
        v214,
        &v262,
        &v213);
      if ( (int *)v192 == &Ipv4Global )
      {
        v196 = *v261;
        *(_BYTE *)(v35 + 56) = v214[0];
        v197 = v262;
        *(_DWORD *)(v35 + 52) = v196;
        v198 = *v197;
        *(_BYTE *)(v35 + 64) = v213;
        *(_DWORD *)(v35 + 60) = v198;
        *(_QWORD *)(v35 + 72) = *(_QWORD *)(*(_QWORD *)(v176 + 48) + 16LL);
        *(_QWORD *)(v35 + 80) = v195;
        *(_DWORD *)(v35 + 88) = *(_DWORD *)(v176 + 152);
      }
      else
      {
        v199 = *(_OWORD *)v261;
        *(_BYTE *)(v35 + 68) = v214[0];
        v200 = (__int128 *)v262;
        *(_OWORD *)(v35 + 52) = v199;
        v201 = *v200;
        *(_BYTE *)(v35 + 86) = v213;
        *(_OWORD *)(v35 + 70) = v201;
        *(_QWORD *)(v35 + 88) = *(_QWORD *)(*(_QWORD *)(v176 + 48) + 16LL);
        *(_QWORD *)(v35 + 96) = v195;
        *(_OWORD *)(v35 + 104) = *(_OWORD *)(v176 + 152);
      }
    }
    PtGetKey(v176, v272, v35);
  }
  if ( v253 && v176 )
    _InterlockedIncrement((volatile signed __int32 *)(v176 + 32));
  _InterlockedDecrement((volatile signed __int32 *)&SpinLock[8 * (LockArray_high & (_DWORD)SpinLock[1]) + 8]);
  v202 = v216;
  v203 = v215;
  if ( (!v216 || !v215 || !v212) && (v229 == 3 || v230 == 2) )
  {
    NextHopForOnLinkDest = IppFindNextHopForOnLinkDest(
                             (_DWORD)v236,
                             (_DWORD)Buf2,
                             v11,
                             v173,
                             (__int64)&v216,
                             (__int64)&v215,
                             (__int64)&v212);
    if ( NextHopForOnLinkDest < 0 )
    {
      if ( v253 && v176 )
        IppDereferenceRoute(v176);
      goto LABEL_540;
    }
    v203 = v215;
    v202 = v216;
  }
  if ( v202 )
  {
    if ( *(_DWORD *)v202 == 1634496585 )
    {
      if ( *(_DWORD *)(v202 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v202);
      }
      else
      {
        v205 = *(_QWORD *)(v202 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v205
                                          + (unsigned int)(*(_DWORD *)(v205 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v205 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
          || _InterlockedAdd64((volatile signed __int64 *)(v205 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          goto LABEL_574;
        }
        v202 = v216;
        IppCleanupLocalAddress(v216);
        v203 = v215;
      }
    }
    else
    {
      if ( *(_DWORD *)v202 != 1701736521 )
        goto LABEL_576;
      if ( *(_DWORD *)(v202 + 4) == 2 )
      {
        v204 = *(_BYTE *)(v202 + 69);
        if ( (v204 & 1) == 0 && (v204 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v202 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v202 + 8) + 336LL) + 56LL));
        }
      }
      if ( *(int *)(v202 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v202 + 4), 0xFFFFFFFF) == 1 )
      {
        v202 = v216;
        IppCleanupNeighbor(v216);
        v203 = v215;
        goto LABEL_576;
      }
LABEL_574:
      v203 = v215;
      v202 = v216;
    }
  }
LABEL_576:
  if ( v203 )
  {
    if ( *(_DWORD *)v203 == 1634496585 )
    {
      if ( *(_DWORD *)(v203 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v203);
        goto LABEL_593;
      }
      v207 = *(_QWORD *)(v203 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v207
                                        + (unsigned int)(*(_DWORD *)(v207 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v207 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v207 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        v203 = v215;
        IppCleanupLocalAddress(v215);
        v202 = v216;
        goto LABEL_593;
      }
      goto LABEL_591;
    }
    if ( *(_DWORD *)v203 == 1701736521 )
    {
      if ( *(_DWORD *)(v203 + 4) == 2 )
      {
        v206 = *(_BYTE *)(v203 + 69);
        if ( (v206 & 1) == 0 && (v206 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v203 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v203 + 8) + 336LL) + 56LL));
        }
      }
      if ( *(int *)(v203 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v203 + 4), 0xFFFFFFFF) == 1 )
      {
        v203 = v215;
        IppCleanupNeighbor(v215);
        v202 = v216;
        goto LABEL_593;
      }
LABEL_591:
      v203 = v215;
      v202 = v216;
    }
  }
LABEL_593:
  if ( a6 == -1 && v212 && (v208 = *(_QWORD *)(v212 + 8)) != 0 && (*(_BYTE *)(v208 + 404) & 4) != 0 )
  {
    v209 = v246;
    if ( !v173 )
    {
      *v246 |= 4u;
      goto LABEL_603;
    }
LABEL_602:
    *v209 |= 2u;
  }
  else if ( v212 != v202 )
  {
    v209 = v246;
    if ( v212 != v203 )
      goto LABEL_602;
    *v246 |= 4u;
  }
LABEL_603:
  if ( v212 )
  {
    *v258 = v212;
    if ( v35 && !v176 )
      *(_BYTE *)(v35 + 20) |= 1u;
    if ( v253 )
      *v253 = v176;
    return 0LL;
  }
  if ( v35 )
    *(_BYTE *)(v35 + 20) |= 1u;
  if ( !v178 || v203 || !v173 )
    return 3221226021LL;
  return 3221225991LL;
}
