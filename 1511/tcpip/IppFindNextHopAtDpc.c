/*
 * XREFs of IppFindNextHopAtDpc @ 0x1C002E830
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002B4A0 (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C002FDEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003E730 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C01510A0 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppValidateForwardPathUnderLock @ 0x1C01569AC (IppValidateForwardPathUnderLock.c)
 *     IpIpsProviderFindNextHop @ 0x1C015F240 (IpIpsProviderFindNextHop.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C01608B4 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C016F508 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C016F7F8 (Icmpv4HandleRouterSolicitation.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0060130 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006042C (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0064EAC (IppCreateAndInitializeNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007AEDC (IppGetInterfaceScopeZoneInline.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C007B510 (IppFindDefaultInterfaceForZone.c)
 *     IppFindAddressInScope @ 0x1C007CAE4 (IppFindAddressInScope.c)
 *     IppCompareRoutes @ 0x1C007D1E0 (IppCompareRoutes.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C008BE6C (IppFindOrCreateNeighborAtDpc.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0154D24 (IppAddQualifiedRouteAndNextHop.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C01554F4 (IppFindMulticastAddressOnNextInterface.c)
 *     IppIsUnconstrainedRouteLookupAllowed @ 0x1C0155E60 (IppIsUnconstrainedRouteLookupAllowed.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x1C0156424 (IppRemoveQualifiedRouteAndNextHop.c)
 *     WPP_SF_qqqq @ 0x1C0157150 (WPP_SF_qqqq.c)
 *     IppProbeNeighborReachability @ 0x1C0158014 (IppProbeNeighborReachability.c)
 *     IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C0159678 (IppFindOrCreateLocalEphemeralAddressAtDpc.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int16 *a7,
        __int64 *a8,
        _DWORD *a9,
        __int64 *a10)
{
  int *v10; // rbx
  __int64 v11; // rsi
  unsigned int v13; // edi
  _BYTE *v14; // r14
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 (__fastcall *v17)(_BYTE *); // rax
  signed int v18; // r13d
  unsigned int v19; // edx
  int v20; // eax
  unsigned int v21; // eax
  __int64 v22; // r12
  volatile signed __int32 *v23; // rbx
  unsigned __int16 *v24; // r15
  unsigned int v25; // ebx
  __int64 v26; // rbx
  unsigned int v27; // ecx
  __int64 v28; // r12
  __int64 *v29; // rsi
  __int64 v30; // r12
  __int64 v31; // rcx
  __int64 v32; // r8
  unsigned __int128 v33; // rax
  int v34; // r15d
  _DWORD *v35; // rsi
  __int64 v36; // r11
  unsigned int v37; // r14d
  _DWORD *v38; // r13
  int v39; // r9d
  unsigned int v40; // r10d
  __int64 v41; // r12
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rax
  int v45; // eax
  _DWORD *v46; // r13
  __int64 v47; // r8
  _DWORD *v48; // r13
  __int64 v49; // r8
  __int64 v50; // r8
  int v51; // r11d
  int v52; // r8d
  BOOL v53; // edx
  __int64 v54; // r12
  __int64 v55; // r14
  _DWORD *v56; // r10
  int v57; // esi
  BOOL v58; // ecx
  _DWORD *NeighborWithoutTypeAtDpc; // r15
  int v60; // eax
  unsigned __int16 *v61; // r12
  __int64 *v62; // r10
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // r14
  __int64 v66; // rbx
  __int64 v67; // r8
  __int64 v68; // r8
  __int64 v69; // rax
  KIRQL v71; // r13
  PRTL_AVL_TABLE *v72; // r14
  PRTL_AVL_TABLE Parent; // rbx
  size_t v74; // rsi
  __int64 v75; // r8
  __int64 AddressInAddressSetUnderLock; // rbx
  void *v77; // r14
  unsigned int v78; // r10d
  int v79; // eax
  __int64 v80; // r8
  __int64 v81; // rdx
  int v82; // eax
  unsigned __int64 v83; // rcx
  int v84; // ecx
  char v85; // r8
  __int64 v86; // r10
  __int64 v87; // r9
  unsigned __int64 v88; // rcx
  int v89; // ecx
  unsigned int v90; // ecx
  __int64 v91; // r8
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // r15
  __int64 v95; // r14
  __int64 v96; // r9
  __int64 v97; // rax
  int v98; // eax
  char v99; // al
  bool v100; // zf
  _QWORD *v101; // rcx
  int *v102; // r14
  char v103; // al
  __int64 v104; // rbx
  __int64 v105; // rbx
  int v106; // ecx
  int *v107; // rax
  int v108; // ecx
  __int64 v109; // r13
  __int64 v110; // rax
  _RTL_DYNAMIC_HASH_TABLE *v111; // r15
  __int64 v112; // rcx
  size_t v113; // r12
  unsigned int v114; // eax
  unsigned int v115; // r14d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v117; // r13
  void *v118; // rdi
  _LIST_ENTRY **p_Blink; // r14
  char v120; // al
  __int64 v121; // rax
  __int128 v122; // xmm0
  __int128 *v123; // rax
  __int128 v124; // xmm0
  __int64 v125; // r8
  int v126; // esi
  __int64 v127; // rax
  void *v128; // rbx
  __int64 v129; // rdi
  __int64 DefaultInterfaceForZone; // rax
  void *v131; // rbx
  _BYTE *v132; // rax
  __int64 MulticastAddressOnNextInterface; // rax
  int v134; // r15d
  int v135; // r15d
  char *v136; // rax
  int v137; // eax
  unsigned __int64 v138; // rsi
  int v139; // ecx
  int v140; // ecx
  int v141; // edx
  int v142; // ecx
  unsigned __int32 v143; // ecx
  int v144; // ett
  unsigned __int32 v145; // ecx
  int v146; // ett
  int v147; // ecx
  __int64 v148; // r14
  _BOOL8 v149; // r12
  _BOOL8 v150; // r13
  __int64 v151; // rbx
  unsigned __int16 *v152; // rax
  unsigned __int16 v153; // r10
  __int64 v154; // r15
  int v155; // ecx
  __int64 v156; // r8
  __int64 v157; // rdx
  __int64 v158; // rax
  __int64 NeighborAtDpc; // r14
  __int64 v160; // rcx
  __int64 v161; // r8
  _DWORD *v162; // r14
  _DWORD *v163; // rdx
  int v164; // [rsp+40h] [rbp-C0h]
  _WORD v165[2]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v166; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v167; // [rsp+50h] [rbp-B0h]
  __int64 v168; // [rsp+58h] [rbp-A8h]
  int v169; // [rsp+60h] [rbp-A0h]
  char v170; // [rsp+64h] [rbp-9Ch] BYREF
  char v171[3]; // [rsp+65h] [rbp-9Bh] BYREF
  _DWORD *v172; // [rsp+68h] [rbp-98h]
  unsigned int v173; // [rsp+70h] [rbp-90h]
  int v174; // [rsp+74h] [rbp-8Ch]
  unsigned int v175; // [rsp+78h] [rbp-88h]
  unsigned int v176; // [rsp+7Ch] [rbp-84h]
  BOOL v177; // [rsp+80h] [rbp-80h]
  unsigned int LockArray_high; // [rsp+84h] [rbp-7Ch]
  int v179; // [rsp+88h] [rbp-78h]
  int v180; // [rsp+8Ch] [rbp-74h]
  int v181; // [rsp+90h] [rbp-70h]
  _DWORD *v182; // [rsp+98h] [rbp-68h]
  _DWORD *v183; // [rsp+A0h] [rbp-60h]
  unsigned int v184; // [rsp+A8h] [rbp-58h]
  __int64 v185; // [rsp+B0h] [rbp-50h]
  void *Buf2; // [rsp+B8h] [rbp-48h]
  BOOL v187; // [rsp+C0h] [rbp-40h]
  __int64 v188; // [rsp+C8h] [rbp-38h]
  int v189; // [rsp+D0h] [rbp-30h]
  __int64 *v190; // [rsp+D8h] [rbp-28h]
  __int64 v191; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v192; // [rsp+E8h] [rbp-18h]
  __int64 v193; // [rsp+F0h] [rbp-10h]
  __int64 v194; // [rsp+F8h] [rbp-8h]
  __int64 v195; // [rsp+100h] [rbp+0h]
  _BYTE *v196; // [rsp+108h] [rbp+8h]
  unsigned __int16 v197[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v198; // [rsp+114h] [rbp+14h] BYREF
  unsigned __int16 v199[2]; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v200; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v201; // [rsp+120h] [rbp+20h]
  int v202; // [rsp+124h] [rbp+24h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v204; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v205; // [rsp+130h] [rbp+30h]
  __int64 v206; // [rsp+138h] [rbp+38h]
  __int64 *v207; // [rsp+140h] [rbp+40h]
  int *v208; // [rsp+148h] [rbp+48h] BYREF
  __int64 v209; // [rsp+150h] [rbp+50h]
  int *v210; // [rsp+158h] [rbp+58h] BYREF
  int *v211; // [rsp+160h] [rbp+60h]
  PVOID NodeOrParent; // [rsp+168h] [rbp+68h] BYREF
  __int64 v213; // [rsp+170h] [rbp+70h]
  char v214[8]; // [rsp+178h] [rbp+78h] BYREF
  __int64 v215; // [rsp+180h] [rbp+80h] BYREF
  __int64 v216; // [rsp+188h] [rbp+88h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+190h] [rbp+90h] BYREF
  char v218[8]; // [rsp+1A8h] [rbp+A8h] BYREF
  char v219[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v220[8]; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v221; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v223; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v224; // [rsp+208h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v225; // [rsp+220h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v226; // [rsp+238h] [rbp+138h] BYREF
  _BYTE v227[32]; // [rsp+250h] [rbp+150h] BYREF

  v10 = *(int **)(a1 + 120);
  v11 = a4;
  v13 = a5;
  v14 = a2;
  v167 = a7;
  v207 = a8;
  v196 = a9;
  v190 = a10;
  v206 = *(_QWORD *)(a1 + 512);
  v15 = *((_QWORD *)v10 + 2);
  v188 = a1;
  v166 = a4;
  Buf2 = a2;
  v16 = *(unsigned __int16 *)(v15 + 6);
  v17 = (__int64 (__fastcall *)(_BYTE *))*((_QWORD *)v10 + 22);
  v200 = a5;
  v211 = v10;
  v180 = 0xFFFF;
  v18 = v17(a2);
  v173 = v18;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v172 = 0LL;
  v168 = 0LL;
  v179 = 0;
  *a9 = 0;
  v204 = 0;
  v183 = 0LL;
  v194 = 0LL;
  *v207 = 0LL;
  v181 = 0;
  v205 = 0;
  v182 = 0LL;
  v193 = 0LL;
  v169 = 0;
  v201 = 0;
  v174 = 0;
  v177 = 0;
  v187 = 0;
  v189 = 0;
  if ( v190 )
    *v190 = 0LL;
  if ( v18 == 5 )
    return 3221226021LL;
  v176 = (*((__int64 (__fastcall **)(_BYTE *))v10 + 21))(v14);
  v19 = v176;
  if ( v18 == 3 && (!v167 || (v167[10] & 8) == 0) )
  {
    if ( !v11 )
    {
      if ( v167 )
        MulticastAddressOnNextInterface = IppFindMulticastAddressOnNextInterface(v188, v167, v14, a5);
      else
        MulticastAddressOnNextInterface = IppFindAddressInScope(v188, a5, v14);
      v192 = MulticastAddressOnNextInterface;
      AddressInAddressSetUnderLock = MulticastAddressOnNextInterface;
LABEL_118:
      if ( AddressInAddressSetUnderLock )
      {
        *v207 = AddressInAddressSetUnderLock;
        if ( v11 && v167 )
          *((_BYTE *)v167 + 20) |= 8u;
        return 0LL;
      }
      v10 = v211;
      v19 = v176;
      goto LABEL_5;
    }
    v71 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 384));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v11 + 376)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 384));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 376), &v224);
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 384));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v224);
    }
    if ( (*(unsigned int (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)v11 + 120LL) + 176LL))(v14) != 3 )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v11, v14, 1LL);
      if ( !AddressInAddressSetUnderLock )
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v11, v14, 4LL);
        if ( !AddressInAddressSetUnderLock )
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v11, v14, 2LL);
      }
      goto LABEL_115;
    }
    v72 = (PRTL_AVL_TABLE *)(v11 + 664);
    if ( *(_QWORD *)(v11 + 672) )
    {
      Parent = *v72;
      if ( *v72 == (PRTL_AVL_TABLE)v72 )
      {
LABEL_108:
        NodeOrParent = v72;
        Parent = 0LL;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v74 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v11 + 120LL) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].DepthOfTree, Buf2, v74) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v72 )
            goto LABEL_108;
        }
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
      }
      v11 = v166;
    }
    else
    {
      v136 = (char *)RtlLookupElementGenericTableFullAvl(*v72, (char *)Buf2 - 120, &NodeOrParent, &SearchResult);
      if ( !v136 )
        goto LABEL_259;
      Parent = (PRTL_AVL_TABLE)(v136 - 32);
    }
    if ( Parent )
    {
      v75 = *(_QWORD *)&Parent[-1].DeleteCount;
      AddressInAddressSetUnderLock = (__int64)&Parent[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v75
                                        + (unsigned int)(*(_DWORD *)(v75 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v75 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v75 + 24), 2uLL);
      goto LABEL_114;
    }
LABEL_259:
    AddressInAddressSetUnderLock = 0LL;
LABEL_114:
    v14 = Buf2;
LABEL_115:
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 384));
    KeLowerIrql(v71);
    if ( AddressInAddressSetUnderLock
      && *(_DWORD *)(AddressInAddressSetUnderLock + 24) == 1
      && *(int *)(AddressInAddressSetUnderLock + 104) < 3 )
    {
      IppDereferenceLocalAddress();
      AddressInAddressSetUnderLock = 0LL;
    }
    v18 = v173;
    v192 = AddressInAddressSetUnderLock;
    goto LABEL_118;
  }
LABEL_5:
  v209 = v16;
  if ( a3 )
    v20 = 1103515245 * (*(_DWORD *)(v16 + a3 - 4) & *(_DWORD *)&v14[v16 - 4]);
  else
    v20 = 1103515245 * *(_DWORD *)&v14[v16 - 4];
  v202 = v20 + 12345;
  if ( v18 == 3 )
  {
    v21 = v10[19];
  }
  else if ( v19 == 2 )
  {
    v21 = v10[18];
  }
  else
  {
    v21 = 0;
  }
  v184 = v21;
  (*((void (__fastcall **)(_BYTE *, _QWORD, _QWORD, _QWORD, _BYTE *, _WORD *))v10 + 23))(
    v14,
    (unsigned __int8)(8 * v16),
    0LL,
    0LL,
    v227,
    v165);
  v22 = v188 + 192;
  v23 = (volatile signed __int32 *)(v188 + 192 + (((*(_DWORD *)(v188 + 200) & LockArray_high) + 1LL) << 6));
  _InterlockedIncrement(v23);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v22) )
  {
    _InterlockedDecrement(v23);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v22, &v226);
    _InterlockedIncrement(v23);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v226);
  }
  v24 = v167;
  if ( v167 )
  {
    v99 = *((_BYTE *)v167 + 20);
    if ( (v99 & 1) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v22 + 8) & LockArray_high) + 1LL) << 6) + v22));
      return 3221226021LL;
    }
    if ( (v99 & 4) != 0 )
    {
      v100 = *((_DWORD *)v167 + 4) == -1;
      *((_BYTE *)v167 + 20) = v99 & 0xFB;
      if ( v100 )
        *((_DWORD *)v24 + 4) = *(_DWORD *)(v188 + 4);
    }
    else
    {
      v180 = *v167;
    }
  }
  v213 = v18;
  if ( (int)PtGetLongestMatch(v206, v227, &v191) < 0 )
  {
LABEL_246:
    v25 = v184;
    v51 = v179;
    goto LABEL_69;
  }
  while ( 1 )
  {
    PtGetKey(v191, v214, v165);
    v25 = v184;
    if ( v165[0] < v184 )
    {
      v11 = v166;
      v51 = v179;
      goto LABEL_69;
    }
    v26 = v191;
    v27 = a6;
    while ( 1 )
    {
      v28 = *(_QWORD *)(v26 + 8) - 8LL;
      v216 = v28;
      if ( v27 != -1 && v27 != *(_DWORD *)(*(_QWORD *)(v26 + 48) + 976LL) )
        goto LABEL_66;
      if ( v165[0] >= (unsigned __int16)v180 )
        break;
      if ( v24 && *(_DWORD *)(v26 + 56) > *((_DWORD *)v24 + 4) )
      {
        v196[1] |= 4u;
        goto LABEL_66;
      }
      v29 = *(__int64 **)(v26 + 48);
      if ( (*((_BYTE *)v29 + 395) & 1) != 0 && !v165[0]
        || (*((_BYTE *)v29 + 396) & 4) != 0 && v27 == -1 && !v166 && ((v13 >> 28) - 1 > 2 || (v13 & 0xFFFFFFF) == 0) )
      {
        goto LABEL_66;
      }
      v30 = 0LL;
      v185 = 0LL;
      v192 = 0LL;
      if ( *(_DWORD *)(v26 + 100) && (*((_DWORD *)v29 + 8) || v213 != 4) )
      {
        v31 = *(_QWORD *)(v26 + 136);
        if ( v31 )
        {
          if ( (*(_BYTE *)(v26 + 28) & 1) != 0 )
          {
            LODWORD(v33) = HIDWORD(KeGetPcr()[1].LockArray);
            v32 = *(_QWORD *)(v31 + 32);
            v192 = *(_QWORD *)(v26 + 136);
            *((_QWORD *)&v33 + 1) = *(_DWORD *)(v32 + 16) * ((unsigned int)v33 % *(_DWORD *)(v32 + 20));
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v32 + DWORD2(v33)), 2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
            v173 = *(_DWORD *)(v192 + 24);
            goto LABEL_29;
          }
          v30 = *(_QWORD *)(v26 + 136);
          v185 = v30;
          _InterlockedIncrement((volatile signed __int32 *)(v31 + 4));
LABEL_177:
          if ( (*(_BYTE *)(*(_QWORD *)(v30 + 8) + 395LL) & 8) == 0 )
          {
            v94 = *(_QWORD *)(v30 + 16);
            v95 = *(_QWORD *)(v94 + 8);
            _InterlockedIncrement((volatile signed __int32 *)(v95 + 296));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v95 + 288)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v95 + 296));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v95 + 288), &v225);
              _InterlockedIncrement((volatile signed __int32 *)(v95 + 296));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v225);
            }
            if ( *(_DWORD *)(v94 + 88) == 1 )
            {
              v34 = 2;
              if ( *(_BYTE *)(v30 + 68) )
                v34 = 1;
              _InterlockedDecrement((volatile signed __int32 *)(v95 + 296));
            }
            else
            {
              v34 = 0;
              _InterlockedDecrement((volatile signed __int32 *)(v95 + 296));
            }
            goto LABEL_30;
          }
          v33 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
          v138 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( *(_DWORD *)(v30 + 64) != 6 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 40LL) + 40LL) & 0x10) != 0
            || (unsigned int)(v138 - *(_DWORD *)(v30 + 32)) < 0x78
            || (*((_QWORD *)&v33 + 1) = *(_QWORD *)(v30 + 8),
                (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v33 + 1) + 40LL) + 40LL) & 0x10) == 0)
            && *(char *)(*((_QWORD *)&v33 + 1) + 392LL) >= 0
            || (*(_BYTE *)(v30 + 69) & 1) != 0 )
          {
            v34 = 1;
            v164 = 1;
          }
          else
          {
            RtlAcquireWriteLockAtDpcLevel(*((_QWORD *)&v33 + 1) + 288LL, &v223);
            v34 = 2;
            *(_DWORD *)(v30 + 32) = v138;
            v164 = 2;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v223);
          }
        }
        else
        {
          if ( v211 != &Ipv4Global
            || *v14 != 127
            || (v137 = *(_DWORD *)v14, *(_DWORD *)v14 == in4addr_loopback)
            || v137 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
            || v137 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v29 + 36, &LockHandle);
            while ( *((_DWORD *)v29 + 74) )
              ;
            v175 = v18;
            if ( v18 == 2 )
              v175 = 1;
            v109 = v29[41];
            v110 = *v29;
            memset(&Context, 0, sizeof(Context));
            v111 = (_RTL_DYNAMIC_HASH_TABLE *)(v109 + 16);
            v185 = 0LL;
            v112 = *(_QWORD *)(v110 + 120);
            v195 = v109;
            v113 = *(unsigned __int16 *)(*(_QWORD *)(v112 + 16) + 6LL);
            v114 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v113);
            v115 = RtlCompute37Hash(v114, v29 + 1, 4LL) | 0x80000000;
            *(_OWORD *)&Context.ChainHead = 0LL;
            _InterlockedIncrement((volatile signed __int32 *)(v109 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v109) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v109 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v109, &v221);
              _InterlockedIncrement((volatile signed __int32 *)(v109 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v221);
            }
            NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v109 + 16), v115, &Context);
            if ( NextEntryHashTable )
            {
              v117 = v185;
              v118 = Buf2;
              do
              {
                p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
                if ( (__int64 *)NextEntryHashTable[-2].Signature == v29
                  && !memcmp(p_Blink + 26, v118, v113)
                  && (!v117 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v117 + 64)) )
                {
                  v117 = (__int64)p_Blink;
                }
                NextEntryHashTable = RtlGetNextEntryHashTable(v111, &Context);
              }
              while ( NextEntryHashTable );
              v13 = v200;
              v185 = v117;
              v30 = v117;
              v109 = v195;
              if ( v30 )
              {
                if ( *(_DWORD *)(v30 + 4) == 1 )
                {
                  v120 = *(_BYTE *)(v30 + 69);
                  if ( (v120 & 1) == 0 && (v120 & 8) != 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v29 + 77);
                    _InterlockedDecrement((volatile signed __int32 *)(v29[41] + 56));
                    if ( *((int *)v29 + 77) < 0 )
                      *((_DWORD *)v29 + 77) = 0;
                    v121 = v29[41];
                    if ( *(int *)(v121 + 56) < 0 )
                      *(_DWORD *)(v121 + 56) = 0;
                  }
                }
                _InterlockedIncrement((volatile signed __int32 *)(v30 + 4));
              }
            }
            else
            {
              v30 = v185;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v109 + 8));
            if ( !v30 )
            {
              v30 = IppCreateAndInitializeNeighbor(v29, 0LL, Buf2, v175);
              v185 = v30;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( !v30 )
            {
LABEL_353:
              NeighborWithoutTypeAtDpc = v182;
              v61 = v167;
              v66 = (__int64)v172;
              _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v188 + 200) & LockArray_high) + 1LL) << 6)
                                                              + v188
                                                              + 192));
              goto LABEL_303;
            }
            goto LABEL_177;
          }
          if ( (int)IppFindOrCreateLocalEphemeralAddressAtDpc((int)v14) < 0 )
            goto LABEL_353;
LABEL_29:
          v34 = 2;
LABEL_30:
          v164 = v34;
        }
        v35 = (_DWORD *)v192;
        v36 = v166;
        v37 = (12345 - 1043968403 * (v202 ^ *(_DWORD *)(v209 + v26 + 148))) & 0x7FFFFFFF;
        if ( v30 )
          v35 = (_DWORD *)v30;
        if ( v166 )
        {
          if ( v166 == *(_QWORD *)(v26 + 48) )
            goto LABEL_35;
LABEL_44:
          if ( v36 )
          {
            if ( (v13 & 0xFFFFFFF) == 0
              || ((v44 = *(_QWORD *)(v26 + 48), (int)v176 <= 1LL)
                ? (v45 = *(_DWORD *)(v44 + 8))
                : (int)v176 < 14LL
                ? (v45 = *(_DWORD *)(v44 + 4LL * (int)v176 + 760) & 0xFFFFFFF)
                : (v45 = **(_DWORD **)v44),
                  (v13 & 0xFFFFFFF) == v45) )
            {
              v46 = v183;
              if ( !v183 )
                goto LABEL_51;
              v135 = IppCompareRoutes(v26, v34, v37, v194, v181, v205);
              if ( v135 <= 0 )
              {
                if ( !v177 && v164 == 1 )
                  v177 = (int)IppCompareRoutes(v26, v177 + 2, 0, v194, v181, v177) > v135;
                v34 = v164;
              }
              else
              {
                if ( v181 == 1 && !v177 )
                {
                  LODWORD(v33) = IppCompareRoutes(v26, v164, 0, v194, 2, 0);
                  v142 = v177;
                  if ( (int)v33 < v135 )
                    v142 = 1;
                  v177 = v142;
                }
                if ( *v46 == 1634496585 )
                {
                  IppDereferenceLocalAddress();
                }
                else if ( *v46 == 1701736521 )
                {
                  IppDereferenceNeighbor((__int64)v46);
                }
                v34 = v164;
LABEL_51:
                if ( *v35 == 1634496585 )
                {
                  v47 = *((_QWORD *)v35 + 4);
                  *((_QWORD *)&v33 + 1) = (unsigned int)(*(_DWORD *)(v47 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v47 + 20)));
                  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v47 + DWORD2(v33)), 2uLL) & 1) != 0 )
                    _InterlockedExchangeAdd64((volatile signed __int64 *)(v47 + 24), 2uLL);
                }
                else if ( *v35 == 1701736521 )
                {
                  _InterlockedIncrement(v35 + 1);
                }
                v183 = v35;
                v194 = v26;
                v181 = v34;
                v205 = v37;
              }
            }
          }
LABEL_55:
          if ( (v13 & 0xFFFFFFF) == 0 )
            goto LABEL_61;
          v48 = v182;
          if ( !v182 )
            goto LABEL_57;
          v79 = v169;
          if ( v34 > v169 )
          {
            LODWORD(v86) = v193;
          }
          else
          {
            if ( v169 > v34 )
            {
              LODWORD(v86) = v193;
              v126 = -1;
              goto LABEL_270;
            }
            PtGetKey(v26, v220, v199);
            PtGetKey(v193, v218, &v198);
            if ( v199[0] > v198 )
            {
              LODWORD(v86) = v193;
              goto LABEL_146;
            }
            if ( v198 > v199[0] )
            {
              LODWORD(v86) = v193;
              v126 = -1;
              goto LABEL_413;
            }
            v80 = *(_QWORD *)(**(_QWORD **)(v26 + 48) + 120LL);
            v81 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v82 = *(_DWORD *)(v26 + 120);
            v83 = (v81 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v81) >> 1)) >> 8;
            if ( v82 == 1 )
            {
              if ( (unsigned int)(v83 - *(_DWORD *)(v26 + 124)) >= *(_DWORD *)(v80 + 17408) )
              {
                *(_DWORD *)(v26 + 120) = 2;
                goto LABEL_395;
              }
            }
            else if ( v82 == 2 && (unsigned int)(v83 - *(_DWORD *)(v26 + 124)) >= *(_DWORD *)(v80 + 17404) )
            {
              *(_DWORD *)(v26 + 120) = 1;
LABEL_395:
              *(_DWORD *)(v26 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            }
            v84 = *(_DWORD *)(v26 + 120);
            if ( (*(_BYTE *)(v26 + 28) & 0x40) != 0 )
            {
              v85 = 1;
            }
            else if ( v84 == 2 )
            {
              do
              {
                v143 = 1664525 * IppRandomValue + 1013904223;
                v144 = IppRandomValue;
              }
              while ( v144 != _InterlockedCompareExchange(&IppRandomValue, v143, IppRandomValue) );
              v85 = (100 * (unsigned __int64)v143) >> 32 >= *(_DWORD *)(*(_QWORD *)(**(_QWORD **)(v26 + 48) + 120LL)
                                                                      + 17416LL);
            }
            else
            {
              v85 = v84 == 1;
            }
            v86 = v193;
            v87 = *(_QWORD *)(**(_QWORD **)(v193 + 48) + 120LL);
            *((_QWORD *)&v33 + 1) = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            LODWORD(v33) = *(_DWORD *)(v193 + 120);
            v88 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( (_DWORD)v33 == 1 )
            {
              if ( (unsigned int)(v88 - *(_DWORD *)(v193 + 124)) >= *(_DWORD *)(v87 + 17408) )
              {
                *(_DWORD *)(v193 + 120) = 2;
                goto LABEL_403;
              }
            }
            else if ( (_DWORD)v33 == 2 && (unsigned int)(v88 - *(_DWORD *)(v193 + 124)) >= *(_DWORD *)(v87 + 17404) )
            {
              *(_DWORD *)(v193 + 120) = 1;
LABEL_403:
              v33 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
              *(_DWORD *)(v86 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            }
            v89 = *(_DWORD *)(v86 + 120);
            if ( (*(_BYTE *)(v86 + 28) & 0x40) != 0 )
            {
              LOBYTE(v33) = 1;
            }
            else if ( v89 == 2 )
            {
              do
              {
                v145 = 1664525 * IppRandomValue + 1013904223;
                v146 = IppRandomValue;
              }
              while ( v146 != _InterlockedCompareExchange(&IppRandomValue, v145, IppRandomValue) );
              *((_QWORD *)&v33 + 1) = (100 * (unsigned __int64)v145) >> 32;
              LOBYTE(v33) = DWORD2(v33) >= *(_DWORD *)(*(_QWORD *)(**(_QWORD **)(v86 + 48) + 120LL) + 17416LL);
            }
            else
            {
              LOBYTE(v33) = v89 == 1;
            }
            if ( v85 == (_BYTE)v33 )
            {
              v90 = *(_DWORD *)(v26 + 108) + *(_DWORD *)(*(_QWORD *)(v26 + 48) + 400LL);
              *((_QWORD *)&v33 + 1) = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v86 + 48) + 400LL) + *(_DWORD *)(v86 + 108));
              if ( v90 < DWORD2(v33) )
                goto LABEL_146;
              if ( DWORD2(v33) < v90 )
              {
                v126 = -1;
                goto LABEL_413;
              }
              if ( v37 <= v201 )
              {
                v126 = -(v37 < v201);
LABEL_413:
                v79 = v169;
LABEL_270:
                if ( !v187 && v34 == 1 )
                  v187 = (int)IppCompareRoutes(v26, 2, 0, v86, v79, 0) > v126;
LABEL_61:
                if ( v30 )
                {
                  if ( *(_DWORD *)(v30 + 4) == 2 && (*(_BYTE *)(v30 + 69) & 9) == 8 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v30 + 8) + 308LL));
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 328LL) + 56LL));
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 4), 0xFFFFFFFF) == 1 )
                    IppCleanupNeighbor(v30, *((_QWORD *)&v33 + 1));
                }
                else if ( *(_DWORD *)(v192 + 24) == 3 )
                {
                  IppDereferenceLocalMulticastAddress(v192);
                }
                else
                {
                  v50 = *(_QWORD *)(v192 + 32);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v50
                                                    + (unsigned int)(*(_DWORD *)(v50 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v50 + 20)))),
                          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                    && !_InterlockedAdd64((volatile signed __int64 *)(v50 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                  {
                    IppCleanupLocalAddress(v192);
                  }
                }
                v27 = a6;
                v24 = v167;
                v14 = Buf2;
                v18 = v173;
                goto LABEL_65;
              }
LABEL_146:
              v79 = v169;
            }
            else
            {
              v79 = v169;
              if ( v85 )
              {
                v126 = -1;
                goto LABEL_270;
              }
            }
          }
          if ( v79 == 1 && !v187 )
          {
            LODWORD(v33) = IppCompareRoutes(v26, v34, 0, v86, 2, 0);
            v147 = v187;
            if ( (int)v33 < 1 )
              v147 = 1;
            v187 = v147;
          }
          if ( *v48 == 1634496585 )
          {
            if ( v48[6] == 3 )
            {
              IppDereferenceLocalMulticastAddress(v48);
            }
            else
            {
              v91 = *((_QWORD *)v48 + 4);
              *((_QWORD *)&v33 + 1) = (unsigned int)(*(_DWORD *)(v91 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v91 + 20)));
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v91 + *((_QWORD *)&v33 + 1)),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v91 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress(v48);
              }
            }
          }
          else if ( *v48 == 1701736521 )
          {
            if ( v48[1] == 2 && (*((_BYTE *)v48 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v48 + 1) + 308LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v48 + 1) + 328LL) + 56LL));
            }
            if ( _InterlockedExchangeAdd(v48 + 1, 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v48, *((_QWORD *)&v33 + 1));
          }
LABEL_57:
          if ( *v35 == 1634496585 )
          {
            v49 = *((_QWORD *)v35 + 4);
            *((_QWORD *)&v33 + 1) = (unsigned int)(*(_DWORD *)(v49 + 16)
                                                 * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v49 + 20)));
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v49 + DWORD2(v33)), 2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v49 + 24), 2uLL);
          }
          else if ( *v35 == 1701736521 )
          {
            _InterlockedIncrement(v35 + 1);
          }
          v182 = v35;
          v193 = v26;
          v169 = v34;
          v201 = v37;
          goto LABEL_61;
        }
        if ( (v13 & 0xFFFFFFF) != 0 )
        {
          v97 = *(_QWORD *)(v26 + 48);
          if ( (int)v176 <= 1LL )
            v98 = *(_DWORD *)(v97 + 8);
          else
            v98 = (int)v176 < 14LL ? *(_DWORD *)(v97 + 4LL * (int)v176 + 760) & 0xFFFFFFF : **(_DWORD **)v97;
          if ( (v13 & 0xFFFFFFF) != v98 )
            goto LABEL_55;
        }
LABEL_35:
        if ( !*(_QWORD *)(v26 + 136) )
          v189 = 1;
        v38 = v172;
        *((_QWORD *)&v33 + 1) = v204;
        v39 = v179;
        v40 = v204;
        LODWORD(v195) = v179;
        v41 = v168;
        v175 = v204;
        if ( v172 )
        {
          v134 = IppCompareRoutes(v26, v34, v37, v168, v179, v204);
          if ( v134 > 0 )
          {
            if ( v179 == 1 && !v174 )
            {
              LODWORD(v33) = IppCompareRoutes(v26, v164, 0, v41, 2, 0);
              v139 = v174;
              if ( (int)v33 < v134 )
                v139 = 1;
              v174 = v139;
            }
            if ( *v38 == 1634496585 )
            {
              IppDereferenceLocalAddress();
            }
            else if ( *v38 == 1701736521 )
            {
              IppDereferenceNeighbor((__int64)v38);
            }
            v39 = v195;
            v40 = v175;
            v34 = v164;
            v36 = v166;
            goto LABEL_38;
          }
          if ( !v174 && v164 == 1 )
          {
            LODWORD(v33) = IppCompareRoutes(v26, 2, 0, v41, v179, 0);
            v140 = v174;
            if ( (int)v33 > v134 )
              v140 = 1;
            v174 = v140;
          }
          v39 = v195;
          v43 = v41;
          v40 = v175;
          v34 = v164;
          v36 = v166;
        }
        else
        {
LABEL_38:
          if ( *v35 == 1634496585 )
          {
            v42 = *((_QWORD *)v35 + 4);
            *((_QWORD *)&v33 + 1) = (unsigned int)(*(_DWORD *)(v42 + 16)
                                                 * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)));
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v42 + DWORD2(v33)), 2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 24), 2uLL);
          }
          else if ( *v35 == 1701736521 )
          {
            _InterlockedIncrement(v35 + 1);
          }
          v172 = v35;
          v43 = v26;
          v168 = v26;
          v179 = v34;
          v204 = v37;
        }
        if ( !v167 )
        {
LABEL_43:
          v30 = v185;
          goto LABEL_44;
        }
        if ( v43 == v26 )
        {
          if ( !v41 )
            goto LABEL_43;
          v141 = v41;
          v61 = v167;
          LODWORD(v33) = IppAddQualifiedRouteAndNextHop((_DWORD)v167, v141, (_DWORD)v38, v39, v40);
          if ( (v33 & 0x80000000) != 0LL )
          {
LABEL_377:
            NeighborWithoutTypeAtDpc = v182;
            v66 = (__int64)v172;
            _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v188 + 200) & LockArray_high) + 1LL) << 6)
                                                            + v188
                                                            + 192));
            goto LABEL_303;
          }
        }
        else
        {
          v61 = v167;
          if ( (int)IppAddQualifiedRouteAndNextHop((_DWORD)v167, v26, (_DWORD)v35, v34, v37) < 0 )
            goto LABEL_377;
        }
        v36 = v166;
        goto LABEL_43;
      }
LABEL_65:
      v28 = v216;
LABEL_66:
      v26 = v28;
      if ( v191 == v28 )
        goto LABEL_67;
    }
    v196[1] |= 4u;
LABEL_67:
    v51 = v179;
    if ( v179 >= 2 )
      break;
    if ( (int)PtGetNextShorterMatch(v206, v191, &v191) < 0 )
    {
      v11 = v166;
      goto LABEL_246;
    }
  }
  v25 = v165[0];
  v11 = v166;
  v184 = v165[0];
LABEL_69:
  if ( v11 || (v96 = (__int64)v172) == 0 )
  {
    v52 = v174;
    v53 = v177;
    v54 = v194;
    v51 = v181;
    v55 = v168;
    v56 = v183;
  }
  else
  {
    if ( *v172 == 1634496585 )
    {
      v125 = *((_QWORD *)v172 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v125
                                        + (unsigned int)(*(_DWORD *)(v125 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v125 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v125 + 24), 2uLL);
    }
    else if ( *v172 == 1701736521 )
    {
      _InterlockedIncrement(v172 + 1);
    }
    v55 = v168;
    v56 = (_DWORD *)v96;
    v52 = v174;
    v54 = v168;
    v53 = v174;
    v183 = (_DWORD *)v96;
    v177 = v174;
    v194 = v168;
    v181 = v51;
  }
  v57 = v13 & 0xFFFFFFF;
  if ( (v13 & 0xFFFFFFF) != 0 || !v56 )
  {
    v58 = v187;
    NeighborWithoutTypeAtDpc = v182;
  }
  else
  {
    if ( *v56 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*((_QWORD *)v56 + 4), 1LL);
      v53 = v177;
      v52 = v174;
    }
    else if ( *v56 == 1701736521 )
    {
      _InterlockedIncrement(v56 + 1);
    }
    NeighborWithoutTypeAtDpc = v56;
    v182 = v56;
    v193 = v54;
    v58 = v53;
    v169 = v51;
  }
  v60 = v189;
  if ( v189 && (!*(_QWORD *)(v55 + 136) || (*(_BYTE *)(v55 + 28) & 1) != 0) )
  {
    v60 = 0;
    v189 = 0;
  }
  if ( v52 || v53 || v58 || v60 )
  {
    v148 = v52;
    v149 = v58;
    v150 = v53;
    v185 = v52;
    if ( (int)PtGetLongestMatch(v206, v227, &v191) < 0 )
      goto LABEL_512;
LABEL_430:
    PtGetKey(v191, v214, v165);
    if ( v165[0] < v25 )
    {
LABEL_511:
      NeighborWithoutTypeAtDpc = v182;
LABEL_512:
      v18 = v173;
      v55 = v168;
      goto LABEL_78;
    }
    v151 = v191;
    v152 = v167;
    v153 = v180;
    while ( 1 )
    {
      v154 = *(_QWORD *)(v151 + 8) - 8LL;
      if ( a6 != -1 )
      {
        v152 = v167;
        if ( a6 != *(_DWORD *)(*(_QWORD *)(v151 + 48) + 976LL) )
          goto LABEL_472;
      }
      if ( v165[0] >= v153 )
        goto LABEL_472;
      if ( v152 && *(_DWORD *)(v151 + 56) > *((_DWORD *)v152 + 4)
        || (*(_BYTE *)(*(_QWORD *)(v151 + 48) + 395LL) & 1) != 0 && !v165[0]
        || !(unsigned __int8)IppIsUnconstrainedRouteLookupAllowed(v151, v166, v13, a6)
        || !*(_DWORD *)(v151 + 100) )
      {
        goto LABEL_471;
      }
      if ( v149 )
      {
        if ( (int)IppCompareRoutes(v155, 2, 0, v193, v169, 0) > 0 )
          goto LABEL_456;
        v153 = v180;
      }
      v157 = v176;
      if ( (!v57 || v57 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v151 + 48), v176)) && v150 )
      {
        if ( (int)IppCompareRoutes(v151, 2, 0, v194, v181, 0) > 0 )
          goto LABEL_456;
        v157 = v176;
        v153 = v180;
      }
      v158 = v166;
      if ( v166 )
      {
        if ( v166 != *(_QWORD *)(v151 + 48) )
          goto LABEL_469;
      }
      else if ( v57 )
      {
        if ( v57 != (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v151 + 48), v157) )
          goto LABEL_475;
        v158 = v166;
      }
      if ( v148 )
      {
        if ( (int)IppCompareRoutes(v151, 2, 0, v168, v179, 0) > 0 )
        {
LABEL_456:
          NeighborAtDpc = *(_QWORD *)(v151 + 136);
          if ( NeighborAtDpc )
          {
            if ( (*(_BYTE *)(v151 + 28) & 1) != 0 )
              NeighborAtDpc = 0LL;
            else
              _InterlockedIncrement((volatile signed __int32 *)(NeighborAtDpc + 4));
          }
          else
          {
            NeighborAtDpc = IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v151 + 48), 0LL, Buf2, v173);
          }
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, v156, v168, v172, v151, NeighborAtDpc);
          }
          if ( NeighborAtDpc )
          {
            IppProbeNeighborReachability(NeighborAtDpc);
            IppDereferenceNeighbor(NeighborAtDpc);
          }
          v148 = v185;
        }
        v158 = v166;
        v157 = v176;
        v153 = v180;
      }
LABEL_469:
      if ( v158 )
      {
        if ( v158 == *(_QWORD *)(v151 + 48) )
          goto LABEL_477;
        goto LABEL_471;
      }
LABEL_475:
      if ( !v57 || v57 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v151 + 48), v157) )
      {
LABEL_477:
        if ( v189 )
        {
          if ( !*(_QWORD *)(v151 + 136) )
          {
            v160 = *(_QWORD *)(v151 + 48);
            if ( v160 == *(_QWORD *)(v168 + 48) && v165[0] < v153 )
            {
              v162 = (_DWORD *)IppFindOrCreateNeighborAtDpc(v160, 0LL, Buf2, v173);
              if ( !v162 )
                goto LABEL_353;
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, v161, v168, v172, v151, v162);
              }
              v163 = v172;
              if ( v182 == v172 )
              {
                if ( v182 )
                {
                  if ( *v182 == 1634496585 )
                  {
                    IppDereferenceLocalAddress();
LABEL_492:
                    v163 = v172;
                  }
                  else if ( *v182 == 1701736521 )
                  {
                    IppDereferenceNeighbor((__int64)v182);
                    goto LABEL_492;
                  }
                }
                _InterlockedIncrement(v162 + 1);
                v182 = v162;
              }
              if ( v183 == v163 )
              {
                if ( v183 )
                {
                  if ( *v183 == 1634496585 )
                  {
                    IppDereferenceLocalAddress();
LABEL_500:
                    v163 = v172;
                  }
                  else if ( *v183 == 1701736521 )
                  {
                    IppDereferenceNeighbor((__int64)v183);
                    goto LABEL_500;
                  }
                }
                _InterlockedIncrement(v162 + 1);
                v183 = v162;
              }
              if ( v163 )
              {
                if ( *v163 == 1634496585 )
                {
                  IppDereferenceLocalAddress();
                }
                else if ( *v163 == 1701736521 )
                {
                  IppDereferenceNeighbor((__int64)v163);
                }
              }
              v152 = v167;
              if ( v167 )
              {
                IppRemoveQualifiedRouteAndNextHop(v167, v151);
                if ( (int)IppAddQualifiedRouteAndNextHop((_DWORD)v167, v168, (_DWORD)v172, 2, 0) < 0 )
                  goto LABEL_353;
                v152 = v167;
              }
              v153 = v180;
              v172 = v162;
              v148 = v185;
              v168 = v151;
              v189 = 0;
              goto LABEL_472;
            }
          }
        }
      }
LABEL_471:
      v152 = v167;
LABEL_472:
      v151 = v154;
      if ( v191 == v154 )
      {
        if ( (int)PtGetNextShorterMatch(v188 + 192, v191, &v191) < 0 )
          goto LABEL_511;
        v25 = v184;
        goto LABEL_430;
      }
    }
  }
LABEL_78:
  v61 = v167;
  if ( v167 && v55 )
  {
    v101 = *(_QWORD **)(v55 + 48);
    v102 = *(int **)(*v101 + 120LL);
    v103 = *(_BYTE *)(v168 + 28);
    if ( v103 >= 0 )
    {
      v55 = v168;
    }
    else
    {
      if ( (v103 & 1) != 0 || (v104 = *(_QWORD *)(v168 + 136)) == 0 )
        v105 = v101[2];
      else
        v105 = *(_QWORD *)(*(_QWORD *)(v104 + 16) + 16LL);
      PtGetKey(v168, &v215, v197);
      (*((void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))v102 + 24))(
        v215,
        v197[0],
        &v210,
        &v170,
        &v208,
        v171);
      v100 = v102 == &Ipv4Global;
      v55 = v168;
      if ( v100 )
      {
        v106 = *v210;
        *((_BYTE *)v61 + 56) = v170;
        v107 = v208;
        *((_DWORD *)v61 + 13) = v106;
        v108 = *v107;
        *((_BYTE *)v61 + 64) = v171[0];
        *((_DWORD *)v61 + 15) = v108;
        *((_QWORD *)v61 + 9) = *(_QWORD *)(*(_QWORD *)(v55 + 48) + 16LL);
        *((_QWORD *)v61 + 10) = v105;
        *((_DWORD *)v61 + 22) = *(_DWORD *)(v55 + 152);
      }
      else
      {
        v122 = *(_OWORD *)v210;
        *((_BYTE *)v61 + 68) = v170;
        v123 = (__int128 *)v208;
        *(_OWORD *)(v61 + 26) = v122;
        v124 = *v123;
        *((_BYTE *)v61 + 86) = v171[0];
        *(_OWORD *)(v61 + 35) = v124;
        *((_QWORD *)v61 + 11) = *(_QWORD *)(*(_QWORD *)(v55 + 48) + 16LL);
        *((_QWORD *)v61 + 12) = v105;
        *(_OWORD *)(v61 + 52) = *(_OWORD *)(v55 + 152);
      }
    }
    PtGetKey(v55, v219, v61);
  }
  v62 = v190;
  if ( v190 && v55 )
    _InterlockedIncrement((volatile signed __int32 *)(v55 + 32));
  v63 = v188;
  _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v188 + 200) & LockArray_high) + 1LL) << 6)
                                                  + v188
                                                  + 192));
  if ( v176 != 2 && v18 != 3 )
  {
    v64 = v166;
    v65 = (__int64)v183;
    v66 = (__int64)v172;
    goto LABEL_83;
  }
  if ( NeighborWithoutTypeAtDpc )
  {
    v77 = Buf2;
    goto LABEL_125;
  }
  DefaultInterfaceForZone = IppFindDefaultInterfaceForZone(v63, v13 & 0xF0000000);
  v77 = Buf2;
  v131 = (void *)DefaultInterfaceForZone;
  if ( DefaultInterfaceForZone )
  {
    NeighborWithoutTypeAtDpc = (_DWORD *)IppFindOrCreateNeighborWithoutTypeAtDpc(DefaultInterfaceForZone, 0LL, Buf2);
    IppDereferenceInterface(v131);
    if ( !NeighborWithoutTypeAtDpc )
      goto LABEL_520;
  }
  v63 = v188;
LABEL_125:
  if ( v183 )
  {
LABEL_126:
    v78 = 1;
    goto LABEL_127;
  }
  if ( !v57 )
  {
    if ( !NeighborWithoutTypeAtDpc )
      goto LABEL_126;
    v78 = 1;
    if ( *NeighborWithoutTypeAtDpc == 1634496585 )
    {
      CarAcquireCacheAwareReference(*((_QWORD *)NeighborWithoutTypeAtDpc + 4), 1LL);
    }
    else if ( *NeighborWithoutTypeAtDpc == 1701736521 )
    {
      _InterlockedIncrement(NeighborWithoutTypeAtDpc + 1);
    }
    v183 = NeighborWithoutTypeAtDpc;
LABEL_127:
    v66 = (__int64)v172;
    v64 = v166;
    if ( v172 )
    {
      v65 = (__int64)v183;
    }
    else
    {
      if ( v166 )
      {
        v66 = IppFindOrCreateNeighborWithoutTypeAtDpc(v166, 0LL, v77);
        if ( !v66 )
          goto LABEL_300;
        v64 = v166;
        v65 = (__int64)v183;
        v62 = v190;
LABEL_83:
        if ( NeighborWithoutTypeAtDpc )
        {
          if ( *NeighborWithoutTypeAtDpc == 1634496585 )
          {
            if ( NeighborWithoutTypeAtDpc[6] == 3 )
            {
              IppDereferenceLocalMulticastAddress(NeighborWithoutTypeAtDpc);
              goto LABEL_540;
            }
            v67 = *((_QWORD *)NeighborWithoutTypeAtDpc + 4);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v67
                                              + (unsigned int)(*(_DWORD *)(v67 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v67 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v67 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              IppCleanupLocalAddress(NeighborWithoutTypeAtDpc);
              goto LABEL_540;
            }
          }
          else if ( *NeighborWithoutTypeAtDpc == 1701736521 )
          {
            if ( NeighborWithoutTypeAtDpc[1] == 2 && (*((_BYTE *)NeighborWithoutTypeAtDpc + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)NeighborWithoutTypeAtDpc + 1) + 308LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)NeighborWithoutTypeAtDpc + 1)
                                                                          + 328LL)
                                                              + 56LL));
            }
            if ( _InterlockedExchangeAdd(NeighborWithoutTypeAtDpc + 1, 0xFFFFFFFF) == 1 )
            {
              IppCleanupNeighbor(NeighborWithoutTypeAtDpc, 0xFFFFFFFFLL);
LABEL_540:
              v62 = v190;
              v64 = v166;
            }
          }
        }
        if ( v65 )
        {
          if ( *(_DWORD *)v65 == 1634496585 )
          {
            if ( *(_DWORD *)(v65 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v65);
              goto LABEL_546;
            }
            v68 = *(_QWORD *)(v65 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v68
                                              + (unsigned int)(*(_DWORD *)(v68 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v68 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v68 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              IppCleanupLocalAddress(v65);
              goto LABEL_546;
            }
          }
          else if ( *(_DWORD *)v65 == 1701736521 )
          {
            if ( *(_DWORD *)(v65 + 4) == 2 && (*(_BYTE *)(v65 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v65 + 8) + 308LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v65 + 8) + 328LL) + 56LL));
            }
            v93 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v65 + 4), 0xFFFFFFFF);
            if ( (_DWORD)v93 == 1 )
            {
              IppCleanupNeighbor(v65, v93);
LABEL_546:
              v64 = v166;
              v62 = v190;
            }
          }
        }
        if ( a6 == -1 )
        {
          if ( v66 )
          {
            v92 = *(_QWORD *)(v66 + 8);
            if ( v92 )
            {
              if ( (*(_BYTE *)(v92 + 396) & 4) != 0 )
              {
                v132 = v196;
                if ( !v64 )
                {
                  *v196 |= 4u;
                  goto LABEL_93;
                }
                goto LABEL_312;
              }
            }
          }
        }
        if ( (_DWORD *)v66 != NeighborWithoutTypeAtDpc )
        {
          v132 = v196;
          if ( v66 != v65 )
          {
LABEL_312:
            *v132 |= 2u;
            goto LABEL_93;
          }
          *v196 |= 4u;
        }
LABEL_93:
        if ( v66 )
        {
          *v207 = v66;
          v69 = v168;
          if ( v61 && !v168 )
            *((_BYTE *)v61 + 20) |= 1u;
          if ( v62 )
            *v62 = v69;
          return 0LL;
        }
        if ( v61 )
          *((_BYTE *)v61 + 20) |= 1u;
        if ( v57 && !v65 && v64 )
          return 3221225991LL;
        return 3221226021LL;
      }
      v65 = (__int64)v183;
      if ( v183 )
      {
        if ( *v183 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*((_QWORD *)v183 + 4), v78);
          v64 = v166;
        }
        else if ( *v183 == 1701736521 )
        {
          _InterlockedIncrement(v183 + 1);
        }
        v66 = v65;
      }
    }
    v62 = v190;
    goto LABEL_83;
  }
  v127 = IppFindDefaultInterfaceForZone(v63, v13);
  v128 = (void *)v127;
  if ( !v127 )
    goto LABEL_126;
  v183 = (_DWORD *)IppFindOrCreateNeighborWithoutTypeAtDpc(v127, 0LL, v77);
  v129 = (__int64)v183;
  IppDereferenceInterface(v128);
  if ( v129 )
    goto LABEL_126;
LABEL_520:
  v66 = (__int64)v172;
LABEL_300:
  if ( v190 && v168 )
    IppDereferenceRoute(v168);
LABEL_303:
  if ( v66 )
  {
    if ( *(_DWORD *)v66 == 1634496585 )
    {
      IppDereferenceLocalAddress();
    }
    else if ( *(_DWORD *)v66 == 1701736521 )
    {
      IppDereferenceNeighbor(v66);
    }
  }
  if ( v183 )
  {
    if ( *v183 == 1634496585 )
    {
      IppDereferenceLocalAddress();
    }
    else if ( *v183 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v183);
    }
  }
  if ( NeighborWithoutTypeAtDpc )
  {
    if ( *NeighborWithoutTypeAtDpc == 1634496585 )
    {
      IppDereferenceLocalAddress();
    }
    else if ( *NeighborWithoutTypeAtDpc == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)NeighborWithoutTypeAtDpc);
    }
  }
  if ( v61 )
    *((_BYTE *)v61 + 20) |= 1u;
  return 3221225626LL;
}
