/*
 * XREFs of IppFindNextHopAtDpc @ 0x1C0033F00
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 *     IppEvaluateSortInformationEx @ 0x1C0051FD4 (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0055644 (IppFindNextHopAtDpcHelper.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015EAC8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppValidateForwardPathUnderLock @ 0x1C0163A40 (IppValidateForwardPathUnderLock.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0165F34 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C0170A80 (IpIpsProviderFindNextHop.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C01722C8 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018247C (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0182774 (Icmpv4HandleRouterSolicitation.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     IppCompareRoutes @ 0x1C0078F98 (IppCompareRoutes.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00880D0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0089DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppFindAddressInScopeEx @ 0x1C0092038 (IppFindAddressInScopeEx.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00947C8 (IppFindNextHopForOnLinkDest.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0094AF8 (IppFindOrCreateNeighborAtDpc.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C01360A4 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0160ADC (IppAddQualifiedRouteAndNextHop.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C0161614 (IppFindMulticastAddressOnNextInterface.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C0162340 (IppIsRouteAllowedPerConstraints.c)
 *     IppLogRouteBlockedEvent @ 0x1C0162494 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0162B54 (IppLogRouteSelectionEvent.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x1C01632B8 (IppRemoveQualifiedRouteAndNextHop.c)
 *     IppUpdateRouteDgdState @ 0x1C016391C (IppUpdateRouteDgdState.c)
 *     WPP_SF_qqqq @ 0x1C0164A78 (WPP_SF_qqqq.c)
 *     IppProbeNeighborReachability @ 0x1C0167CB0 (IppProbeNeighborReachability.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01699C8 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        _QWORD *a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 *a8,
        _DWORD *a9,
        __int64 *a10)
{
  __int64 v10; // rsi
  unsigned int v12; // edi
  __int64 v13; // r13
  char *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r15
  unsigned int v19; // eax
  unsigned int LockArray_high; // ebx
  __int64 v22; // rbx
  KIRQL v23; // r13
  PRTL_AVL_TABLE *v24; // rsi
  char *v25; // rax
  PRTL_AVL_TABLE Parent; // rbx
  size_t v27; // r14
  __int64 AddressInAddressSetUnderLock; // rbx
  __int64 v29; // r8
  __int64 AddressInScope; // rax
  int v31; // eax
  __int64 v32; // rsi
  int *v33; // r12
  unsigned int v34; // r14d
  KSPIN_LOCK *v35; // r15
  volatile signed __int32 *v36; // rbx
  __int64 v37; // r15
  char v38; // al
  __int64 v39; // rbx
  __int64 v40; // r13
  int v41; // r8d
  bool v42; // cl
  char v43; // bl
  int v44; // r10d
  int NextHopForOnLinkDest; // ebx
  int v46; // r14d
  __int64 v47; // rdx
  int v48; // esi
  bool v49; // bl
  int v50; // eax
  int v51; // eax
  __int64 *v52; // rsi
  __int64 v53; // r8
  __int64 v54; // r15
  int v55; // eax
  int v56; // ebx
  unsigned int v57; // r12d
  __int64 v58; // r13
  __int64 v59; // rax
  size_t v60; // r15
  unsigned int v61; // eax
  unsigned int v62; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v64; // rdi
  void *v65; // r12
  _LIST_ENTRY **p_Blink; // rbx
  char v67; // al
  __int64 v68; // rax
  unsigned __int64 v69; // rbx
  int v70; // r12d
  __int64 v71; // rsi
  __int64 v72; // r14
  __int64 v73; // rsi
  unsigned int v74; // eax
  __int64 v75; // r8
  __int64 v76; // r14
  __int64 v77; // rcx
  int v78; // esi
  __int64 v79; // rax
  int v80; // eax
  int v81; // r12d
  int v82; // r13d
  int v83; // eax
  unsigned int v84; // ebx
  int v85; // r15d
  __int64 v86; // r14
  int v87; // esi
  bool v88; // cc
  int v89; // ecx
  __int64 v90; // rbx
  int v91; // eax
  char v92; // cl
  int v93; // eax
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // r8
  int v97; // r8d
  __int64 v98; // rax
  int v99; // eax
  int v100; // ebx
  int v101; // eax
  int v102; // ecx
  char v103; // si
  char v104; // cl
  __int64 v105; // r8
  int v106; // eax
  int v107; // esi
  __int64 v108; // r10
  __int64 v109; // r8
  unsigned __int64 v110; // rcx
  int v111; // ecx
  char v112; // bl
  unsigned __int32 v113; // ecx
  int v114; // ett
  __int64 v115; // r8
  unsigned __int64 v116; // rcx
  int v117; // eax
  int v118; // edx
  int v119; // ecx
  char v120; // al
  unsigned __int32 v121; // ecx
  int v122; // ett
  unsigned int v123; // ecx
  unsigned int v124; // edx
  unsigned int v125; // ebx
  char v126; // si
  int v127; // eax
  char v128; // cl
  __int64 v129; // r8
  __int64 v130; // r8
  char v131; // al
  __int64 v132; // r8
  int v133; // r9d
  __int64 v134; // r8
  __int64 v135; // r13
  int v136; // r11d
  __int64 v137; // rsi
  unsigned __int8 v138; // r10
  int v139; // r14d
  unsigned __int8 v140; // cl
  int v141; // eax
  __int64 v142; // rbx
  __int64 v143; // r8
  __int64 v144; // r15
  __int64 v145; // r8
  unsigned int v146; // esi
  __int64 v147; // rsi
  __int64 NeighborAtDpc; // rax
  bool v149; // zf
  __int64 v150; // rcx
  __int64 v151; // rax
  __int64 v152; // r8
  __int64 v153; // rsi
  _QWORD *v154; // rcx
  __int64 v155; // rsi
  unsigned __int8 v156; // al
  __int64 v157; // rbx
  __int64 v158; // rbx
  int v159; // ecx
  int *v160; // rax
  int v161; // ecx
  __int128 v162; // xmm0
  __int128 *v163; // rax
  __int128 v164; // xmm0
  __int64 v165; // rsi
  __int64 v166; // rbx
  char v167; // al
  __int64 v168; // r8
  char v169; // al
  __int64 v170; // r8
  __int64 v171; // rcx
  __int64 v172; // rax
  _WORD v173[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v174; // [rsp+54h] [rbp-ACh]
  int v175; // [rsp+58h] [rbp-A8h]
  int v176; // [rsp+5Ch] [rbp-A4h]
  __int64 v177; // [rsp+60h] [rbp-A0h]
  __int64 v178; // [rsp+68h] [rbp-98h] BYREF
  char v179; // [rsp+70h] [rbp-90h] BYREF
  char v180[7]; // [rsp+71h] [rbp-8Fh] BYREF
  __int64 v181; // [rsp+78h] [rbp-88h]
  __int64 v182; // [rsp+80h] [rbp-80h] BYREF
  __int64 v183; // [rsp+88h] [rbp-78h] BYREF
  int v184; // [rsp+90h] [rbp-70h]
  int v185; // [rsp+94h] [rbp-6Ch]
  int v186; // [rsp+98h] [rbp-68h]
  int v187; // [rsp+9Ch] [rbp-64h]
  int v188; // [rsp+A0h] [rbp-60h]
  char v189; // [rsp+A4h] [rbp-5Ch]
  int v190; // [rsp+A8h] [rbp-58h]
  unsigned int v191; // [rsp+ACh] [rbp-54h]
  __int64 v192; // [rsp+B0h] [rbp-50h]
  __int64 v193; // [rsp+B8h] [rbp-48h]
  unsigned int v194; // [rsp+C0h] [rbp-40h]
  unsigned int v195; // [rsp+C4h] [rbp-3Ch]
  void *Buf2; // [rsp+C8h] [rbp-38h]
  _QWORD *v197; // [rsp+D0h] [rbp-30h]
  __int64 v198; // [rsp+D8h] [rbp-28h]
  __int64 v199; // [rsp+E0h] [rbp-20h]
  __int64 v200; // [rsp+E8h] [rbp-18h] BYREF
  int v201; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v202; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v203; // [rsp+100h] [rbp+0h]
  __int64 v204; // [rsp+108h] [rbp+8h]
  unsigned __int16 v205[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v206; // [rsp+114h] [rbp+14h] BYREF
  _BYTE *v207; // [rsp+118h] [rbp+18h]
  unsigned __int16 v208[2]; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v209; // [rsp+124h] [rbp+24h]
  int v210; // [rsp+128h] [rbp+28h]
  int v211; // [rsp+12Ch] [rbp+2Ch]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+130h] [rbp+30h] BYREF
  int v213; // [rsp+134h] [rbp+34h]
  PKSPIN_LOCK SpinLock; // [rsp+138h] [rbp+38h]
  __int64 *v215; // [rsp+140h] [rbp+40h]
  unsigned int v216; // [rsp+148h] [rbp+48h]
  char v217[4]; // [rsp+14Ch] [rbp+4Ch] BYREF
  __int64 v218; // [rsp+150h] [rbp+50h]
  __int64 v219; // [rsp+158h] [rbp+58h]
  __int64 *v220; // [rsp+160h] [rbp+60h]
  PVOID NodeOrParent; // [rsp+168h] [rbp+68h] BYREF
  __int64 v222; // [rsp+170h] [rbp+70h]
  int *v223; // [rsp+178h] [rbp+78h] BYREF
  int *v224; // [rsp+180h] [rbp+80h] BYREF
  __int64 v225; // [rsp+188h] [rbp+88h]
  __int64 v226; // [rsp+190h] [rbp+90h]
  char v227[8]; // [rsp+198h] [rbp+98h] BYREF
  __int64 v228; // [rsp+1A0h] [rbp+A0h] BYREF
  char v229[8]; // [rsp+1A8h] [rbp+A8h] BYREF
  char v230[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v231[8]; // [rsp+1B8h] [rbp+B8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v234; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v235; // [rsp+208h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v236; // [rsp+220h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v237; // [rsp+238h] [rbp+138h] BYREF
  struct _KLOCK_QUEUE_HANDLE v238; // [rsp+250h] [rbp+150h] BYREF
  struct _KLOCK_QUEUE_HANDLE v239; // [rsp+268h] [rbp+168h] BYREF
  _BYTE v240[32]; // [rsp+280h] [rbp+180h] BYREF

  v10 = a7;
  v12 = a5;
  v13 = a4;
  v197 = a1;
  v15 = a2;
  v220 = a8;
  v207 = a9;
  v215 = a10;
  v16 = a1[5];
  SpinLock = a1 + 24;
  v218 = v16;
  v181 = a4;
  v219 = a1[64];
  v17 = *(_QWORD *)(v16 + 16);
  Buf2 = a2;
  v216 = a5;
  v177 = a7;
  v18 = *(unsigned __int16 *)(v17 + 6);
  v19 = (*(__int64 (__fastcall **)(char *))(v16 + 176))(a2);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v194 = v19;
  v178 = 0LL;
  v198 = 0LL;
  *a9 = 0;
  v186 = 0;
  v211 = 0;
  v182 = 0LL;
  *v220 = 0LL;
  v204 = 0LL;
  v188 = 0;
  v210 = 0;
  v183 = 0LL;
  v193 = 0LL;
  v175 = 0;
  v209 = 0;
  LOBYTE(v185) = 0;
  LOBYTE(v184) = 0;
  LOBYTE(v187) = 0;
  LOBYTE(v190) = 0;
  v191 = LockArray_high;
  if ( v215 )
    *v215 = 0LL;
  if ( v19 == 5 )
    return 3221226021LL;
  v195 = (*(__int64 (__fastcall **)(char *))(v218 + 168))(v15);
  if ( v194 != 3 || a7 && (*(_BYTE *)(a7 + 20) & 8) != 0 )
    goto LABEL_47;
  if ( v13 )
  {
    v22 = v13 + 384;
    v23 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v22 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v22) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v22 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v22, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)v181 + 40LL) + 176LL))(v15) != 3 )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v181, v15, 1LL);
      if ( !AddressInAddressSetUnderLock )
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v181, v15, 4LL);
        if ( !AddressInAddressSetUnderLock )
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v181, v15, 2LL);
      }
      goto LABEL_30;
    }
    v24 = (PRTL_AVL_TABLE *)(v181 + 672);
    if ( *(_QWORD *)(v181 + 680) )
    {
      Parent = *v24;
      if ( *v24 == (PRTL_AVL_TABLE)v24 )
      {
LABEL_19:
        NodeOrParent = (PVOID)(v181 + 672);
        Parent = 0LL;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v27 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v181 + 40LL) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].DepthOfTree, Buf2, v27) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v24 )
            goto LABEL_19;
        }
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
      }
      v15 = (char *)Buf2;
    }
    else
    {
      v25 = (char *)RtlLookupElementGenericTableFullAvl(*v24, v15 - 120, &NodeOrParent, &SearchResult);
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
      v10 = v177;
      goto LABEL_30;
    }
LABEL_22:
    v10 = v177;
    AddressInAddressSetUnderLock = 0LL;
LABEL_30:
    _InterlockedDecrement((volatile signed __int32 *)(v181 + 392));
    KeLowerIrql(v23);
    if ( AddressInAddressSetUnderLock
      && *(_DWORD *)(AddressInAddressSetUnderLock + 24) == 1
      && *(int *)(AddressInAddressSetUnderLock + 104) < 3 )
    {
      IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
      AddressInAddressSetUnderLock = 0LL;
    }
    v13 = v181;
LABEL_41:
    v200 = AddressInAddressSetUnderLock;
    goto LABEL_42;
  }
  if ( !a7 )
  {
    AddressInScope = IppFindAddressInScopeEx(v197, a5, v15);
    AddressInAddressSetUnderLock = AddressInScope;
    if ( AddressInScope && *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
    {
      IppDereferenceLocalAddress(AddressInScope);
      AddressInAddressSetUnderLock = 0LL;
    }
    goto LABEL_41;
  }
  AddressInAddressSetUnderLock = IppFindMulticastAddressOnNextInterface(v197, a7, v15, a5);
  v200 = AddressInAddressSetUnderLock;
LABEL_42:
  if ( AddressInAddressSetUnderLock )
  {
    *v220 = AddressInAddressSetUnderLock;
    if ( v13 )
    {
      if ( v10 )
        *(_BYTE *)(v10 + 20) |= 8u;
    }
    return 0LL;
  }
  LockArray_high = v191;
LABEL_47:
  v222 = v18;
  if ( a3 )
    v31 = *(_DWORD *)&v15[v18 - 4] & *(_DWORD *)(v18 + a3 - 4);
  else
    v31 = *(_DWORD *)&v15[v18 - 4];
  v213 = 1103515245 * v31 + 12345;
  if ( a3 )
    v207[1] |= 0x20u;
  v32 = v218;
  v33 = (int *)Buf2;
  v34 = 0;
  v191 = 0;
  if ( (*(unsigned int (__fastcall **)(void *))(v218 + 176))(Buf2) == 3 )
  {
    v34 = *(_DWORD *)(v32 + 76);
LABEL_56:
    v191 = v34;
    goto LABEL_57;
  }
  if ( (*(unsigned int (__fastcall **)(void *))(v32 + 168))(Buf2) == 2 )
  {
    v34 = *(_DWORD *)(v32 + 72);
    goto LABEL_56;
  }
LABEL_57:
  (*(void (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _BYTE *, _WORD *))(v32 + 184))(
    Buf2,
    (unsigned __int8)(8 * v18),
    0LL,
    0LL,
    v240,
    v173);
  v35 = SpinLock;
  v225 = LockArray_high;
  v36 = (volatile signed __int32 *)&SpinLock[8 * (LockArray_high & (_DWORD)SpinLock[1]) + 8];
  _InterlockedIncrement(v36);
  if ( !KeTestSpinLock(v35) )
  {
    _InterlockedDecrement(v36);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v35, &v234);
    _InterlockedIncrement(v36);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v234);
  }
  v37 = v177;
  if ( v177 )
  {
    v38 = *(_BYTE *)(v177 + 20);
    if ( (v38 & 1) != 0 )
    {
      NextHopForOnLinkDest = -1073741275;
      goto LABEL_110;
    }
    if ( (v38 & 4) != 0 )
    {
      v149 = *(_DWORD *)(v177 + 16) == -1;
      *(_BYTE *)(v177 + 20) = v38 & 0xFB;
      if ( v149 )
        *(_DWORD *)(v37 + 16) = *((_DWORD *)v197 + 5);
    }
  }
  v39 = v219;
  if ( (int)PtGetLongestMatch(v219, v240, &v202) < 0 )
  {
LABEL_345:
    v133 = v186;
    goto LABEL_346;
  }
LABEL_65:
  PtGetKey(v202, v227, v173);
  if ( v173[0] < v34 )
    goto LABEL_345;
  v40 = v202;
  v192 = v202;
  while ( 1 )
  {
    v41 = a6;
    v226 = *(_QWORD *)(v40 + 8) - 8LL;
    v42 = 1;
    v43 = 0;
    v44 = 0;
    v189 = 0;
    if ( a6 == -1 || a6 == *(_DWORD *)(*(_QWORD *)(v40 + 48) + 984LL) )
      break;
    v44 = 1;
LABEL_81:
    if ( (dword_1C01E4FD4 & 0x200) != 0 )
      IppLogRouteBlockedEvent((_DWORD)v197, (_DWORD)v33, v40, v181, v12, v44);
    v207[1] ^= (v207[1] ^ (4 * v43)) & 4;
LABEL_339:
    v40 = v226;
    v192 = v226;
    if ( v202 == v226 )
    {
      v133 = v186;
      v39 = v219;
      if ( v186 >= 2 )
      {
        v191 = v173[0];
LABEL_346:
        if ( v181 || !v178 )
        {
          v137 = v204;
          v136 = v188;
          v138 = v184;
          v135 = v198;
        }
        else
        {
          if ( *(_DWORD *)v178 == 1634496585 )
          {
            v134 = *(_QWORD *)(v178 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v134
                                              + (unsigned int)(*(_DWORD *)(v134 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v134 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v134 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v178 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v178 + 4));
          }
          v135 = v198;
          v136 = v133;
          v137 = v198;
          v138 = v185;
          v182 = v178;
          v204 = v198;
          v184 = (unsigned __int8)v185;
          v188 = v133;
        }
        v139 = v12 & 0xFFFFFFF;
        if ( (v12 & 0xFFFFFFF) != 0 || !v182 )
        {
          v140 = v187;
          LODWORD(v137) = v193;
        }
        else
        {
          if ( *(_DWORD *)v182 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v182 + 32), 1LL);
          }
          else if ( *(_DWORD *)v182 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v182 + 4));
          }
          v140 = v138;
          v183 = v182;
          v187 = v138;
          v193 = v137;
          v175 = v136;
        }
        v141 = v190;
        if ( (_BYTE)v190 )
        {
          if ( *(_QWORD *)(v135 + 144) && (v141 = *(unsigned __int8 *)(v135 + 28), (v141 & 1) == 0) )
          {
            LOBYTE(v141) = v190;
          }
          else
          {
            LOBYTE(v141) = 0;
            v190 = v141;
          }
        }
        if ( ((_BYTE)v185 || v138 || v140 || (_BYTE)v141) && (int)PtGetLongestMatch(v39, v240, &v202) >= 0 )
        {
          while ( 1 )
          {
            PtGetKey(v202, v227, v173);
            if ( v173[0] < v191 )
              goto LABEL_446;
            v142 = v202;
            v143 = v177;
            do
            {
              v144 = *(_QWORD *)(v142 + 8) - 8LL;
              if ( !(unsigned __int8)IppIsRouteAllowedPerConstraints(
                                       (_DWORD)v197,
                                       (_DWORD)v33,
                                       v142,
                                       v173[0],
                                       a6,
                                       v181,
                                       v12,
                                       v143,
                                       0,
                                       0LL)
                || !*(_DWORD *)(v142 + 100) )
              {
LABEL_443:
                v143 = v177;
                goto LABEL_444;
              }
              if ( (_BYTE)v187 && (int)IppCompareRoutes(v142, 2, 0, v137, v175, 0, 0LL) > 0
                || ((v146 = v195, !v139)
                 || v139 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v142 + 48), v195))
                && (_BYTE)v184
                && (int)IppCompareRoutes(v142, 2, 0, v204, v188, 0, 0LL) > 0 )
              {
LABEL_390:
                v147 = *(_QWORD *)(v142 + 144);
                if ( !v147 )
                {
                  NeighborAtDpc = IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v142 + 48), 0LL, v33, v194);
                  goto LABEL_395;
                }
                if ( (*(_BYTE *)(v142 + 28) & 1) != 0 )
                {
                  NeighborAtDpc = 0LL;
LABEL_395:
                  v147 = NeighborAtDpc;
                }
                else
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v147 + 4));
                }
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                {
                  WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, v145, v135, v178, v142, v147);
                }
                if ( v147 )
                {
                  IppProbeNeighborReachability(v147);
                  IppDereferenceNeighbor(v147);
                }
                goto LABEL_402;
              }
              if ( v181 )
              {
                if ( v181 != *(_QWORD *)(v142 + 48) )
                  goto LABEL_402;
              }
              else if ( v139 && v139 != (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v142 + 48), v146) )
              {
                goto LABEL_404;
              }
              if ( (_BYTE)v185 && (int)IppCompareRoutes(v142, 2, 0, v135, v186, 0, 0LL) > 0 )
                goto LABEL_390;
LABEL_402:
              if ( v181 )
              {
                v149 = v181 == *(_QWORD *)(v142 + 48);
                goto LABEL_407;
              }
              v146 = v195;
LABEL_404:
              if ( !v139 )
                goto LABEL_408;
              v149 = v139 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v142 + 48), v146);
LABEL_407:
              if ( !v149 )
                goto LABEL_443;
LABEL_408:
              if ( !(_BYTE)v190 )
                goto LABEL_443;
              v143 = v177;
              if ( !*(_QWORD *)(v142 + 144) )
              {
                v150 = *(_QWORD *)(v142 + 48);
                if ( v150 == *(_QWORD *)(v135 + 48) && (!v177 || v173[0] < *(_WORD *)v177) )
                {
                  v151 = IppFindOrCreateNeighborAtDpc(v150, 0LL, v33, v194);
                  v153 = v151;
                  if ( !v151 )
                    goto LABEL_108;
                  if ( (dword_1C01E4FD4 & 0x200) != 0 )
                    IppLogRouteSelectionEvent((_DWORD)v197, (_DWORD)v33, v142, v135, v151, v178, 7);
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                  {
                    WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, v152, v135, v178, v142, v153);
                  }
                  if ( v183 == v178 )
                  {
                    if ( v183 )
                    {
                      if ( *(_DWORD *)v183 == 1634496585 )
                      {
                        IppDereferenceLocalAddress(v183);
                      }
                      else if ( *(_DWORD *)v183 == 1701736521 )
                      {
                        IppDereferenceNeighbor(v183);
                      }
                    }
                    _InterlockedIncrement((volatile signed __int32 *)(v153 + 4));
                    v183 = v153;
                  }
                  if ( v182 == v178 )
                  {
                    if ( v182 )
                    {
                      if ( *(_DWORD *)v182 == 1634496585 )
                      {
                        IppDereferenceLocalAddress(v182);
                      }
                      else if ( *(_DWORD *)v182 == 1701736521 )
                      {
                        IppDereferenceNeighbor(v182);
                      }
                    }
                    _InterlockedIncrement((volatile signed __int32 *)(v153 + 4));
                    v182 = v153;
                  }
                  if ( v178 )
                  {
                    if ( *(_DWORD *)v178 == 1634496585 )
                    {
                      IppDereferenceLocalAddress(v178);
                    }
                    else if ( *(_DWORD *)v178 == 1701736521 )
                    {
                      IppDereferenceNeighbor(v178);
                    }
                  }
                  v143 = v177;
                  if ( v177 )
                  {
                    IppRemoveQualifiedRouteAndNextHop(v177, v142);
                    if ( (int)IppAddQualifiedRouteAndNextHop(v177, v135, v178, 2, 0) < 0 )
                      goto LABEL_108;
                    v143 = v177;
                  }
                  v178 = v153;
                  v135 = v142;
                  LOBYTE(v190) = 0;
                }
              }
LABEL_444:
              v142 = v144;
              LODWORD(v137) = v193;
            }
            while ( v202 != v144 );
            if ( (int)PtGetNextShorterMatch(SpinLock, v202, &v202) < 0 )
            {
LABEL_446:
              v37 = v177;
              break;
            }
          }
        }
        if ( v37 && v135 )
        {
          v154 = *(_QWORD **)(v135 + 48);
          v155 = *(_QWORD *)(*v154 + 40LL);
          v156 = *(_BYTE *)(v135 + 28);
          if ( v156 >= 0x80u )
          {
            if ( (v156 & 1) != 0 || (v157 = *(_QWORD *)(v135 + 144)) == 0 )
              v158 = v154[2];
            else
              v158 = *(_QWORD *)(*(_QWORD *)(v157 + 16) + 16LL);
            PtGetKey(v135, &v228, &v206);
            (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v155 + 192))(
              v228,
              v206,
              &v223,
              v180,
              &v224,
              &v179);
            if ( (int *)v155 == &Ipv4Global )
            {
              v159 = *v223;
              *(_BYTE *)(v37 + 56) = v180[0];
              v160 = v224;
              *(_DWORD *)(v37 + 52) = v159;
              v161 = *v160;
              *(_BYTE *)(v37 + 64) = v179;
              *(_DWORD *)(v37 + 60) = v161;
              *(_QWORD *)(v37 + 72) = *(_QWORD *)(*(_QWORD *)(v135 + 48) + 16LL);
              *(_QWORD *)(v37 + 80) = v158;
              *(_DWORD *)(v37 + 88) = *(_DWORD *)(v135 + 160);
            }
            else
            {
              v162 = *(_OWORD *)v223;
              *(_BYTE *)(v37 + 68) = v180[0];
              v163 = (__int128 *)v224;
              *(_OWORD *)(v37 + 52) = v162;
              v164 = *v163;
              *(_BYTE *)(v37 + 86) = v179;
              *(_OWORD *)(v37 + 70) = v164;
              *(_QWORD *)(v37 + 88) = *(_QWORD *)(*(_QWORD *)(v135 + 48) + 16LL);
              *(_QWORD *)(v37 + 96) = v158;
              *(_OWORD *)(v37 + 104) = *(_OWORD *)(v135 + 160);
            }
          }
          PtGetKey(v135, v231, v37);
        }
        if ( v215 && v135 )
          _InterlockedIncrement((volatile signed __int32 *)(v135 + 32));
        _InterlockedDecrement((volatile signed __int32 *)&SpinLock[8 * ((unsigned int)v225 & (_DWORD)SpinLock[1]) + 8]);
        v165 = v183;
        v166 = v182;
        if ( (!v183 || !v182 || !v178) && (v194 == 3 || v195 == 2) )
        {
          NextHopForOnLinkDest = IppFindNextHopForOnLinkDest(
                                   (_DWORD)v197,
                                   (_DWORD)v33,
                                   v12,
                                   v181,
                                   (__int64)&v183,
                                   (__int64)&v182,
                                   (__int64)&v178);
          if ( NextHopForOnLinkDest < 0 )
          {
            if ( v215 && v135 )
              IppDereferenceRoute(v135);
            goto LABEL_470;
          }
          v166 = v182;
          v165 = v183;
        }
        if ( v165 )
        {
          if ( *(_DWORD *)v165 != 1634496585 )
          {
            if ( *(_DWORD *)v165 != 1701736521 )
              goto LABEL_506;
            if ( *(_DWORD *)(v165 + 4) == 2 )
            {
              v167 = *(_BYTE *)(v165 + 69);
              if ( (v167 & 1) == 0 && (v167 & 8) != 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v165 + 8) + 308LL));
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v165 + 8) + 336LL) + 56LL));
              }
            }
            if ( *(int *)(v165 + 4) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v165 + 4), 0xFFFFFFFF) == 1 )
            {
              v165 = v183;
              IppCleanupNeighbor(v183);
              v166 = v182;
              goto LABEL_506;
            }
LABEL_504:
            v166 = v182;
            v165 = v183;
            goto LABEL_506;
          }
          if ( *(_DWORD *)(v165 + 24) != 3 )
          {
            v168 = *(_QWORD *)(v165 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v168
                                              + (unsigned int)(*(_DWORD *)(v168 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v168 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v168 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              v165 = v183;
              IppCleanupLocalAddress(v183);
              v166 = v182;
              goto LABEL_506;
            }
            goto LABEL_504;
          }
          IppDereferenceLocalMulticastAddress(v165);
        }
LABEL_506:
        if ( !v166 )
          goto LABEL_523;
        if ( *(_DWORD *)v166 == 1634496585 )
        {
          if ( *(_DWORD *)(v166 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress(v166);
LABEL_523:
            if ( a6 == -1 && v178 && (v171 = *(_QWORD *)(v178 + 8)) != 0 && (*(_BYTE *)(v171 + 404) & 4) != 0 )
            {
              v172 = v181;
              if ( v181 )
                *v207 |= 2u;
              else
                *v207 |= 4u;
            }
            else
            {
              if ( v178 != v165 )
              {
                if ( v178 == v166 )
                  *v207 |= 4u;
                else
                  *v207 |= 2u;
              }
              v172 = v181;
            }
            if ( !v178 )
            {
              if ( v37 )
                *(_BYTE *)(v37 + 20) |= 1u;
              if ( v139 && !v166 && v172 )
                return 3221225991LL;
              return 3221226021LL;
            }
            *v220 = v178;
            if ( v37 && !v135 )
              *(_BYTE *)(v37 + 20) |= 1u;
            if ( v215 )
              *v215 = v135;
            return 0LL;
          }
          v170 = *(_QWORD *)(v166 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v170
                                            + (unsigned int)(*(_DWORD *)(v170 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v170 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v170 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            v166 = v182;
            IppCleanupLocalAddress(v182);
            v165 = v183;
            goto LABEL_523;
          }
        }
        else
        {
          if ( *(_DWORD *)v166 != 1701736521 )
            goto LABEL_523;
          if ( *(_DWORD *)(v166 + 4) == 2 )
          {
            v169 = *(_BYTE *)(v166 + 69);
            if ( (v169 & 1) == 0 && (v169 & 8) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v166 + 8) + 308LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v166 + 8) + 336LL) + 56LL));
            }
          }
          if ( *(int *)(v166 + 4) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v166 + 4), 0xFFFFFFFF) == 1 )
          {
            v166 = v182;
            IppCleanupNeighbor(v182);
            v165 = v183;
            goto LABEL_523;
          }
        }
        v166 = v182;
        v165 = v183;
        goto LABEL_523;
      }
      if ( (int)PtGetNextShorterMatch(v219, v202, &v202) < 0 )
        goto LABEL_345;
      v34 = v191;
      goto LABEL_65;
    }
  }
  if ( v37 )
  {
    v44 = 2;
    v42 = 0;
    if ( v173[0] < *(_WORD *)v37 )
      v44 = 0;
    if ( *(_DWORD *)(v40 + 56) <= *(_DWORD *)(v37 + 16) )
      v42 = v173[0] < *(_WORD *)v37;
    else
      v44 = 3;
    if ( !v42 )
    {
      v43 = 1;
      v189 = 1;
LABEL_79:
      v46 = v181;
      goto LABEL_80;
    }
    v41 = a6;
  }
  v47 = *(_QWORD *)(v40 + 48);
  if ( (*(_BYTE *)(v47 + 403) & 1) != 0 && !v173[0] )
  {
    v44 = 4;
    goto LABEL_81;
  }
  if ( (*(_BYTE *)(v47 + 404) & 4) == 0 )
    goto LABEL_79;
  v46 = v181;
  if ( v41 == -1 && !v181 && ((v12 >> 28) - 1 > 2 || (v12 & 0xFFFFFFF) == 0) )
  {
    v44 = 5;
    goto LABEL_81;
  }
LABEL_80:
  if ( !v42 )
    goto LABEL_81;
  v48 = (int)v197;
  v49 = (dword_1C01E4FD4 & 0x200) != 0;
  v50 = (*(__int64 (__fastcall **)(int *))(v197[5] + 176LL))(v33);
  if ( !*(_DWORD *)(v40 + 100) )
  {
    v51 = 7;
    goto LABEL_99;
  }
  v52 = *(__int64 **)(v40 + 48);
  if ( !*((_DWORD *)v52 + 8) && v50 == 4 )
  {
    v48 = (int)v197;
    v51 = 6;
LABEL_99:
    if ( v49 )
      IppLogRouteBlockedEvent(v48, (_DWORD)v33, v40, v46, v12, v51);
    goto LABEL_339;
  }
  v53 = *(_QWORD *)(v40 + 144);
  v199 = 0LL;
  v54 = 0LL;
  v200 = 0LL;
  if ( v53 )
  {
    if ( (*(_BYTE *)(v40 + 28) & 1) != 0 )
    {
      v74 = HIDWORD(KeGetPcr()[1].LockArray);
      v200 = v53;
      v75 = *(_QWORD *)(v53 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v75 + *(_DWORD *)(v75 + 16) * (v74 % *(_DWORD *)(v75 + 20))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v75 + 24), 2uLL);
      v194 = *(_DWORD *)(v200 + 24);
      goto LABEL_160;
    }
    v54 = v53;
    v199 = v53;
    _InterlockedIncrement((volatile signed __int32 *)(v53 + 4));
    goto LABEL_141;
  }
  if ( (int *)v218 == &Ipv4Global && *(_BYTE *)v33 == 127 )
  {
    v55 = *v33;
    if ( *v33 != in4addr_loopback
      && v55 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
      && v55 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
    {
      RtlAcquireWriteLockAtDpcLevel(*v52 + 1664, &v235);
      v56 = IppFindOrCreateLocalEphemeralAddressUnderLock(v33, v52, &v200);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v235);
      if ( v56 < 0 )
        goto LABEL_108;
LABEL_160:
      v70 = 2;
LABEL_161:
      v176 = v70;
      goto LABEL_162;
    }
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v52 + 36, &v237);
  while ( *((_DWORD *)v52 + 74) )
    ;
  v57 = v194;
  v58 = v52[42];
  if ( v194 == 2 )
    v57 = 1;
  v59 = *v52;
  v174 = v57;
  v60 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v59 + 40) + 16LL) + 6LL);
  v199 = 0LL;
  v61 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v60);
  v62 = RtlCompute37Hash(v61, v52 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v58 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v58) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v58 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v58, &v236);
    _InterlockedIncrement((volatile signed __int32 *)(v58 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v236);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v58 + 16), v62, &Context);
  if ( NextEntryHashTable )
  {
    v64 = v199;
    v65 = Buf2;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (__int64 *)NextEntryHashTable[-2].Signature == v52
        && !memcmp(p_Blink + 26, v65, v60)
        && (!v64 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v64 + 64)) )
      {
        v64 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v58 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v57 = v174;
    v199 = v64;
    v54 = v64;
    v12 = v216;
    if ( v54 )
    {
      if ( *(_DWORD *)(v54 + 4) == 1 )
      {
        v67 = *(_BYTE *)(v54 + 69);
        if ( (v67 & 1) == 0 && (v67 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v52 + 77);
          _InterlockedDecrement((volatile signed __int32 *)(v52[42] + 56));
          if ( *((int *)v52 + 77) < 0 )
            *((_DWORD *)v52 + 77) = 0;
          v68 = v52[42];
          if ( *(int *)(v68 + 56) < 0 )
            *(_DWORD *)(v68 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v54 + 4));
    }
  }
  else
  {
    v54 = v199;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v58 + 8));
  if ( !v54 )
  {
    v54 = IppCreateAndInitializeNeighbor(v52, 0LL, Buf2, v57);
    v199 = v54;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v237);
  if ( v54 )
  {
    v40 = v192;
LABEL_141:
    if ( (*(_BYTE *)(*(_QWORD *)(v54 + 8) + 403LL) & 8) == 0 )
    {
      v72 = *(_QWORD *)(v54 + 16);
      v73 = *(_QWORD *)(v72 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v73 + 296));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v73 + 288)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v73 + 296));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v73 + 288), &v239);
        _InterlockedIncrement((volatile signed __int32 *)(v73 + 296));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v239);
      }
      if ( *(_DWORD *)(v72 + 88) == 1 )
      {
        v70 = 2 - (*(_BYTE *)(v54 + 68) != 0);
        _InterlockedDecrement((volatile signed __int32 *)(v73 + 296));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v73 + 296));
        v70 = 0;
      }
      goto LABEL_161;
    }
    v69 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *(_DWORD *)(v54 + 64) != 6 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54 + 8) + 40LL) + 40LL) & 0x10) != 0
      || (unsigned int)(v69 - *(_DWORD *)(v54 + 32)) < 0x78
      || (v71 = *(_QWORD *)(v54 + 8), (*(_DWORD *)(*(_QWORD *)(v71 + 40) + 40LL) & 0x10) == 0)
      && *(_BYTE *)(v71 + 400) < 0x80u
      || (*(_BYTE *)(v54 + 69) & 1) != 0 )
    {
      v70 = 1;
      v176 = 1;
    }
    else
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v71 + 288), &v238);
      while ( *(_DWORD *)(v71 + 296) )
        ;
      v70 = 2;
      *(_DWORD *)(v54 + 32) = v69;
      v176 = 2;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v238);
    }
LABEL_162:
    v76 = v200;
    v77 = v181;
    v78 = (12345 - 1043968403 * (v213 ^ *(_DWORD *)(v222 + v40 + 156))) & 0x7FFFFFFF;
    v174 = v78;
    if ( v54 )
      v76 = v54;
    v203 = v76;
    if ( v181 )
    {
      if ( v181 != *(_QWORD *)(v40 + 48) )
        goto LABEL_173;
    }
    else if ( (v12 & 0xFFFFFFF) != 0 )
    {
      v79 = *(_QWORD *)(v40 + 48);
      if ( (int)v195 > 1LL )
        v80 = (int)v195 < 14LL ? *(_DWORD *)(v79 + 4LL * (int)v195 + 768) & 0xFFFFFFF : **(_DWORD **)v79;
      else
        v80 = *(_DWORD *)(v79 + 8);
      if ( (v12 & 0xFFFFFFF) != v80 )
      {
        v77 = v181;
LABEL_173:
        if ( (dword_1C01E4FD4 & 0x200) != 0 )
          IppLogRouteBlockedEvent((_DWORD)v197, (_DWORD)Buf2, v40, v181, v12, 9 - (v77 != 0));
LABEL_217:
        if ( v181 )
        {
          if ( (v12 & 0xFFFFFFF) == 0
            || ((v98 = *(_QWORD *)(v40 + 48), (int)v195 > 1LL)
              ? ((int)v195 < 14LL
               ? (v99 = *(_DWORD *)(v98 + 4LL * (int)v195 + 768) & 0xFFFFFFF)
               : (v99 = **(_DWORD **)v98))
              : (v99 = *(_DWORD *)(v98 + 8)),
                (v12 & 0xFFFFFFF) == v99) )
          {
            if ( !v182 )
              goto LABEL_235;
            v100 = IppCompareRoutes(v40, v70, v78, v204, v188, v210, (__int64)v217);
            if ( v100 <= 0 )
            {
              v103 = v184;
              if ( !(_BYTE)v184 && v70 == 1 )
              {
                v88 = (int)IppCompareRoutes(v40, 2, 0, v204, v188, 0, 0LL) <= v100;
                v104 = v103;
                if ( !v88 )
                  v104 = 1;
                LOBYTE(v184) = v104;
              }
            }
            else
            {
              if ( !(_BYTE)v184 && v188 == 1 )
              {
                v101 = IppCompareRoutes(v40, v70, 0, v204, 2, 0, 0LL);
                v102 = (unsigned __int8)v184;
                if ( v101 < v100 )
                  v102 = 1;
                v184 = v102;
              }
              if ( *(_DWORD *)v182 == 1634496585 )
              {
                IppDereferenceLocalAddress(v182);
              }
              else if ( *(_DWORD *)v182 == 1701736521 )
              {
                IppDereferenceNeighbor(v182);
              }
LABEL_235:
              if ( *(_DWORD *)v76 == 1634496585 )
              {
                v105 = *(_QWORD *)(v76 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v105
                                                  + (unsigned int)(*(_DWORD *)(v105 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v105 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v105 + 24), 2uLL);
              }
              else if ( *(_DWORD *)v76 == 1701736521 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v76 + 4));
              }
              v182 = v76;
              v204 = v40;
              v188 = v70;
              v210 = v78;
            }
          }
        }
        if ( (v12 & 0xFFFFFFF) == 0 )
          goto LABEL_325;
        if ( !v183 )
        {
          v125 = v174;
          goto LABEL_319;
        }
        v106 = v175;
        v107 = 0;
        if ( v70 > v175 )
        {
          v125 = v174;
          LODWORD(v108) = v193;
          goto LABEL_303;
        }
        if ( v175 > v70 )
        {
          LODWORD(v108) = v193;
          v107 = -1;
          goto LABEL_297;
        }
        PtGetKey(v40, v229, v208);
        PtGetKey(v193, v230, v205);
        if ( v208[0] <= v205[0] )
        {
          if ( v205[0] > v208[0] )
          {
            LODWORD(v108) = v193;
            goto LABEL_295;
          }
          v109 = *(_QWORD *)(**(_QWORD **)(v40 + 48) + 40LL);
          v110 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( *(_BYTE *)(v109 + 17636) && *(_DWORD *)(v40 + 116) == 1 )
          {
            if ( (unsigned int)(v110 - *(_DWORD *)(v40 + 120)) >= *(_DWORD *)(v109 + 17644) )
              IppUpdateRouteDgdState(v40, 2, 0, 0, 0);
          }
          else if ( *(_DWORD *)(v40 + 116) == 2
                 && (unsigned int)(v110 - *(_DWORD *)(v40 + 120)) >= *(_DWORD *)(v109 + 17640) )
          {
            IppUpdateRouteDgdState(v40, 1, 0, 0, 1);
          }
          v111 = *(_DWORD *)(v40 + 116);
          if ( (*(_BYTE *)(v40 + 28) & 0x40) == 0 )
          {
            if ( !v111 )
            {
              v112 = 0;
LABEL_271:
              v108 = v193;
              v115 = *(_QWORD *)(**(_QWORD **)(v193 + 48) + 40LL);
              v116 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              if ( *(_BYTE *)(v115 + 17636) && *(_DWORD *)(v193 + 116) == 1 )
              {
                if ( (unsigned int)(v116 - *(_DWORD *)(v193 + 120)) >= *(_DWORD *)(v115 + 17644) )
                {
                  v117 = 0;
                  v118 = 2;
                  goto LABEL_278;
                }
              }
              else if ( *(_DWORD *)(v193 + 116) == 2
                     && (unsigned int)(v116 - *(_DWORD *)(v193 + 120)) >= *(_DWORD *)(v115 + 17640) )
              {
                v117 = 1;
                v118 = 1;
LABEL_278:
                IppUpdateRouteDgdState(v193, v118, 0, 0, v117);
                v108 = v193;
              }
              v119 = *(_DWORD *)(v108 + 116);
              if ( (*(_BYTE *)(v108 + 28) & 0x40) != 0 )
                goto LABEL_287;
              if ( !v119 )
              {
                v120 = 0;
                goto LABEL_288;
              }
              if ( v119 != 2
                || *(_DWORD *)(v108 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v108 + 48)
                                                                                           + 40LL)
                                                                               + 17638LL) )
              {
                goto LABEL_287;
              }
              do
              {
                v121 = 1664525 * IppRandomValue + 1013904223;
                v122 = IppRandomValue;
              }
              while ( v122 != _InterlockedCompareExchange(&IppRandomValue, v121, IppRandomValue) );
              if ( (100 * (unsigned __int64)v121) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v108 + 48)
                                                                                          + 40LL)
                                                                              + 17639LL) )
              {
LABEL_287:
                v120 = 1;
              }
              else
              {
                _InterlockedIncrement((volatile signed __int32 *)(v108 + 136));
                v120 = 0;
              }
LABEL_288:
              if ( v112 != v120 )
              {
                v106 = v175;
                if ( v112 )
                {
                  v107 = -1;
                  goto LABEL_297;
                }
                v125 = v174;
LABEL_303:
                v126 = v187;
                if ( !(_BYTE)v187 && v106 == 1 )
                {
                  v127 = IppCompareRoutes(v40, v70, 0, v108, 2, 0, 0LL);
                  v128 = v126;
                  if ( v127 < 1 )
                    v128 = 1;
                  LOBYTE(v187) = v128;
                }
                if ( *(_DWORD *)v183 == 1634496585 )
                {
                  if ( *(_DWORD *)(v183 + 24) == 3 )
                  {
                    IppDereferenceLocalMulticastAddress(v183);
                  }
                  else
                  {
                    v129 = *(_QWORD *)(v183 + 32);
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)(*(_QWORD *)v129
                                                      + (unsigned int)(*(_DWORD *)(v129 + 16)
                                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                      % *(_DWORD *)(v129 + 20)))),
                            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                      && !_InterlockedAdd64((volatile signed __int64 *)(v129 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                    {
                      IppCleanupLocalAddress(v183);
                    }
                  }
                }
                else if ( *(_DWORD *)v183 == 1701736521 )
                {
                  IppDereferenceNeighbor(v183);
                }
LABEL_319:
                if ( *(_DWORD *)v76 == 1634496585 )
                {
                  v130 = *(_QWORD *)(v76 + 32);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v130
                                                    + (unsigned int)(*(_DWORD *)(v130 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v130 + 20)))),
                          2uLL) & 1) != 0 )
                    _InterlockedExchangeAdd64((volatile signed __int64 *)(v130 + 24), 2uLL);
                }
                else if ( *(_DWORD *)v76 == 1701736521 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v76 + 4));
                }
                v183 = v76;
                v193 = v40;
                v175 = v70;
                v209 = v125;
LABEL_325:
                if ( v54 )
                {
                  if ( *(_DWORD *)(v54 + 4) == 2 )
                  {
                    v131 = *(_BYTE *)(v54 + 69);
                    if ( (v131 & 1) == 0 && (v131 & 8) != 0 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v54 + 8) + 308LL));
                      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v54 + 8) + 336LL) + 56LL));
                    }
                  }
                  if ( *(int *)(v54 + 4) <= 0 )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v54 + 4), 0xFFFFFFFF) == 1 )
                    IppCleanupNeighbor(v54);
                }
                else if ( *(_DWORD *)(v200 + 24) == 3 )
                {
                  IppDereferenceLocalMulticastAddress(v200);
                }
                else
                {
                  v132 = *(_QWORD *)(v200 + 32);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v132
                                                    + (unsigned int)(*(_DWORD *)(v132 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v132 + 20)))),
                          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                    && !_InterlockedAdd64((volatile signed __int64 *)(v132 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                  {
                    IppCleanupLocalAddress(v200);
                  }
                }
                v37 = v177;
                v33 = (int *)Buf2;
                goto LABEL_339;
              }
              v123 = *(_DWORD *)(v40 + 108) + *(_DWORD *)(*(_QWORD *)(v40 + 48) + 408LL);
              v124 = *(_DWORD *)(v108 + 108) + *(_DWORD *)(*(_QWORD *)(v108 + 48) + 408LL);
              if ( v123 >= v124 )
              {
                if ( v124 < v123 )
                  goto LABEL_295;
                v125 = v174;
                if ( v174 <= v209 )
                {
                  if ( v209 > v174 )
LABEL_295:
                    v107 = -1;
                  v106 = v175;
LABEL_297:
                  if ( !(_BYTE)v187 && v70 == 1 )
                    v187 = (int)IppCompareRoutes(v40, 2, 0, v108, v106, 0, 0LL) > v107;
                  goto LABEL_325;
                }
LABEL_302:
                v106 = v175;
                goto LABEL_303;
              }
LABEL_301:
              v125 = v174;
              goto LABEL_302;
            }
            if ( v111 == 2
              && *(_DWORD *)(v40 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v40 + 48) + 40LL)
                                                                           + 17638LL) )
            {
              do
              {
                v113 = 1664525 * IppRandomValue + 1013904223;
                v114 = IppRandomValue;
              }
              while ( v114 != _InterlockedCompareExchange(&IppRandomValue, v113, IppRandomValue) );
              if ( (100 * (unsigned __int64)v113) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v40 + 48) + 40LL)
                                                                             + 17639LL) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v40 + 136));
                v112 = 0;
                goto LABEL_271;
              }
            }
          }
          v112 = 1;
          goto LABEL_271;
        }
        LODWORD(v108) = v193;
        goto LABEL_301;
      }
    }
    v149 = *(_QWORD *)(v40 + 144) == 0LL;
    v81 = v186;
    v82 = v211;
    v83 = (unsigned __int8)v190;
    if ( v149 )
      v83 = 1;
    v84 = ((unsigned int)dword_1C01E4FD4 >> 9) & 1;
    v190 = v83;
    v85 = v178;
    v201 = 0;
    v86 = v198;
    if ( !v178 )
    {
      v90 = v203;
      goto LABEL_191;
    }
    v87 = IppCompareRoutes(v192, v176, v78, v198, v186, v211, (__int64)&v201);
    if ( v87 <= 0 )
    {
      if ( !(_BYTE)v185 && v176 == 1 )
      {
        v91 = IppCompareRoutes(v192, 2, 0, v86, v81, 0, 0LL);
        v92 = v185;
        if ( v91 > v87 )
          v92 = 1;
        LOBYTE(v185) = v92;
      }
      if ( (_BYTE)v84 )
      {
        v93 = v201;
        if ( !v87 )
          v93 = 5;
        v201 = v93;
        IppLogRouteSelectionEvent((_DWORD)v197, (_DWORD)Buf2, v86, v192, v178, v203, v93);
      }
      v78 = v174;
      v94 = v86;
      v95 = v192;
    }
    else
    {
      if ( !(_BYTE)v185 && v81 == 1 )
      {
        v88 = (int)IppCompareRoutes(v192, v176, 0, v86, 2, 0, 0LL) < v87;
        v89 = (unsigned __int8)v185;
        if ( v88 )
          v89 = 1;
        v185 = v89;
      }
      v149 = (_BYTE)v84 == 0;
      v90 = v203;
      if ( !v149 )
        IppLogRouteSelectionEvent((_DWORD)v197, (_DWORD)Buf2, v192, v86, v203, v178, v201);
      if ( *(_DWORD *)v178 == 1634496585 )
      {
        IppDereferenceLocalAddress(v178);
      }
      else if ( *(_DWORD *)v178 == 1701736521 )
      {
        IppDereferenceNeighbor(v178);
      }
      v78 = v174;
LABEL_191:
      if ( *(_DWORD *)v90 == 1634496585 )
      {
        v96 = *(_QWORD *)(v90 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v96
                                          + (unsigned int)(*(_DWORD *)(v96 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v96 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v96 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v90 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v90 + 4));
      }
      v95 = v192;
      v94 = v192;
      v198 = v192;
      v178 = v90;
      v186 = v176;
      v211 = v78;
    }
    if ( v177 )
    {
      if ( v94 != v95 )
      {
        v76 = v203;
        v40 = v192;
        v37 = v177;
        v70 = v176;
        if ( (int)IppAddQualifiedRouteAndNextHop(v177, v192, v203, v176, v78) < 0 )
          goto LABEL_109;
        goto LABEL_216;
      }
      if ( v86 )
      {
        v97 = v85;
        v37 = v177;
        if ( (int)IppAddQualifiedRouteAndNextHop(v177, v86, v97, v81, v82) < 0 )
          goto LABEL_109;
      }
    }
    v76 = v203;
    v70 = v176;
    v40 = v192;
LABEL_216:
    v54 = v199;
    goto LABEL_217;
  }
LABEL_108:
  v37 = v177;
LABEL_109:
  NextHopForOnLinkDest = -1073741670;
LABEL_110:
  _InterlockedDecrement((volatile signed __int32 *)&SpinLock[8 * ((unsigned int)v225 & (_DWORD)SpinLock[1]) + 8]);
LABEL_470:
  if ( v178 )
  {
    if ( *(_DWORD *)v178 == 1634496585 )
    {
      IppDereferenceLocalAddress(v178);
    }
    else if ( *(_DWORD *)v178 == 1701736521 )
    {
      IppDereferenceNeighbor(v178);
    }
  }
  if ( v182 )
  {
    if ( *(_DWORD *)v182 == 1634496585 )
    {
      IppDereferenceLocalAddress(v182);
    }
    else if ( *(_DWORD *)v182 == 1701736521 )
    {
      IppDereferenceNeighbor(v182);
    }
  }
  if ( v183 )
  {
    if ( *(_DWORD *)v183 == 1634496585 )
    {
      IppDereferenceLocalAddress(v183);
    }
    else if ( *(_DWORD *)v183 == 1701736521 )
    {
      IppDereferenceNeighbor(v183);
    }
  }
  if ( v37 )
    *(_BYTE *)(v37 + 20) |= 1u;
  return (unsigned int)NextHopForOnLinkDest;
}
