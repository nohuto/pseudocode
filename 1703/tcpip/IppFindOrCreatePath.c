/*
 * XREFs of IppFindOrCreatePath @ 0x1C0039260
 * Callers:
 *     IppJoinPath @ 0x1C0030710 (IppJoinPath.c)
 *     IppEvaluateSortInformation @ 0x1C003833C (IppEvaluateSortInformation.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004BD64 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetAllBestRouteParameters @ 0x1C0052DE8 (IppGetAllBestRouteParameters.c)
 *     IppRouteToDestination @ 0x1C00BB4A8 (IppRouteToDestination.c)
 *     Ipv4SetAllPathParameters @ 0x1C01837B0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0189210 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C00543FC (IppFindBestSourceAddressOnHost.c)
 *     IppUpdateBestSourceAddress @ 0x1C0055240 (IppUpdateBestSourceAddress.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0055644 (IppFindNextHopAtDpcHelper.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C0056568 (IppCleanupRouteListInLookupContext.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0056770 (IppFindBestSourceAddressOnInterface.c)
 *     IppAllocatePathUnderLock @ 0x1C0074FD8 (IppAllocatePathUnderLock.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C0094774 (IppFreeRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C00BCEDC (IppDeferUpdatePathOffloadState.c)
 *     IppMarkPathDirty @ 0x1C00BCF0C (IppMarkPathDirty.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppCleanupRouteInspectionContext @ 0x1C0160DC0 (IppCleanupRouteInspectionContext.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0162DF0 (IppLogSrcAddrLookupEvent.c)
 *     IppReuseRouteInspectionContext @ 0x1C016337C (IppReuseRouteInspectionContext.c)
 *     WPP_SF__IPV4_qd @ 0x1C01649AC (WPP_SF__IPV4_qd.c)
 *     WPP_SF__IPV6_qd @ 0x1C0164A10 (WPP_SF__IPV6_qd.c)
 */

__int64 __fastcall IppFindOrCreatePath(
        __int64 a1,
        IN6_ADDR *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        _RTL_DYNAMIC_HASH_TABLE *a10)
{
  unsigned int v10; // ebx
  __int64 v11; // r14
  __int64 v12; // r15
  _QWORD *v13; // rsi
  PRTL_DYNAMIC_HASH_TABLE v14; // r13
  int v15; // r12d
  __int64 p_Signature; // rdi
  unsigned int v17; // edi
  __int64 LockArray_high; // rcx
  __int64 v19; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v21; // rdx
  int v22; // r8d
  int v23; // r9d
  __int64 v24; // r10
  char v25; // al
  bool v26; // zf
  __int64 v27; // r8
  __int64 v28; // rax
  unsigned int v30; // eax
  int v31; // eax
  bool v32; // zf
  KIRQL v33; // al
  __int64 v34; // rcx
  _QWORD **v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  _QWORD *v38; // rdx
  _QWORD *v39; // rcx
  _DWORD *v40; // rax
  __int64 v41; // r10
  __int64 v42; // rcx
  char *v43; // r9
  char *v44; // r15
  unsigned int v45; // r8d
  char *v46; // r10
  unsigned int v47; // edx
  IN6_ADDR *v48; // r11
  UCHAR v49; // cl
  char v50; // al
  char *v51; // rcx
  __int64 v52; // rax
  _QWORD *v53; // r12
  __int64 v54; // rbx
  _QWORD *v55; // rdi
  _QWORD *v56; // r15
  __int64 v57; // rdx
  int v58; // eax
  __int64 v59; // r9
  int v60; // r8d
  int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // r10
  _QWORD *v64; // r11
  unsigned int v65; // r14d
  int v66; // edx
  _DWORD *v67; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v68; // rax
  __int64 v69; // r14
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rax
  _DWORD *v73; // rax
  __int64 v74; // rbx
  __int64 v75; // r14
  _DWORD *v76; // rax
  char *v77; // rbx
  __int64 v78; // rcx
  int v79; // r13d
  IN6_ADDR *v80; // r15
  char *v81; // r9
  unsigned int v82; // r13d
  char *v83; // r10
  unsigned int v84; // edx
  IN6_ADDR *v85; // r11
  UCHAR v86; // cl
  char v87; // al
  __int64 v88; // rax
  int v89; // r15d
  __int64 v90; // rbx
  int v91; // r12d
  PRTL_AVL_TABLE *v92; // r13
  int v93; // esi
  PRTL_AVL_TABLE *v94; // rcx
  PRTL_AVL_TABLE v95; // rax
  __int64 v96; // r8
  __int64 v97; // r13
  int updated; // eax
  __int64 v99; // rcx
  int v100; // ecx
  int v101; // edx
  __int64 v102; // rcx
  __int64 v103; // r11
  __int64 v104; // r8
  __int64 v105; // r8
  __int64 BestSourceAddressOnHost; // rax
  __int64 v107; // r11
  __int64 v108; // rdx
  int InterfaceScopeZoneInline; // eax
  int v110; // r9d
  _QWORD *v111; // r8
  _QWORD *v112; // rcx
  __int64 v113; // rax
  _DWORD *v114; // rax
  unsigned int v115; // ecx
  _DWORD *v116; // rcx
  void *v117; // rcx
  char *v118; // rax
  __int64 v119; // r9
  __int64 v120; // r8
  unsigned int v121; // ecx
  __int64 v122; // rax
  __int64 v123; // rcx
  bool v124; // cl
  _DWORD *v125; // rcx
  __int64 v126; // rdx
  unsigned __int64 v127; // r15
  __int64 v128; // rax
  __int64 v129; // rax
  int v130; // eax
  int v131; // eax
  _DWORD *v132; // rax
  unsigned int v133; // ecx
  _DWORD *v134; // rcx
  void *v135; // rcx
  _DWORD *v136; // rax
  unsigned int v137; // ecx
  _DWORD *v138; // rcx
  void *v139; // rcx
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  size_t v141; // [rsp+38h] [rbp-C8h]
  KIRQL v142; // [rsp+50h] [rbp-B0h]
  KIRQL v143; // [rsp+51h] [rbp-AFh]
  char v144; // [rsp+51h] [rbp-AFh]
  KIRQL v145; // [rsp+52h] [rbp-AEh]
  KIRQL v146; // [rsp+52h] [rbp-AEh]
  int NextHopAtDpcHelper; // [rsp+54h] [rbp-ACh]
  int v148; // [rsp+54h] [rbp-ACh]
  unsigned __int16 v150; // [rsp+60h] [rbp-A0h]
  int v151; // [rsp+60h] [rbp-A0h]
  __int64 v153; // [rsp+68h] [rbp-98h]
  int v154; // [rsp+68h] [rbp-98h]
  int Size; // [rsp+70h] [rbp-90h]
  int Sizea; // [rsp+70h] [rbp-90h]
  unsigned int Sizeb; // [rsp+70h] [rbp-90h]
  int v158[2]; // [rsp+78h] [rbp-88h]
  int v159[2]; // [rsp+78h] [rbp-88h]
  int v160[2]; // [rsp+78h] [rbp-88h]
  int v161; // [rsp+7Ch] [rbp-84h]
  volatile signed __int32 *v162; // [rsp+80h] [rbp-80h]
  IN6_ADDR *v163; // [rsp+80h] [rbp-80h]
  _QWORD *v164; // [rsp+80h] [rbp-80h]
  __int64 v165; // [rsp+88h] [rbp-78h]
  int v166; // [rsp+90h] [rbp-70h]
  __int64 BestSourceAddressOnInterface; // [rsp+98h] [rbp-68h]
  int v168; // [rsp+A0h] [rbp-60h]
  size_t v169; // [rsp+A0h] [rbp-60h]
  __int64 v170; // [rsp+A8h] [rbp-58h]
  __int64 v171; // [rsp+B0h] [rbp-50h]
  ULONG_PTR *v173; // [rsp+C0h] [rbp-40h]
  int v174[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v175; // [rsp+D0h] [rbp-30h]
  _QWORD *v176; // [rsp+D8h] [rbp-28h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+E0h] [rbp-20h]
  int v178[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v179; // [rsp+F0h] [rbp-10h] BYREF
  int v180; // [rsp+F4h] [rbp-Ch] BYREF
  int v181; // [rsp+F8h] [rbp-8h] BYREF
  int v182; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v183; // [rsp+100h] [rbp+0h]
  __int64 v184; // [rsp+108h] [rbp+8h]
  __int64 v185; // [rsp+110h] [rbp+10h]
  int v186[2]; // [rsp+118h] [rbp+18h]
  _QWORD *v187; // [rsp+120h] [rbp+20h]
  __int64 v188; // [rsp+128h] [rbp+28h]
  int v189; // [rsp+130h] [rbp+30h]
  int v190; // [rsp+134h] [rbp+34h]
  __int64 v191; // [rsp+138h] [rbp+38h] BYREF
  __int64 v192; // [rsp+140h] [rbp+40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+148h] [rbp+48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v194; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v196; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v197; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v198; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v199; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v200; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v201[14]; // [rsp+210h] [rbp+110h] BYREF
  IN6_ADDR v202; // [rsp+280h] [rbp+180h] BYREF
  IN6_ADDR v203; // [rsp+290h] [rbp+190h] BYREF
  ULONG RestartKey[8]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v205[16]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v10 = a3;
  v11 = a5;
  v12 = a1;
  v13 = a9;
  v14 = a10;
  v184 = *(_QWORD *)(a1 + 40);
  v15 = 0;
  v188 = a1;
  v185 = a5;
  p_Signature = 0LL;
  v187 = a9;
  HashTable = a10;
  NextHopAtDpcHelper = 0;
  v142 = -1;
  v173 = 0LL;
  memset(v201, 0, sizeof(v201));
  LOWORD(v205[0]) = 0;
  memset(&v205[1], 0, 0x70uLL);
  v166 = *(_DWORD *)(v12 + 20);
  if ( !a9 )
  {
    BYTE4(v205[2]) |= 4u;
    LOBYTE(v201[11]) |= 1u;
    v13 = v201;
    v201[13] = v205;
    LOWORD(v205[0]) = -1;
    v205[4] = &v205[3];
    v205[3] = &v205[3];
    LODWORD(v205[2]) = -1;
    v187 = v201;
    v150 = *(_WORD *)(*(_QWORD *)(v184 + 16) + 6LL);
    v17 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v150) | 0x80000000;
    v143 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = (unsigned int)LockArray_high & *(_DWORD *)(v12 + 776);
    v176 = (_QWORD *)LockArray_high;
    v162 = (volatile signed __int32 *)(v12 + 768 + ((v19 + 1) << 6));
    _InterlockedIncrement(v162);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 768)) )
    {
      _InterlockedDecrement(v162);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 768), &v197);
      _InterlockedIncrement(v162);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v197);
    }
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 1168), v17, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        p_Signature = (__int64)&NextEntryHashTable[-5].Signature;
        v173 = &NextEntryHashTable[-5].Signature;
        if ( memcmp(NextEntryHashTable[-4].Linkage.Blink, a2, v150) )
          goto LABEL_35;
        v21 = *(_QWORD *)p_Signature;
        v22 = *(_DWORD *)(v12 + 20);
        v23 = *(_DWORD *)(p_Signature + 24);
        v24 = *(_QWORD *)(*(_QWORD *)p_Signature + 8LL);
        if ( (*(_BYTE *)(p_Signature + 41) & 4) != 0 )
          goto LABEL_35;
        v25 = *(_BYTE *)(p_Signature + 40);
        if ( (v25 & 8) != 0 )
          goto LABEL_35;
        if ( !v185 )
          break;
        v26 = v185 == v21;
LABEL_10:
        if ( v26 && v22 == v23 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(p_Signature + 136));
          *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          goto LABEL_13;
        }
LABEL_35:
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 1168), &Context);
        if ( !NextEntryHashTable )
          goto LABEL_36;
      }
      if ( (v25 & 1) != 0 && v22 == v23 )
        goto LABEL_35;
      if ( a4 )
      {
        v32 = a4 == v24;
      }
      else
      {
        if ( (v25 & 2) != 0 && v22 == v23 )
          goto LABEL_35;
        if ( (v10 & 0xFFFFFFF) == 0 )
        {
          if ( (v25 & 4) != 0 && v22 == v23 )
            goto LABEL_35;
LABEL_32:
          v26 = (*(_BYTE *)(v21 + 56) & 1) == 0;
          goto LABEL_10;
        }
        v30 = v10 >> 28;
        if ( v10 >> 28 <= 1 )
        {
          v31 = *(_DWORD *)(v24 + 8);
        }
        else if ( v30 < 0xE )
        {
          v31 = *(_DWORD *)(v24 + 4LL * (int)(v30 - 2) + 776) & 0xFFFFFFF;
        }
        else
        {
          v31 = **(_DWORD **)v24;
        }
        v32 = (v10 & 0xFFFFFFF) == v31;
      }
      if ( !v32 )
        goto LABEL_35;
      goto LABEL_32;
    }
LABEL_36:
    p_Signature = 0LL;
    v173 = 0LL;
LABEL_13:
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v176 & *(_DWORD *)(v12 + 776)) + 1LL) << 6)
                                                    + v12
                                                    + 768));
    KeLowerIrql(v143);
    if ( !p_Signature )
    {
      v11 = v185;
      goto LABEL_38;
    }
    *(_QWORD *)&a10->Flags = p_Signature;
    goto LABEL_15;
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_38:
      v33 = KfRaiseIrql(2u);
      v34 = v13[13];
      v142 = v33;
      v35 = (_QWORD **)(v34 + 24);
      if ( *v35 == v35 )
      {
        LOBYTE(DeleteCount) = (*(_BYTE *)(v34 + 20) & 2) == 0;
        NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                               v12,
                               a4,
                               (_DWORD)a2,
                               v10,
                               v11,
                               DeleteCount,
                               0LL,
                               (__int64)(v13 + 1),
                               (__int64)(v13 + 2),
                               (__int64)(v13 + 3));
        v15 = NextHopAtDpcHelper;
        if ( NextHopAtDpcHelper < 0 )
        {
          if ( (int *)v184 == &Ipv4Global )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              if ( a4 )
                v130 = *(_DWORD *)(a4 + 8);
              else
                v130 = -1;
              WPP_SF__IPV4_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), v36, v37, a2, v11, v130);
            }
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            if ( a4 )
              v131 = *(_DWORD *)(a4 + 8);
            else
              v131 = -1;
            WPP_SF__IPV6_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), v36, v37, a2, v11, v131);
          }
          goto LABEL_162;
        }
        goto LABEL_40;
      }
      v111 = *v35;
      v112 = (_QWORD *)**v35;
      if ( (_QWORD **)(*v35)[1] != v35 || (_QWORD *)v112[1] != v111 )
        __fastfail(3u);
      *v35 = v112;
      v38 = v13 + 2;
      v112[1] = v35;
      v39 = v13 + 1;
      --*(_DWORD *)(v13[13] + 40LL);
      v13[2] = v111[2];
      v13[1] = v111[3];
      if ( (v111[5] & 2) == 0 )
      {
        v113 = v13[13];
        *(_OWORD *)(v113 + 48) = *((_OWORD *)v111 + 3);
        *(_OWORD *)(v113 + 64) = *((_OWORD *)v111 + 4);
        *(_OWORD *)(v113 + 80) = *((_OWORD *)v111 + 5);
        *(_OWORD *)(v113 + 96) = *((_OWORD *)v111 + 6);
        *(_QWORD *)(v113 + 112) = v111[14];
      }
      if ( (v111[5] & 1) != 0 )
      {
        ExFreePoolWithTag(v111, 0);
LABEL_40:
        v38 = v13 + 2;
        v39 = v13 + 1;
      }
      if ( !*v13 )
        goto LABEL_42;
      if ( *(_QWORD *)(*v13 + 216LL) != *v38 )
        break;
      IppReuseRouteInspectionContext(v13);
      KeLowerIrql(v142);
      if ( p_Signature )
      {
        v26 = *(_DWORD *)(p_Signature + 136) == 0;
        *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v26 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Signature + 136), 0xFFFFFFFF) == 1 )
        {
          v114 = *(_DWORD **)(p_Signature + 216);
          if ( v114 )
          {
            v115 = *(_DWORD *)(p_Signature + 208);
            if ( v115 )
            {
              if ( !*(_BYTE *)(p_Signature + 128) && !v114[29] && v115 > v114[30] )
                --v114[33];
              --*(_DWORD *)(*(_QWORD *)(p_Signature + 216) + 124LL);
            }
            IppDereferenceRoute(*(_QWORD *)(p_Signature + 216));
            *(_QWORD *)(p_Signature + 216) = 0LL;
          }
          v116 = *(_DWORD **)(p_Signature + 224);
          if ( v116 )
          {
            if ( *v116 == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)v116);
            }
            else if ( *v116 == 1701736521 )
            {
              IppDereferenceNeighbor(v116);
            }
            *(_QWORD *)(p_Signature + 224) = 0LL;
          }
          if ( *(_QWORD *)p_Signature )
            IppDereferenceLocalAddress(*(_QWORD *)p_Signature);
          v117 = *(void **)(p_Signature + 232);
          if ( v117 )
            ExFreePoolWithTag(v117, 0x676E7049u);
          FsbFree(p_Signature);
        }
        p_Signature = 0LL;
        v173 = 0LL;
      }
    }
    v39 = v13 + 1;
LABEL_42:
    if ( p_Signature )
      goto LABEL_162;
    v40 = (_DWORD *)*v39;
    v41 = a4;
    v144 = 0;
    BestSourceAddressOnInterface = v11;
    v26 = *(_DWORD *)*v39 == 1634496585;
    v175 = a4;
    v170 = (__int64)v40;
    v153 = 0LL;
    if ( v26 && v40[6] == 4 )
    {
      v41 = *((_QWORD *)v40 + 1);
      v175 = v41;
    }
    v165 = *((_QWORD *)v40 + 1);
    if ( v11 )
    {
      v105 = *(_QWORD *)(v11 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v105
                                        + (unsigned int)(*(_DWORD *)(v105 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v105 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v105 + 24), 2uLL);
    }
    else
    {
      if ( !v41 )
      {
        v171 = **((_QWORD **)v40 + 1);
        *(_QWORD *)v174 = 0LL;
        v182 = 0;
        v42 = *(_QWORD *)(v171 + 40);
        v181 = 0;
        v151 = *(unsigned __int16 *)(*(_QWORD *)(v42 + 16) + 6LL);
        v154 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v42 + 168))(a2);
        v163 = a2;
        if ( v151 != 16 )
        {
          v100 = *(_DWORD *)a2->u.Byte;
          v101 = *(_DWORD *)a2->u.Byte >> 8;
          v203 = in6addr_v4mappedprefix;
          v203.u.Byte[12] = v100;
          v203.u.Byte[14] = BYTE2(v100);
          v189 = v100;
          v203.u.Byte[15] = HIBYTE(v100);
          v163 = &v203;
          v203.u.Byte[13] = v101;
        }
        v145 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01E10A8);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C01E10A8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v196);
          _InterlockedIncrement(&dword_1C01E10A8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v196);
        }
        if ( !dword_1C01E10B0 )
          goto LABEL_235;
        v43 = (char *)Src;
        v44 = 0LL;
        *(_QWORD *)v158 = (unsigned int)dword_1C01E10B0;
        do
        {
          v45 = *((_DWORD *)v43 + 4);
          v46 = v43;
          v47 = v45;
          v48 = v163;
          if ( v45 <= 8 )
          {
LABEL_55:
            if ( (!v47 || v48->u.Byte[0] >> (8 - v47) == (unsigned __int8)*v46 >> (8 - v47))
              && (!v44 || *((_DWORD *)v44 + 4) < v45) )
            {
              v44 = v43;
            }
          }
          else
          {
            while ( 1 )
            {
              v49 = v48->u.Byte[0];
              v48 = (IN6_ADDR *)((char *)v48 + 1);
              v50 = *v46++;
              if ( v49 != v50 )
                break;
              v47 -= 8;
              if ( v47 <= 8 )
                goto LABEL_55;
            }
          }
          v43 += 28;
          --*(_QWORD *)v158;
        }
        while ( *(_QWORD *)v158 );
        v14 = HashTable;
        v51 = v44;
        v12 = v188;
        if ( !v51 )
LABEL_235:
          v51 = (char *)&NullPrefixPolicy;
        v52 = *(_QWORD *)(v51 + 20);
        _InterlockedDecrement(&dword_1C01E10A8);
        *(_QWORD *)v186 = v52;
        KeLowerIrql(v145);
        _InterlockedIncrement((volatile signed __int32 *)(v171 + 152));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v171 + 144)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v171 + 152));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v171 + 144), &v198);
          _InterlockedIncrement((volatile signed __int32 *)(v171 + 152));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v198);
        }
        v176 = (_QWORD *)(v171 + 160);
        v164 = *(_QWORD **)(v171 + 160);
        if ( v164 != (_QWORD *)(v171 + 160) )
        {
          v53 = *(_QWORD **)(v171 + 160);
          v54 = v170;
          v55 = (_QWORD *)(v171 + 160);
          while ( 2 )
          {
            v56 = v53 - 21;
            v57 = *(_QWORD *)(**(_QWORD **)(v54 + 8) + 40LL);
            if ( *(_QWORD *)(*(v53 - 21) + 40LL) != v57 )
              goto LABEL_75;
            v58 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v57 + 168))(a2);
            v59 = *(_QWORD *)(v54 + 8);
            if ( v58 <= 1 )
              v60 = *(_DWORD *)(v59 + 8);
            else
              v60 = v58 < 14 ? *(_DWORD *)(v59 + 4LL * (v58 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v59;
            if ( v58 <= 1 )
              v61 = *((_DWORD *)v56 + 2);
            else
              v61 = v58 < 14 ? *((_DWORD *)v56 + v58 + 192) & 0xFFFFFFF : *(_DWORD *)*v56;
            if ( v61 != v60 || v56 != (_QWORD *)v59 && (v56[50] & 0x30) == 0 )
              goto LABEL_75;
            _InterlockedIncrement((volatile signed __int32 *)v56 + 98);
            if ( !KeTestSpinLock(v56 + 48) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v56 + 98);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v56 + 48, &v199);
              _InterlockedIncrement((volatile signed __int32 *)v56 + 98);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v199);
            }
            v76 = (_DWORD *)*v56;
            v77 = 0LL;
            *(_QWORD *)v178 = 0LL;
            v179 = 0;
            v180 = 0;
            v78 = *((_QWORD *)v76 + 5);
            v79 = *(unsigned __int16 *)(*(_QWORD *)(v78 + 16) + 6LL);
            v168 = v79;
            Size = (*(__int64 (__fastcall **)(IN6_ADDR *))(v78 + 168))(a2);
            v80 = a2;
            if ( v79 != 16 )
            {
              v80 = &v202;
              v190 = *(_DWORD *)a2->u.Byte;
              v202 = in6addr_v4mappedprefix;
              *(_DWORD *)&v202.u.Word[6] = v190;
            }
            v146 = KfRaiseIrql(2u);
            _InterlockedIncrement(&dword_1C01E10A8);
            if ( !KeTestSpinLock(&PrefixPolicyTable) )
            {
              _InterlockedDecrement(&dword_1C01E10A8);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v200);
              _InterlockedIncrement(&dword_1C01E10A8);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v200);
            }
            if ( !dword_1C01E10B0 )
              goto LABEL_238;
            v81 = (char *)Src;
            *(_QWORD *)v159 = (unsigned int)dword_1C01E10B0;
            do
            {
              v82 = *((_DWORD *)v81 + 4);
              v83 = v81;
              v84 = v82;
              v85 = v80;
              if ( v82 <= 8 )
              {
LABEL_135:
                if ( (!v84 || v85->u.Byte[0] >> (8 - v84) == (unsigned __int8)*v83 >> (8 - v84))
                  && (!v77 || *((_DWORD *)v77 + 4) < v82) )
                {
                  v77 = v81;
                }
              }
              else
              {
                while ( 1 )
                {
                  v86 = v85->u.Byte[0];
                  v85 = (IN6_ADDR *)((char *)v85 + 1);
                  v87 = *v83++;
                  if ( v86 != v87 )
                    break;
                  v84 -= 8;
                  if ( v84 <= 8 )
                    goto LABEL_135;
                }
              }
              v81 += 28;
              --*(_QWORD *)v159;
            }
            while ( *(_QWORD *)v159 );
            if ( !v77 )
LABEL_238:
              v77 = (char *)&NullPrefixPolicy;
            v88 = *(_QWORD *)(v77 + 20);
            _InterlockedDecrement(&dword_1C01E10A8);
            v161 = HIDWORD(v88);
            KeLowerIrql(v146);
            memset(RestartKey, 0, sizeof(RestartKey));
            v89 = v161;
            v90 = (__int64)(v53 - 21);
            v91 = v168;
            v92 = (PRTL_AVL_TABLE *)(v90 + 600);
            v93 = Size;
            do
            {
              if ( *(_QWORD *)(v90 + 608) )
              {
                v94 = *(PRTL_AVL_TABLE **)&RestartKey[2];
                if ( !*(_QWORD *)&RestartKey[2] )
                  v94 = (PRTL_AVL_TABLE *)*v92;
                if ( v94 == v92 )
                {
                  v95 = 0LL;
                  v94 = 0LL;
                }
                else
                {
                  v95 = *v94;
                }
                *(_QWORD *)&RestartKey[2] = v95;
              }
              else
              {
                *(_QWORD *)v160 = LODWORD((*v92)->AllocateRoutine);
                Sizeb = (unsigned int)(*v92)->FreeRoutine;
                v118 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                 *v92,
                                 0LL,
                                 0LL,
                                 1u,
                                 (PVOID *)&RestartKey[2],
                                 RestartKey,
                                 (char *)&RestartKey[4] - (unsigned int)v160[0]);
                v169 = (size_t)v118;
                if ( !v118 )
                  break;
                memmove(&RestartKey[4], &v118[*(_QWORD *)v160], Sizeb);
                v94 = (PRTL_AVL_TABLE *)(v169 - 32);
              }
              if ( !v94 )
                break;
              LODWORD(v141) = v91;
            }
            while ( (unsigned int)IppUpdateBestSourceAddress(
                                    (int)v94 - 72,
                                    (int)v178,
                                    (int)&v180,
                                    (int)&v179,
                                    a2,
                                    v93,
                                    v89,
                                    v141,
                                    v90,
                                    v170) != 1 );
            v53 = v164;
            v55 = v176;
            if ( *(_QWORD *)v178 )
            {
              v96 = *(_QWORD *)(*(_QWORD *)v178 + 32LL);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v96
                                                + (unsigned int)(*(_DWORD *)(v96 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v96 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v96 + 24), 2uLL);
            }
            _InterlockedDecrement((volatile signed __int32 *)(v90 + 392));
            v54 = v170;
            if ( !*(_QWORD *)v178 )
              goto LABEL_75;
            v97 = *(_QWORD *)v174;
            LODWORD(v141) = v151;
            updated = IppUpdateBestSourceAddress(
                        v178[0],
                        (int)v174,
                        (int)&v182,
                        (int)&v181,
                        a2,
                        v154,
                        v186[1],
                        v141,
                        v165,
                        v170);
            v99 = *(_QWORD *)v178;
            Sizea = updated;
            if ( *(_QWORD *)v174 == *(_QWORD *)v178 )
            {
              if ( !v97 )
              {
LABEL_156:
                if ( Sizea == 1 )
                {
LABEL_76:
                  v10 = a3;
                  p_Signature = (__int64)v173;
                  v13 = v187;
                  v12 = v188;
                  v15 = NextHopAtDpcHelper;
                  v14 = HashTable;
                  v11 = v185;
                  goto LABEL_77;
                }
LABEL_75:
                v53 = (_QWORD *)*v53;
                v164 = v53;
                if ( v53 == v55 )
                  goto LABEL_76;
                continue;
              }
              v99 = v97;
            }
            break;
          }
          IppDereferenceLocalAddress(v99);
          goto LABEL_156;
        }
LABEL_77:
        v62 = BestSourceAddressOnInterface;
        _InterlockedDecrement((volatile signed __int32 *)(v171 + 152));
        v63 = *(_QWORD *)v174;
        v153 = *(_QWORD *)v174;
        goto LABEL_78;
      }
      BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v41, a2, v40);
      v62 = BestSourceAddressOnInterface;
      if ( !BestSourceAddressOnInterface )
      {
        v63 = 0LL;
LABEL_78:
        v64 = (_QWORD *)v165;
        goto LABEL_79;
      }
    }
    BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v165, a2, v170);
    v107 = v165;
    if ( BestSourceAddressOnHost == BestSourceAddressOnInterface )
    {
      if ( v175 != v165 )
        *((_BYTE *)v13 + 24) |= 2u;
    }
    else
    {
      *((_BYTE *)v13 + 24) |= 1u;
    }
    if ( BestSourceAddressOnHost )
    {
      IppDereferenceLocalAddress(BestSourceAddressOnHost);
      v107 = v165;
    }
    v153 = BestSourceAddressOnInterface;
    IppGetInterfaceScopeZoneInline(v107, *(_DWORD *)(*(_QWORD *)(BestSourceAddressOnInterface + 16) + 8LL) >> 28);
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v175, v108);
    v62 = v63;
    if ( v110 != InterfaceScopeZoneInline )
    {
      IppDereferenceLocalAddress(v63);
      v64 = (_QWORD *)v165;
      v62 = BestSourceAddressOnInterface;
      v63 = 0LL;
      v153 = 0LL;
      v144 = 1;
    }
LABEL_79:
    if ( (dword_1C01E4FD4 & 0x200) != 0 )
    {
      if ( v63 )
        v119 = **(_QWORD **)(v63 + 16);
      else
        LODWORD(v119) = 0;
      if ( v62 )
        v120 = **(_QWORD **)(v62 + 16);
      else
        LODWORD(v120) = 0;
      IppLogSrcAddrLookupEvent(*v64, (_DWORD)a2, v120, v119, v175, (__int64)v64, *((_DWORD *)v13 + 6));
      v63 = v153;
    }
    if ( !v144 )
      break;
    IppReuseRouteInspectionContext(v13);
    *(_BYTE *)(v13[13] + 20LL) |= 2u;
    KeLowerIrql(v142);
  }
  if ( !v63 )
  {
    v15 = -1073741251;
    *(_QWORD *)&v14->Flags = 0LL;
    goto LABEL_16;
  }
  v65 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          a2,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL)) | 0x80000000;
  v183 = v65;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 768), &LockHandle);
  v66 = 0;
  if ( *(int *)(v12 + 776) >= 0 )
  {
    v67 = (_DWORD *)(v12 + 832);
    do
    {
      while ( *v67 )
        ;
      ++v66;
      v67 += 16;
    }
    while ( v66 <= *(_DWORD *)(v12 + 776) );
    v65 = v183;
  }
  *(_QWORD *)v186 = v13[2];
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v12 + 1168);
  *(_OWORD *)&v194.ChainHead = 0LL;
  v68 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 1168), v65, &v194);
  if ( v68 )
  {
    v69 = *(_QWORD *)v186;
    while ( 1 )
    {
      p_Signature = (__int64)&v68[-5].Signature;
      if ( !memcmp(v68[-4].Linkage.Blink, a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL))
        && v69 == *(_QWORD *)(p_Signature + 216)
        && v153 == *(_QWORD *)p_Signature
        && (*(_BYTE *)(p_Signature + 40) & 8) == 0 )
      {
        break;
      }
      v68 = RtlGetNextEntryHashTable(HashTable, &v194);
      if ( !v68 )
        goto LABEL_160;
    }
    _InterlockedIncrement((volatile signed __int32 *)(p_Signature + 136));
    *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *(_DWORD *)(v153 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v153);
    }
    else
    {
      v70 = *(_QWORD *)(v153 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v70
                                        + (unsigned int)(*(_DWORD *)(v70 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v70 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v70 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress(v153);
      }
    }
    if ( *(_DWORD *)(v12 + 20) != *(_DWORD *)(p_Signature + 24) )
    {
      v71 = v13[1];
      if ( *(_DWORD *)v71 == 1634496585 )
      {
        v103 = *(_QWORD *)(v71 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v103
                                          + (unsigned int)(*(_DWORD *)(v103 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v103 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v103 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v71 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v71 + 4));
      }
      v72 = v13[2];
      if ( v72 )
        _InterlockedIncrement((volatile signed __int32 *)(v72 + 32));
      v73 = *(_DWORD **)(p_Signature + 216);
      *(_DWORD *)(p_Signature + 40) ^= (*(_DWORD *)(p_Signature + 40) ^ *((_DWORD *)v13 + 6)) & 0xF;
      v74 = v13[2];
      v75 = v13[1];
      if ( v73 == (_DWORD *)v74 )
      {
        if ( v74 )
        {
          v191 = v13[2];
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v74 + 32), 0xFFFFFFFF) == 1 )
            IppFreeRoute(&v191);
        }
      }
      else
      {
        if ( v73 )
        {
          v121 = *(_DWORD *)(p_Signature + 208);
          if ( v121 )
          {
            if ( !*(_BYTE *)(p_Signature + 128) )
            {
              if ( !v73[29] && v121 > v73[30] )
              {
                --v73[33];
                ++*(_DWORD *)(*(_QWORD *)(p_Signature + 216) + 128LL);
              }
              *(_BYTE *)(p_Signature + 128) = 1;
            }
            v122 = *(_QWORD *)(p_Signature + 216);
            *(_BYTE *)(p_Signature + 129) = 0;
            --*(_DWORD *)(v122 + 124);
          }
          IppDereferenceRoute(*(_QWORD *)(p_Signature + 216));
        }
        *(_QWORD *)(p_Signature + 216) = v74;
        if ( v74 && *(_DWORD *)(p_Signature + 208) )
          ++*(_DWORD *)(v74 + 124);
        v123 = *(_QWORD *)(p_Signature + 216);
        if ( v123 )
          v124 = *(_QWORD *)(v123 + 144) == 0LL;
        else
          v124 = 0;
        *(_BYTE *)(p_Signature + 41) ^= (*(_BYTE *)(p_Signature + 41) ^ (16 * v124)) & 0x10;
      }
      if ( *(_QWORD *)(p_Signature + 224) == v75 )
      {
        if ( v75 )
        {
          if ( *(_DWORD *)v75 == 1634496585 )
          {
            if ( *(_DWORD *)(v75 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v75);
            }
            else
            {
              v104 = *(_QWORD *)(v75 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v104
                                                + (unsigned int)(*(_DWORD *)(v104 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v104 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v104 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress(v75);
              }
            }
          }
          else if ( *(_DWORD *)v75 == 1701736521 )
          {
            if ( *(_DWORD *)(v75 + 4) == 2 && (*(_BYTE *)(v75 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v75 + 8) + 308LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v75 + 8) + 336LL) + 56LL));
            }
            if ( *(int *)(v75 + 4) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v75 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v75);
          }
        }
        *(_DWORD *)(p_Signature + 24) = v166;
      }
      else
      {
        v125 = *(_DWORD **)(p_Signature + 224);
        v126 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v127 = (v126 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v126) >> 1)) >> 8;
        *(_DWORD *)(p_Signature + 144) = v127 - 2;
        if ( v125 )
        {
          if ( *v125 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v125);
          }
          else if ( *v125 == 1701736521 )
          {
            IppDereferenceNeighbor(v125);
          }
        }
        v148 = *(_DWORD *)(p_Signature + 40);
        LOBYTE(v148) = v148 & 0xCF;
        *(_QWORD *)(p_Signature + 224) = v75;
        *(_DWORD *)(p_Signature + 40) = v148;
        if ( v75 && *(_DWORD *)v75 == 1701736521 )
          *(_DWORD *)(p_Signature + 148) = *(_DWORD *)(*(_QWORD *)(v75 + 16) + 84LL);
        else
          *(_DWORD *)(p_Signature + 148) = 1500;
        *(_DWORD *)(p_Signature + 152) = 0;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(p_Signature + 160));
        *(_DWORD *)(p_Signature + 176) = 0;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Signature + 160));
        if ( *(_QWORD *)(p_Signature + 200) || *(_QWORD *)(p_Signature + 192) )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(p_Signature + 184));
          v128 = *(_QWORD *)(p_Signature + 200);
          if ( v128 )
            *(_DWORD *)(v128 + 4) = 0;
          v129 = *(_QWORD *)(p_Signature + 192);
          if ( v129 )
            *(_DWORD *)(v129 + 4) = 0;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Signature + 184));
        }
        *(_DWORD *)(p_Signature + 24) = v166;
        *(_DWORD *)(p_Signature + 32) = v127 - 1;
        _InterlockedIncrement((volatile signed __int32 *)(p_Signature + 28));
        IppMarkPathDirty(p_Signature);
        IppDeferUpdatePathOffloadState();
      }
    }
  }
  else
  {
LABEL_160:
    p_Signature = IppAllocatePathUnderLock(v12, *((unsigned int *)v13 + 6), a2, v153, v13[1], v13[2], v166);
    if ( !p_Signature )
    {
      v15 = -1073741670;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_QWORD *)&v14->Flags = 0LL;
      goto LABEL_16;
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_162:
  if ( v15 < 0 )
  {
    *(_QWORD *)&v14->Flags = 0LL;
    if ( p_Signature )
    {
      *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*(_DWORD *)(p_Signature + 136) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Signature + 136), 0xFFFFFFFF) == 1 )
      {
        v136 = *(_DWORD **)(p_Signature + 216);
        if ( v136 )
        {
          v137 = *(_DWORD *)(p_Signature + 208);
          if ( v137 )
          {
            if ( !*(_BYTE *)(p_Signature + 128) && !v136[29] && v137 > v136[30] )
              --v136[33];
            --*(_DWORD *)(*(_QWORD *)(p_Signature + 216) + 124LL);
          }
          IppDereferenceRoute(*(_QWORD *)(p_Signature + 216));
          *(_QWORD *)(p_Signature + 216) = 0LL;
        }
        v138 = *(_DWORD **)(p_Signature + 224);
        if ( v138 )
        {
          if ( *v138 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v138);
          }
          else if ( *v138 == 1701736521 )
          {
            IppDereferenceNeighbor(v138);
          }
          *(_QWORD *)(p_Signature + 224) = 0LL;
        }
        if ( *(_QWORD *)p_Signature )
          IppDereferenceLocalAddress(*(_QWORD *)p_Signature);
        v139 = *(void **)(p_Signature + 232);
        if ( v139 )
          ExFreePoolWithTag(v139, 0x676E7049u);
LABEL_334:
        FsbFree(p_Signature);
      }
    }
  }
  else
  {
    if ( v15 != 259 )
    {
LABEL_15:
      *(_QWORD *)&v14->Flags = p_Signature;
      goto LABEL_16;
    }
    if ( p_Signature )
    {
      v26 = *(_DWORD *)(p_Signature + 136) == 0;
      *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v26 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Signature + 136), 0xFFFFFFFF) == 1 )
      {
        v132 = *(_DWORD **)(p_Signature + 216);
        if ( v132 )
        {
          v133 = *(_DWORD *)(p_Signature + 208);
          if ( v133 )
          {
            if ( !*(_BYTE *)(p_Signature + 128) && !v132[29] && v133 > v132[30] )
              --v132[33];
            --*(_DWORD *)(*(_QWORD *)(p_Signature + 216) + 124LL);
          }
          IppDereferenceRoute(*(_QWORD *)(p_Signature + 216));
          *(_QWORD *)(p_Signature + 216) = 0LL;
        }
        v134 = *(_DWORD **)(p_Signature + 224);
        if ( v134 )
        {
          if ( *v134 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v134);
          }
          else if ( *v134 == 1701736521 )
          {
            IppDereferenceNeighbor(v134);
          }
          *(_QWORD *)(p_Signature + 224) = 0LL;
        }
        if ( *(_QWORD *)p_Signature )
          IppDereferenceLocalAddress(*(_QWORD *)p_Signature);
        v135 = *(void **)(p_Signature + 232);
        if ( v135 )
          ExFreePoolWithTag(v135, 0x676E7049u);
        goto LABEL_334;
      }
    }
  }
LABEL_16:
  if ( v142 != 0xFF )
    KeLowerIrql(v142);
  if ( *v13 )
    *((_BYTE *)v13 + 88) |= 2u;
  v27 = v13[1];
  if ( v27 )
  {
    if ( *(_DWORD *)v27 == 1634496585 )
    {
      if ( *(_DWORD *)(v27 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v13[1]);
      }
      else
      {
        v102 = *(_QWORD *)(v27 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v102
                                          + (unsigned int)(*(_DWORD *)(v102 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v102 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v102 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v27);
        }
      }
    }
    else if ( *(_DWORD *)v27 == 1701736521 )
    {
      if ( *(_DWORD *)(v27 + 4) == 2 && (*(_BYTE *)(v27 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v27 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v27 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v27);
    }
    v13[1] = 0LL;
  }
  v28 = v13[2];
  if ( v28 )
  {
    v192 = v13[2];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v192);
    v13[2] = 0LL;
  }
  *((_DWORD *)v13 + 6) = 0;
  return (unsigned int)v15;
}
