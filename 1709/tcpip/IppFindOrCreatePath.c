/*
 * XREFs of IppFindOrCreatePath @ 0x1C0081A20
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0014CA4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppEvaluateSortInformation @ 0x1C0025170 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C0027438 (IppGetAllBestRouteParameters.c)
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 *     IppRouteToDestination @ 0x1C016BBE0 (IppRouteToDestination.c)
 *     Ipv4SetAllPathParameters @ 0x1C0192160 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C019A840 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDeferUpdatePathOffloadState @ 0x1C0003924 (IppDeferUpdatePathOffloadState.c)
 *     IppMarkPathDirty @ 0x1C0003954 (IppMarkPathDirty.c)
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFreeRoute @ 0x1C0005F5C (IppFreeRoute.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppComputeCurrentTickCount @ 0x1C0018F70 (IppComputeCurrentTickCount.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0021748 (IppFindNextHopAtDpcHelper.c)
 *     IppUpdateBestSourceAddress @ 0x1C0026F70 (IppUpdateBestSourceAddress.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C002D270 (IppCleanupRouteListInLookupContext.c)
 *     IppAllocatePathUnderLock @ 0x1C00976B4 (IppAllocatePathUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppCleanupRouteInspectionContext @ 0x1C01691E4 (IppCleanupRouteInspectionContext.c)
 *     IppGetNextHopFromPath @ 0x1C016A51C (IppGetNextHopFromPath.c)
 *     IppLogRouteLookupEvent @ 0x1C016AE64 (IppLogRouteLookupEvent.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C016B3F8 (IppLogSrcAddrLookupEvent.c)
 *     IppReuseRouteInspectionContext @ 0x1C016BB80 (IppReuseRouteInspectionContext.c)
 *     WPP_SF__IPV4_qd @ 0x1C016D61C (WPP_SF__IPV4_qd.c)
 *     WPP_SF__IPV6_qd @ 0x1C016D680 (WPP_SF__IPV6_qd.c)
 */

__int64 __fastcall IppFindOrCreatePath(
        __int64 a1,
        IN6_ADDR *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 *a10)
{
  __int64 v10; // r15
  unsigned int v11; // ebx
  _QWORD *v13; // rsi
  __int64 v14; // r13
  int v15; // r14d
  __int64 p_Signature; // rdi
  size_t v17; // r15
  unsigned int v18; // edi
  volatile signed __int32 *v19; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v21; // rcx
  int v22; // edx
  int v23; // r8d
  __int64 v24; // r9
  bool v25; // zf
  __int64 *v26; // rbx
  __int64 v27; // r8
  __int64 v28; // rax
  char v30; // al
  __int64 v31; // rax
  int v32; // eax
  bool v33; // zf
  KIRQL v34; // al
  __int64 v35; // rcx
  __int64 v36; // rax
  _QWORD *v37; // r12
  int **v38; // r15
  __int64 v39; // rdx
  __int64 v40; // r8
  int *v41; // rcx
  _DWORD **v42; // rdx
  _QWORD *v43; // rcx
  __int64 v44; // rcx
  IN6_ADDR *v45; // r12
  char *v46; // r10
  __int64 v47; // r11
  char *v48; // rbx
  unsigned int v49; // edx
  char *v50; // r9
  unsigned int v51; // r15d
  IN6_ADDR *v52; // r8
  UCHAR v53; // cl
  char v54; // al
  char *v55; // rax
  __int64 v56; // rax
  __int64 v57; // r12
  _QWORD *v58; // rsi
  int *v59; // rbx
  _QWORD *v60; // r12
  __int64 v61; // rdx
  int v62; // eax
  __int64 v63; // r9
  int v64; // r8d
  int v65; // eax
  _DWORD *v66; // rax
  __int64 v67; // rcx
  int v68; // r14d
  IN6_ADDR *v69; // r12
  char *v70; // r13
  KIRQL v71; // r14
  char *v72; // r10
  __int64 v73; // r11
  unsigned int v74; // edx
  char *v75; // r9
  unsigned int v76; // r15d
  IN6_ADDR *v77; // r8
  UCHAR v78; // cl
  char v79; // al
  __int64 v80; // rax
  int v81; // r13d
  __int64 v82; // r14
  int v83; // ebx
  PRTL_AVL_TABLE *v84; // r15
  PRTL_AVL_TABLE *v85; // rcx
  PRTL_AVL_TABLE v86; // rax
  __int64 v87; // r8
  __int64 v88; // r15
  __int64 v89; // r12
  int v90; // eax
  __int64 v91; // r12
  __int64 v92; // r15
  IN6_ADDR *v93; // r15
  unsigned int v94; // edi
  int v95; // edx
  _DWORD *v96; // rcx
  __int64 v97; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v98; // rax
  __int64 v99; // r8
  __int64 v100; // rax
  __int64 v101; // r8
  __int64 v102; // rax
  _DWORD *v103; // rax
  __int64 v104; // rbx
  __int64 v105; // r15
  __int64 v106; // r8
  __int64 v107; // r8
  IN6_ADDR *v108; // r12
  __int64 v109; // rcx
  int v110; // r15d
  int v111; // edx
  int v112; // eax
  char *v113; // r10
  __int64 v114; // r11
  char *v115; // r13
  unsigned int v116; // edx
  char *v117; // r9
  unsigned int v118; // r15d
  IN6_ADDR *v119; // r8
  UCHAR v120; // cl
  char v121; // al
  char *v122; // rax
  __int64 v123; // rax
  int *v124; // r12
  int *v125; // rsi
  int *v126; // rdi
  int *v127; // r14
  __int64 v128; // rdx
  int v129; // eax
  int *v130; // r9
  int v131; // r8d
  int v132; // eax
  _DWORD *v133; // rax
  __int64 v134; // rcx
  int v135; // r14d
  IN6_ADDR *v136; // r15
  char *v137; // r12
  KIRQL v138; // r13
  char *v139; // r10
  __int64 v140; // r11
  unsigned int v141; // edx
  char *v142; // r9
  unsigned int v143; // r14d
  IN6_ADDR *v144; // r8
  UCHAR v145; // cl
  char v146; // al
  __int64 v147; // rax
  int v148; // r14d
  __int64 v149; // r13
  int v150; // ebx
  PRTL_AVL_TABLE *v151; // r15
  PRTL_AVL_TABLE *v152; // rcx
  PRTL_AVL_TABLE v153; // rax
  __int64 v154; // r8
  __int64 v155; // r15
  __int64 v156; // r12
  int updated; // eax
  __int64 v158; // rcx
  __int64 v159; // rcx
  int v160; // edx
  int v161; // eax
  __int64 v162; // rcx
  volatile signed __int32 *v163; // r15
  __int64 v164; // rcx
  int v165; // r15d
  int v166; // ecx
  int v167; // edx
  char *v168; // r10
  __int64 v169; // r11
  char *v170; // r12
  unsigned int v171; // edx
  char *v172; // r9
  unsigned int v173; // r15d
  IN6_ADDR *v174; // r8
  UCHAR v175; // cl
  char v176; // al
  char *v177; // rax
  __int64 v178; // rax
  int v179; // r14d
  int v180; // r12d
  PRTL_AVL_TABLE *v181; // r15
  PRTL_AVL_TABLE *v182; // rcx
  PRTL_AVL_TABLE v183; // rax
  __int64 v184; // r8
  _DWORD *NextHopFromPath; // r14
  __int64 v186; // r9
  _BYTE *v187; // rcx
  __int64 v188; // rdx
  __int64 v189; // rax
  _DWORD *v190; // rax
  unsigned int v191; // ecx
  _DWORD *v192; // rcx
  void *v193; // rcx
  char *v194; // rax
  char *v195; // rax
  char *v196; // r12
  __int64 v197; // rcx
  char *v198; // rax
  char *v199; // r12
  __int64 v200; // rcx
  __int64 v201; // r9
  __int64 v202; // r8
  unsigned int v203; // ecx
  __int64 v204; // rax
  __int64 v205; // rax
  bool v206; // cl
  _DWORD *v207; // rcx
  __int64 v208; // rdx
  unsigned __int64 v209; // r12
  __int64 v210; // rax
  __int64 v211; // rax
  struct _IO_WORKITEM *v212; // rcx
  int v213; // eax
  int v214; // eax
  _DWORD *v215; // rax
  unsigned int v216; // ecx
  _DWORD *v217; // rcx
  void *v218; // rcx
  _DWORD *v219; // rax
  unsigned int v220; // ecx
  _DWORD *v221; // rcx
  void *v222; // rcx
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  size_t v224; // [rsp+38h] [rbp-C8h]
  KIRQL v225; // [rsp+50h] [rbp-B0h]
  KIRQL v226; // [rsp+50h] [rbp-B0h]
  KIRQL v227; // [rsp+50h] [rbp-B0h]
  KIRQL v228; // [rsp+51h] [rbp-AFh]
  KIRQL v229; // [rsp+52h] [rbp-AEh]
  char v230; // [rsp+52h] [rbp-AEh]
  int NextHopAtDpcHelper; // [rsp+54h] [rbp-ACh]
  int v233; // [rsp+60h] [rbp-A0h]
  int v234; // [rsp+60h] [rbp-A0h]
  int v235; // [rsp+60h] [rbp-A0h]
  int v236; // [rsp+60h] [rbp-A0h]
  int v238; // [rsp+64h] [rbp-9Ch]
  KIRQL v239; // [rsp+68h] [rbp-98h]
  int v240; // [rsp+70h] [rbp-90h]
  int *v241; // [rsp+70h] [rbp-90h]
  int Size; // [rsp+78h] [rbp-88h]
  int Sizea; // [rsp+78h] [rbp-88h]
  int Sizeb; // [rsp+78h] [rbp-88h]
  unsigned int Sizec; // [rsp+78h] [rbp-88h]
  unsigned int Sized; // [rsp+78h] [rbp-88h]
  _QWORD *v247; // [rsp+80h] [rbp-80h]
  int *v248; // [rsp+80h] [rbp-80h]
  char *v249; // [rsp+80h] [rbp-80h]
  unsigned int LockArray_high; // [rsp+88h] [rbp-78h]
  __int64 v251; // [rsp+88h] [rbp-78h]
  IN6_ADDR *v252; // [rsp+88h] [rbp-78h]
  int v253[2]; // [rsp+88h] [rbp-78h]
  int v254; // [rsp+8Ch] [rbp-74h]
  int v255; // [rsp+90h] [rbp-70h]
  int v256; // [rsp+90h] [rbp-70h]
  unsigned int FreeRoutine; // [rsp+90h] [rbp-70h]
  int v258[2]; // [rsp+98h] [rbp-68h]
  int v259[2]; // [rsp+98h] [rbp-68h]
  int v260; // [rsp+9Ch] [rbp-64h]
  int *v261; // [rsp+A0h] [rbp-60h]
  _DWORD **v262; // [rsp+A8h] [rbp-58h]
  __int64 v263; // [rsp+B0h] [rbp-50h]
  int v264; // [rsp+B8h] [rbp-48h]
  int v265; // [rsp+BCh] [rbp-44h]
  int v266; // [rsp+BCh] [rbp-44h]
  size_t v267; // [rsp+C0h] [rbp-40h]
  int v269[2]; // [rsp+E0h] [rbp-20h]
  int v270; // [rsp+E4h] [rbp-1Ch]
  int v271; // [rsp+E4h] [rbp-1Ch]
  _QWORD *v272; // [rsp+E8h] [rbp-18h]
  int v274[2]; // [rsp+F8h] [rbp-8h] BYREF
  int v275[2]; // [rsp+100h] [rbp+0h] BYREF
  int v276; // [rsp+108h] [rbp+8h] BYREF
  int v277; // [rsp+10Ch] [rbp+Ch] BYREF
  int v278; // [rsp+110h] [rbp+10h] BYREF
  int v279; // [rsp+114h] [rbp+14h] BYREF
  int v280; // [rsp+118h] [rbp+18h] BYREF
  int v281; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v282; // [rsp+120h] [rbp+20h] BYREF
  int v283; // [rsp+124h] [rbp+24h] BYREF
  unsigned int v284; // [rsp+128h] [rbp+28h]
  int v285; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v286[2]; // [rsp+130h] [rbp+30h] BYREF
  int v287[2]; // [rsp+138h] [rbp+38h] BYREF
  int v288[2]; // [rsp+140h] [rbp+40h] BYREF
  int v289; // [rsp+148h] [rbp+48h] BYREF
  int *v290; // [rsp+150h] [rbp+50h]
  int v291; // [rsp+158h] [rbp+58h]
  int v292; // [rsp+15Ch] [rbp+5Ch]
  int v293; // [rsp+160h] [rbp+60h]
  int v294; // [rsp+164h] [rbp+64h]
  int v295; // [rsp+168h] [rbp+68h]
  int v296[2]; // [rsp+170h] [rbp+70h]
  __int64 v297; // [rsp+178h] [rbp+78h] BYREF
  __int64 v298; // [rsp+180h] [rbp+80h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v299; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A0h] [rbp+A0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v302; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v303; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v304; // [rsp+200h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v305; // [rsp+218h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v306; // [rsp+230h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v307; // [rsp+248h] [rbp+148h] BYREF
  struct _KLOCK_QUEUE_HANDLE v308; // [rsp+260h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v309; // [rsp+278h] [rbp+178h] BYREF
  struct _KLOCK_QUEUE_HANDLE v310; // [rsp+290h] [rbp+190h] BYREF
  struct _KLOCK_QUEUE_HANDLE v311; // [rsp+2A8h] [rbp+1A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v312; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD P[14]; // [rsp+2E0h] [rbp+1E0h] BYREF
  IN6_ADDR v314; // [rsp+350h] [rbp+250h] BYREF
  IN6_ADDR v315; // [rsp+360h] [rbp+260h] BYREF
  IN6_ADDR v316; // [rsp+370h] [rbp+270h] BYREF
  IN6_ADDR v317; // [rsp+380h] [rbp+280h] BYREF
  IN6_ADDR v318; // [rsp+390h] [rbp+290h] BYREF
  ULONG RestartKey[8]; // [rsp+3A0h] [rbp+2A0h] BYREF
  ULONG v320[8]; // [rsp+3C0h] [rbp+2C0h] BYREF
  ULONG v321[8]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _QWORD v322[16]; // [rsp+400h] [rbp+300h] BYREF

  v10 = *(_QWORD *)(a1 + 40);
  v11 = a3;
  v13 = a9;
  v14 = a1;
  v15 = 0;
  v272 = a9;
  p_Signature = 0LL;
  v290 = (int *)v10;
  NextHopAtDpcHelper = 0;
  v228 = -1;
  v267 = 0LL;
  memset(P, 0, sizeof(P));
  LOWORD(v322[0]) = 0;
  memset(&v322[1], 0, 0x70uLL);
  v264 = *(_DWORD *)(v14 + 20);
  if ( !a9 )
  {
    BYTE4(v322[2]) |= 4u;
    LOBYTE(P[11]) |= 1u;
    v13 = P;
    P[13] = v322;
    LOWORD(v322[0]) = -1;
    v322[4] = &v322[3];
    v322[3] = &v322[3];
    LODWORD(v322[2]) = -1;
    v272 = P;
    v17 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
    v18 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v17) | 0x80000000;
    v229 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = (volatile signed __int32 *)(v14 + 768 + (((LockArray_high & *(_DWORD *)(v14 + 776)) + 1LL) << 6));
    _InterlockedIncrement(v19);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v14 + 768)) )
    {
      _InterlockedDecrement(v19);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 768), &v302);
      _InterlockedIncrement(v19);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v302);
    }
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), v18, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        p_Signature = (__int64)&NextEntryHashTable[-5].Signature;
        v267 = (size_t)&NextEntryHashTable[-5].Signature;
        if ( memcmp(NextEntryHashTable[-4].Linkage.Blink, a2, v17) )
          goto LABEL_34;
        v21 = *(_QWORD *)p_Signature;
        v22 = *(_DWORD *)(v14 + 20);
        v23 = *(_DWORD *)(p_Signature + 24);
        v24 = *(_QWORD *)(*(_QWORD *)p_Signature + 8LL);
        if ( (*(_BYTE *)(p_Signature + 41) & 2) != 0 )
          goto LABEL_34;
        if ( !a5 )
          break;
        v25 = a5 == v21;
LABEL_9:
        if ( v25 && v22 == v23 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(p_Signature + 136));
          *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          goto LABEL_12;
        }
LABEL_34:
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), &Context);
        if ( !NextEntryHashTable )
          goto LABEL_35;
      }
      v30 = *(_BYTE *)(p_Signature + 40);
      if ( (v30 & 1) != 0 && v22 == v23 )
        goto LABEL_34;
      if ( a4 )
      {
        v33 = a4 == v24;
      }
      else
      {
        if ( (v30 & 2) != 0 && v22 == v23 )
          goto LABEL_34;
        if ( (v11 & 0xFFFFFFF) == 0 )
        {
          if ( (v30 & 4) != 0 && v22 == v23 )
            goto LABEL_34;
LABEL_32:
          v25 = (*(_BYTE *)(v21 + 56) & 1) == 0;
          goto LABEL_9;
        }
        v31 = v11 >> 28;
        if ( (unsigned int)v31 <= 1 )
        {
          v32 = *(_DWORD *)(v24 + 8);
        }
        else if ( (unsigned int)v31 < 0xE )
        {
          v32 = *(_DWORD *)(v24 + 4 * v31 + 768) & 0xFFFFFFF;
        }
        else
        {
          v32 = **(_DWORD **)v24;
        }
        v33 = (v11 & 0xFFFFFFF) == v32;
      }
      if ( !v33 )
        goto LABEL_34;
      goto LABEL_32;
    }
LABEL_35:
    p_Signature = 0LL;
    v267 = 0LL;
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v14 + 776)) + 1LL) << 6)
                                                    + v14
                                                    + 768));
    KeLowerIrql(v229);
    if ( !p_Signature )
    {
      v15 = 0;
      goto LABEL_38;
    }
    v26 = a10;
    *a10 = p_Signature;
    if ( (dword_1C01F6F34 & 0x200) != 0 )
    {
      NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(p_Signature);
      if ( a5 )
        v186 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v186) = 0;
      IppLogRouteLookupEvent(
        v14,
        (unsigned int)"IppFindPath",
        (_DWORD)a2,
        v186,
        a4,
        (__int64)NextHopFromPath,
        0,
        *(_DWORD *)(p_Signature + 40) & 7,
        0);
      if ( NextHopFromPath )
      {
        if ( *NextHopFromPath == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)NextHopFromPath);
          v15 = 0;
          goto LABEL_15;
        }
        if ( *NextHopFromPath == 1701736521 )
          IppDereferenceNeighbor((__int64)NextHopFromPath);
      }
    }
    v15 = 0;
LABEL_15:
    *v26 = p_Signature;
    goto LABEL_16;
  }
  while ( 1 )
  {
LABEL_38:
    v34 = KfRaiseIrql(2u);
    v35 = v13[13];
    v228 = v34;
    v36 = v35 + 24;
    if ( *(_QWORD *)v36 == v36 )
    {
      v37 = v13 + 2;
      v38 = (int **)(v13 + 1);
      LOBYTE(DeleteCount) = (*(_BYTE *)(v35 + 20) & 2) == 0;
      NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                             v14,
                             a4,
                             a2,
                             v11,
                             a5,
                             DeleteCount,
                             0LL,
                             v13 + 1,
                             v13 + 2,
                             (_DWORD *)v13 + 6);
      v15 = NextHopAtDpcHelper;
      if ( NextHopAtDpcHelper < 0 )
      {
        if ( v290 == &Ipv4Global )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            if ( a4 )
              v213 = *(_DWORD *)(a4 + 8);
            else
              v213 = -1;
            WPP_SF__IPV4_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), v39, v40, a2, a5, v213);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          if ( a4 )
            v214 = *(_DWORD *)(a4 + 8);
          else
            v214 = -1;
          WPP_SF__IPV6_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), v39, v40, a2, a5, v214);
        }
        goto LABEL_122;
      }
    }
    else
    {
      v187 = *(_BYTE **)v36;
      if ( *(_QWORD *)(*(_QWORD *)v36 + 8LL) != v36
        || (v188 = *(_QWORD *)v187, *(_BYTE **)(*(_QWORD *)v187 + 8LL) != v187) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v36 = v188;
      v37 = v13 + 2;
      *(_QWORD *)(v188 + 8) = v36;
      v38 = (int **)(v13 + 1);
      --*(_DWORD *)(v13[13] + 40LL);
      v13[2] = *((_QWORD *)v187 + 2);
      v13[1] = *((_QWORD *)v187 + 3);
      if ( (v187[40] & 2) == 0 )
      {
        v189 = v13[13];
        *(_OWORD *)(v189 + 48) = *((_OWORD *)v187 + 3);
        *(_OWORD *)(v189 + 64) = *((_OWORD *)v187 + 4);
        *(_OWORD *)(v189 + 80) = *((_OWORD *)v187 + 5);
        *(_OWORD *)(v189 + 96) = *((_OWORD *)v187 + 6);
        *(_QWORD *)(v189 + 112) = *((_QWORD *)v187 + 14);
      }
      if ( (v187[40] & 1) != 0 )
        ExFreePoolWithTag(v187, 0);
    }
    if ( !*v13 || *(_QWORD *)(*v13 + 216LL) != *v37 )
      break;
    IppReuseRouteInspectionContext(v13);
    KeLowerIrql(v228);
    if ( p_Signature )
    {
      *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*(_DWORD *)(p_Signature + 136) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Signature + 136), 0xFFFFFFFF) == 1 )
      {
        v190 = *(_DWORD **)(p_Signature + 216);
        if ( v190 )
        {
          v191 = *(_DWORD *)(p_Signature + 208);
          if ( v191 )
          {
            if ( !*(_BYTE *)(p_Signature + 128) && !v190[29] && v191 > v190[30] )
              --v190[33];
            --*(_DWORD *)(*(_QWORD *)(p_Signature + 216) + 124LL);
          }
          IppDereferenceRoute(*(_QWORD *)(p_Signature + 216));
          *(_QWORD *)(p_Signature + 216) = 0LL;
        }
        v192 = *(_DWORD **)(p_Signature + 224);
        if ( v192 )
        {
          if ( *v192 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v192);
          }
          else if ( *v192 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v192);
          }
          *(_QWORD *)(p_Signature + 224) = 0LL;
        }
        if ( *(_QWORD *)p_Signature )
          IppDereferenceLocalAddress(*(_QWORD *)p_Signature);
        v193 = *(void **)(p_Signature + 232);
        if ( v193 )
          ExFreePoolWithTag(v193, 0x676E7049u);
        FsbFree(p_Signature);
      }
      p_Signature = 0LL;
      v267 = 0LL;
    }
  }
  if ( p_Signature )
    goto LABEL_122;
  v41 = *v38;
  v42 = (_DWORD **)a4;
  v230 = 0;
  v251 = a5;
  v262 = (_DWORD **)a4;
  v261 = *v38;
  if ( **v38 == 1634496585 && v41[6] == 4 )
  {
    v42 = (_DWORD **)*((_QWORD *)v41 + 1);
    v262 = v42;
  }
  v43 = (_QWORD *)*((_QWORD *)v41 + 1);
  v263 = (__int64)v43;
  if ( a5 )
  {
    v107 = *(_QWORD *)(a5 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v107
                                      + (unsigned int)(*(_DWORD *)(v107 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v107 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v107 + 24), 2uLL);
    goto LABEL_172;
  }
  if ( v42 )
  {
    v163 = (volatile signed __int32 *)(v42 + 48);
    v227 = KfRaiseIrql(2u);
    _InterlockedIncrement(v163 + 2);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v163) )
    {
      _InterlockedDecrement(v163 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v163, &v303);
      _InterlockedIncrement(v163 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v303);
    }
    v164 = *((_QWORD *)*v262 + 5);
    v165 = *(unsigned __int16 *)(*(_QWORD *)(v164 + 16) + 6LL);
    *(_QWORD *)v286 = 0LL;
    v285 = 0;
    v289 = 0;
    Sizeb = v165;
    v236 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v164 + 168))(a2);
    v252 = a2;
    if ( v165 != 16 )
    {
      v166 = *(_DWORD *)a2->u.Byte;
      v167 = *(_DWORD *)a2->u.Byte >> 8;
      v314 = in6addr_v4mappedprefix;
      v314.u.Byte[12] = v166;
      v314.u.Byte[14] = BYTE2(v166);
      v294 = v166;
      v314.u.Byte[15] = HIBYTE(v166);
      v252 = &v314;
      v314.u.Byte[13] = v167;
    }
    v239 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01F3008);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C01F3008);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v304);
      _InterlockedIncrement(&dword_1C01F3008);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v304);
    }
    if ( !dword_1C01F3010 )
      goto LABEL_361;
    v168 = (char *)Src;
    v169 = (unsigned int)dword_1C01F3010;
    v170 = 0LL;
    do
    {
      v171 = *((_DWORD *)v168 + 4);
      v172 = v168;
      v173 = v171;
      v174 = v252;
      if ( v171 <= 8 )
      {
LABEL_286:
        if ( (!v171 || v174->u.Byte[0] >> (8 - v171) == (unsigned __int8)*v172 >> (8 - v171))
          && (!v170 || *((_DWORD *)v170 + 4) < v173) )
        {
          v170 = v168;
        }
      }
      else
      {
        while ( 1 )
        {
          v175 = v174->u.Byte[0];
          v174 = (IN6_ADDR *)((char *)v174 + 1);
          v176 = *v172++;
          if ( v175 != v176 )
            break;
          v171 -= 8;
          if ( v171 <= 8 )
            goto LABEL_286;
        }
      }
      v168 += 28;
      --v169;
    }
    while ( v169 );
    v177 = v170;
    if ( !v170 )
LABEL_361:
      v177 = (char *)&NullPrefixPolicy;
    v178 = *(_QWORD *)(v177 + 20);
    _InterlockedDecrement(&dword_1C01F3008);
    v254 = HIDWORD(v178);
    KeLowerIrql(v239);
    memset(RestartKey, 0, sizeof(RestartKey));
    v179 = v254;
    v180 = Sizeb;
    v181 = (PRTL_AVL_TABLE *)(v262 + 75);
    do
    {
      if ( v262[76] )
      {
        v182 = *(PRTL_AVL_TABLE **)&RestartKey[2];
        if ( !*(_QWORD *)&RestartKey[2] )
          v182 = (PRTL_AVL_TABLE *)*v181;
        if ( v182 == v181 )
        {
          v183 = 0LL;
          v182 = 0LL;
        }
        else
        {
          v183 = *v182;
        }
        *(_QWORD *)&RestartKey[2] = v183;
      }
      else
      {
        Sizec = (unsigned int)(*v181)->FreeRoutine;
        *(_QWORD *)v253 = LODWORD((*v181)->AllocateRoutine);
        v194 = (char *)RtlEnumerateGenericTableLikeADirectory(
                         *v181,
                         0LL,
                         0LL,
                         1u,
                         (PVOID *)&RestartKey[2],
                         RestartKey,
                         (char *)&RestartKey[4] - *(_QWORD *)v253);
        v249 = v194;
        if ( !v194 )
          break;
        memmove(&RestartKey[4], &v194[*(_QWORD *)v253], Sizec);
        v182 = (PRTL_AVL_TABLE *)(v249 - 32);
      }
      if ( !v182 )
        break;
      LODWORD(v224) = v180;
    }
    while ( (unsigned int)IppUpdateBestSourceAddress(
                            (__int64)(v182 - 9),
                            (__int64 *)v286,
                            (unsigned int *)&v289,
                            &v285,
                            a2,
                            v236,
                            v179,
                            v224,
                            (__int64)v262,
                            v261) != 1 );
    v11 = a3;
    p_Signature = v267;
    v13 = v272;
    v14 = a1;
    v15 = NextHopAtDpcHelper;
    v91 = 0LL;
    if ( *(_QWORD *)v286 )
    {
      v184 = *(_QWORD *)(*(_QWORD *)v286 + 32LL);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v184
                                        + (unsigned int)(*(_DWORD *)(v184 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v184 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v184 + 24), 2uLL);
    }
    _InterlockedDecrement((volatile signed __int32 *)v262 + 98);
    KeLowerIrql(v227);
    v92 = *(_QWORD *)v286;
    v251 = *(_QWORD *)v286;
    if ( !*(_QWORD *)v286 )
      goto LABEL_110;
LABEL_172:
    v108 = a2;
    *(_QWORD *)v274 = 0LL;
    v279 = 0;
    v241 = *(int **)v263;
    v278 = 0;
    v109 = *((_QWORD *)v241 + 5);
    v110 = *(unsigned __int16 *)(*(_QWORD *)(v109 + 16) + 6LL);
    v266 = v110;
    v256 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v109 + 168))(a2);
    if ( v110 != 16 )
    {
      v108 = &v315;
      v315 = in6addr_v4mappedprefix;
      v111 = *(_DWORD *)a2->u.Byte >> 8;
      v112 = HIWORD(*(_DWORD *)a2->u.Byte);
      v293 = *(_DWORD *)a2->u.Byte;
      v315.u.Byte[12] = v293;
      v315.u.Byte[15] = HIBYTE(v293);
      v315.u.Byte[13] = v111;
      v315.u.Byte[14] = v112;
    }
    v226 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01F3008);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C01F3008);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v305);
      _InterlockedIncrement(&dword_1C01F3008);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v305);
    }
    if ( !dword_1C01F3010 )
      goto LABEL_364;
    v113 = (char *)Src;
    v114 = (unsigned int)dword_1C01F3010;
    v115 = 0LL;
    do
    {
      v116 = *((_DWORD *)v113 + 4);
      v117 = v113;
      v118 = v116;
      v119 = v108;
      if ( v116 <= 8 )
      {
LABEL_181:
        if ( (!v116 || v119->u.Byte[0] >> (8 - v116) == (unsigned __int8)*v117 >> (8 - v116))
          && (!v115 || *((_DWORD *)v115 + 4) < v118) )
        {
          v115 = v113;
        }
      }
      else
      {
        while ( 1 )
        {
          v120 = v119->u.Byte[0];
          v119 = (IN6_ADDR *)((char *)v119 + 1);
          v121 = *v117++;
          if ( v120 != v121 )
            break;
          v116 -= 8;
          if ( v116 <= 8 )
            goto LABEL_181;
        }
      }
      v113 += 28;
      --v114;
    }
    while ( v114 );
    v122 = v115;
    v14 = a1;
    if ( !v122 )
LABEL_364:
      v122 = (char *)&NullPrefixPolicy;
    v123 = *(_QWORD *)(v122 + 20);
    _InterlockedDecrement(&dword_1C01F3008);
    v271 = HIDWORD(v123);
    KeLowerIrql(v226);
    v124 = v241;
    _InterlockedIncrement(v241 + 38);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v241 + 18) )
    {
      _InterlockedDecrement(v241 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v241 + 18, &v306);
      _InterlockedIncrement(v241 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v306);
    }
    v248 = (int *)*((_QWORD *)v241 + 20);
    if ( v248 == v241 + 40 )
      goto LABEL_236;
    v125 = v261;
    v126 = (int *)*((_QWORD *)v241 + 20);
    while ( 2 )
    {
      v127 = v126 - 42;
      v128 = *(_QWORD *)(**((_QWORD **)v125 + 1) + 40LL);
      if ( *(_QWORD *)(*((_QWORD *)v126 - 21) + 40LL) == v128 )
      {
        v129 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v128 + 168))(a2);
        v130 = (int *)*((_QWORD *)v125 + 1);
        if ( v129 <= 1 )
          v131 = v130[2];
        else
          v131 = v129 < 14 ? v130[v129 + 192] & 0xFFFFFFF : **(_DWORD **)v130;
        if ( v129 <= 1 )
          v132 = v127[2];
        else
          v132 = v129 < 14 ? v127[v129 + 192] & 0xFFFFFFF : **(_DWORD **)v127;
        if ( v132 == v131 && (v127 == v130 || (v127[100] & 0x30) != 0) )
        {
          _InterlockedIncrement(v127 + 98);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v127 + 48) )
          {
            _InterlockedDecrement(v127 + 98);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v127 + 48, &v307);
            _InterlockedIncrement(v127 + 98);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v307);
          }
          v133 = *(_DWORD **)v127;
          *(_QWORD *)v287 = 0LL;
          v276 = 0;
          v277 = 0;
          v134 = *((_QWORD *)v133 + 5);
          v135 = *(unsigned __int16 *)(*(_QWORD *)(v134 + 16) + 6LL);
          Sizea = v135;
          v234 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v134 + 168))(a2);
          v136 = a2;
          v137 = 0LL;
          if ( v135 != 16 )
          {
            v136 = &v316;
            v291 = *(_DWORD *)a2->u.Byte;
            v316 = in6addr_v4mappedprefix;
            *(_DWORD *)&v316.u.Word[6] = v291;
          }
          v138 = KfRaiseIrql(2u);
          _InterlockedIncrement(&dword_1C01F3008);
          if ( !KeTestSpinLock(&PrefixPolicyTable) )
          {
            _InterlockedDecrement(&dword_1C01F3008);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v308);
            _InterlockedIncrement(&dword_1C01F3008);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v308);
          }
          if ( !dword_1C01F3010 )
            goto LABEL_367;
          v139 = (char *)Src;
          v140 = (unsigned int)dword_1C01F3010;
          do
          {
            v141 = *((_DWORD *)v139 + 4);
            v142 = v139;
            v143 = v141;
            v144 = v136;
            if ( v141 <= 8 )
            {
LABEL_212:
              if ( (!v141 || v144->u.Byte[0] >> (8 - v141) == (unsigned __int8)*v142 >> (8 - v141))
                && (!v137 || *((_DWORD *)v137 + 4) < v143) )
              {
                v137 = v139;
              }
            }
            else
            {
              while ( 1 )
              {
                v145 = v144->u.Byte[0];
                v144 = (IN6_ADDR *)((char *)v144 + 1);
                v146 = *v142++;
                if ( v145 != v146 )
                  break;
                v141 -= 8;
                if ( v141 <= 8 )
                  goto LABEL_212;
              }
            }
            v139 += 28;
            --v140;
          }
          while ( v140 );
          if ( !v137 )
LABEL_367:
            v137 = (char *)&NullPrefixPolicy;
          v147 = *(_QWORD *)(v137 + 20);
          _InterlockedDecrement(&dword_1C01F3008);
          v260 = HIDWORD(v147);
          KeLowerIrql(v138);
          memset(v320, 0, sizeof(v320));
          v148 = v260;
          v149 = (__int64)(v126 - 42);
          v150 = Sizea;
          v151 = (PRTL_AVL_TABLE *)(v126 + 108);
          do
          {
            if ( *((_QWORD *)v126 + 55) )
            {
              v152 = *(PRTL_AVL_TABLE **)&v320[2];
              if ( !*(_QWORD *)&v320[2] )
                v152 = (PRTL_AVL_TABLE *)*v151;
              if ( v152 == v151 )
              {
                v153 = 0LL;
                v152 = 0LL;
              }
              else
              {
                v153 = *v152;
              }
              *(_QWORD *)&v320[2] = v153;
            }
            else
            {
              Sized = (unsigned int)(*v151)->FreeRoutine;
              *(_QWORD *)v259 = LODWORD((*v151)->AllocateRoutine);
              v195 = (char *)RtlEnumerateGenericTableLikeADirectory(
                               *v151,
                               0LL,
                               0LL,
                               1u,
                               (PVOID *)&v320[2],
                               v320,
                               (char *)&v320[4] - *(_QWORD *)v259);
              v196 = v195;
              if ( !v195 )
                break;
              memmove(&v320[4], &v195[*(_QWORD *)v259], Sized);
              v152 = (PRTL_AVL_TABLE *)(v196 - 32);
            }
            if ( !v152 )
              break;
            LODWORD(v224) = v150;
          }
          while ( (unsigned int)IppUpdateBestSourceAddress(
                                  (__int64)(v152 - 9),
                                  (__int64 *)v287,
                                  (unsigned int *)&v277,
                                  &v276,
                                  a2,
                                  v234,
                                  v148,
                                  v224,
                                  v149,
                                  v261) != 1 );
          v126 = v248;
          if ( *(_QWORD *)v287 )
          {
            v154 = *(_QWORD *)(*(_QWORD *)v287 + 32LL);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v154
                                              + (unsigned int)(*(_DWORD *)(v154 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v154 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v154 + 24), 2uLL);
          }
          _InterlockedDecrement((volatile signed __int32 *)(v149 + 392));
          v155 = *(_QWORD *)v287;
          v125 = v261;
          if ( !*(_QWORD *)v287 )
          {
            v124 = v241;
            goto LABEL_234;
          }
          v156 = *(_QWORD *)v274;
          LODWORD(v224) = v266;
          updated = IppUpdateBestSourceAddress(
                      *(__int64 *)v287,
                      (__int64 *)v274,
                      (unsigned int *)&v279,
                      &v278,
                      a2,
                      v256,
                      v271,
                      v224,
                      v263,
                      v261);
          v235 = updated;
          if ( *(_QWORD *)v274 == v155 )
          {
            if ( !v156 )
            {
LABEL_233:
              v124 = v241;
              if ( updated == 1 )
                goto LABEL_235;
              goto LABEL_234;
            }
            v197 = v156;
          }
          else
          {
            v197 = v155;
          }
          IppDereferenceLocalAddress(v197);
          updated = v235;
          goto LABEL_233;
        }
      }
LABEL_234:
      v126 = *(int **)v126;
      v248 = v126;
      if ( v126 == v124 + 40 )
      {
LABEL_235:
        v11 = a3;
        p_Signature = v267;
        v13 = v272;
        v14 = a1;
        v15 = NextHopAtDpcHelper;
LABEL_236:
        _InterlockedDecrement(v124 + 38);
        v158 = *(_QWORD *)v274;
        v92 = v251;
        if ( *(_QWORD *)v274 == v251 )
        {
          if ( v262 != (_DWORD **)v263 )
            *((_BYTE *)v13 + 24) |= 2u;
        }
        else
        {
          *((_BYTE *)v13 + 24) |= 1u;
        }
        if ( v158 )
          IppDereferenceLocalAddress(v158);
        v91 = v251;
        v159 = *(_DWORD *)(*(_QWORD *)(v251 + 16) + 8LL) >> 28;
        if ( (unsigned int)v159 <= 1 )
        {
          v160 = *(_DWORD *)(v263 + 8);
        }
        else if ( (unsigned int)v159 < 0xE )
        {
          v160 = *(_DWORD *)(v263 + 4 * v159 + 768) & 0xFFFFFFF;
        }
        else
        {
          v160 = **(_DWORD **)v263;
        }
        if ( (unsigned int)v159 <= 1 )
        {
          v161 = *((_DWORD *)v262 + 2);
        }
        else if ( (unsigned int)v159 < 0xE )
        {
          v161 = *((_DWORD *)v262 + (unsigned int)v159 + 192) & 0xFFFFFFF;
        }
        else
        {
          v161 = **v262;
        }
        if ( v160 != v161 )
        {
          IppDereferenceLocalAddress(v251);
          v230 = 1;
          v91 = 0LL;
        }
        goto LABEL_110;
      }
      continue;
    }
  }
  *(_QWORD *)v258 = *v43;
  *(_QWORD *)v275 = 0LL;
  v44 = *(_QWORD *)(*(_QWORD *)v258 + 40LL);
  v283 = 0;
  v282 = 0;
  v233 = *(unsigned __int16 *)(*(_QWORD *)(v44 + 16) + 6LL);
  v240 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v44 + 168))(a2);
  v45 = a2;
  if ( v233 != 16 )
  {
    v45 = &v317;
    v295 = *(_DWORD *)a2->u.Byte;
    v317 = in6addr_v4mappedprefix;
    *(_DWORD *)&v317.u.Word[6] = v295;
  }
  v225 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01F3008);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01F3008);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v309);
    _InterlockedIncrement(&dword_1C01F3008);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v309);
  }
  if ( !dword_1C01F3010 )
    goto LABEL_375;
  v46 = (char *)Src;
  v47 = (unsigned int)dword_1C01F3010;
  v48 = 0LL;
  do
  {
    v49 = *((_DWORD *)v46 + 4);
    v50 = v46;
    v51 = v49;
    v52 = v45;
    if ( v49 <= 8 )
    {
LABEL_54:
      if ( (!v49 || v52->u.Byte[0] >> (8 - v49) == (unsigned __int8)*v50 >> (8 - v49))
        && (!v48 || *((_DWORD *)v48 + 4) < v51) )
      {
        v48 = v46;
      }
    }
    else
    {
      while ( 1 )
      {
        v53 = v52->u.Byte[0];
        v52 = (IN6_ADDR *)((char *)v52 + 1);
        v54 = *v50++;
        if ( v53 != v54 )
          break;
        v49 -= 8;
        if ( v49 <= 8 )
          goto LABEL_54;
      }
    }
    v46 += 28;
    --v47;
  }
  while ( v47 );
  v55 = v48;
  v11 = a3;
  if ( !v55 )
LABEL_375:
    v55 = (char *)&NullPrefixPolicy;
  v56 = *(_QWORD *)(v55 + 20);
  _InterlockedDecrement(&dword_1C01F3008);
  *(_QWORD *)v296 = v56;
  KeLowerIrql(v225);
  v57 = *(_QWORD *)v258;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v258 + 152LL));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(*(_QWORD *)v258 + 144LL)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v258 + 152LL));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)v258 + 144LL), &v310);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v258 + 152LL));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v310);
  }
  v247 = *(_QWORD **)(*(_QWORD *)v258 + 160LL);
  if ( v247 == (_QWORD *)(*(_QWORD *)v258 + 160LL) )
    goto LABEL_109;
  v58 = *(_QWORD **)(*(_QWORD *)v258 + 160LL);
  v59 = v261;
  while ( 1 )
  {
    v60 = v58 - 21;
    v61 = *(_QWORD *)(**((_QWORD **)v59 + 1) + 40LL);
    if ( *(_QWORD *)(*(v58 - 21) + 40LL) != v61 )
      goto LABEL_107;
    v62 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v61 + 168))(a2);
    v63 = *((_QWORD *)v59 + 1);
    if ( v62 <= 1 )
      v64 = *(_DWORD *)(v63 + 8);
    else
      v64 = v62 < 14 ? *(_DWORD *)(v63 + 4LL * (v62 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v63;
    if ( v62 <= 1 )
      v65 = *((_DWORD *)v60 + 2);
    else
      v65 = v62 < 14 ? *((_DWORD *)v60 + v62 + 192) & 0xFFFFFFF : *(_DWORD *)*v60;
    if ( v65 != v64 || v60 != (_QWORD *)v63 && (v60[50] & 0x30) == 0 )
      goto LABEL_107;
    _InterlockedIncrement((volatile signed __int32 *)v60 + 98);
    if ( !KeTestSpinLock(v60 + 48) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v60 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v60 + 48, &v311);
      _InterlockedIncrement((volatile signed __int32 *)v60 + 98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v311);
    }
    v66 = (_DWORD *)*v60;
    *(_QWORD *)v288 = 0LL;
    v280 = 0;
    v281 = 0;
    v67 = *((_QWORD *)v66 + 5);
    v68 = *(unsigned __int16 *)(*(_QWORD *)(v67 + 16) + 6LL);
    v255 = v68;
    v265 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v67 + 168))(a2);
    v69 = a2;
    v70 = 0LL;
    if ( v68 != 16 )
    {
      v69 = &v318;
      v292 = *(_DWORD *)a2->u.Byte;
      v318 = in6addr_v4mappedprefix;
      *(_DWORD *)&v318.u.Word[6] = v292;
    }
    v71 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01F3008);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C01F3008);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v312);
      _InterlockedIncrement(&dword_1C01F3008);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v312);
    }
    if ( !dword_1C01F3010 )
      goto LABEL_378;
    v72 = (char *)Src;
    v73 = (unsigned int)dword_1C01F3010;
    do
    {
      v74 = *((_DWORD *)v72 + 4);
      v75 = v72;
      v76 = v74;
      v77 = v69;
      if ( v74 <= 8 )
      {
LABEL_85:
        if ( (!v74 || v77->u.Byte[0] >> (8 - v74) == (unsigned __int8)*v75 >> (8 - v74))
          && (!v70 || *((_DWORD *)v70 + 4) < v76) )
        {
          v70 = v72;
        }
      }
      else
      {
        while ( 1 )
        {
          v78 = v77->u.Byte[0];
          v77 = (IN6_ADDR *)((char *)v77 + 1);
          v79 = *v75++;
          if ( v78 != v79 )
            break;
          v74 -= 8;
          if ( v74 <= 8 )
            goto LABEL_85;
        }
      }
      v72 += 28;
      --v73;
    }
    while ( v73 );
    if ( !v70 )
LABEL_378:
      v70 = (char *)&NullPrefixPolicy;
    v80 = *(_QWORD *)(v70 + 20);
    _InterlockedDecrement(&dword_1C01F3008);
    v270 = HIDWORD(v80);
    KeLowerIrql(v71);
    memset(v321, 0, sizeof(v321));
    v81 = v270;
    v82 = (__int64)(v58 - 21);
    v83 = v255;
    v84 = (PRTL_AVL_TABLE *)(v58 + 54);
    do
    {
      if ( v58[55] )
      {
        v85 = *(PRTL_AVL_TABLE **)&v321[2];
        if ( !*(_QWORD *)&v321[2] )
          v85 = (PRTL_AVL_TABLE *)*v84;
        if ( v85 == v84 )
        {
          v86 = 0LL;
          v85 = 0LL;
        }
        else
        {
          v86 = *v85;
        }
        *(_QWORD *)&v321[2] = v86;
      }
      else
      {
        FreeRoutine = (unsigned int)(*v84)->FreeRoutine;
        *(_QWORD *)v269 = LODWORD((*v84)->AllocateRoutine);
        v198 = (char *)RtlEnumerateGenericTableLikeADirectory(
                         *v84,
                         0LL,
                         0LL,
                         1u,
                         (PVOID *)&v321[2],
                         v321,
                         (char *)&v321[4] - *(_QWORD *)v269);
        v199 = v198;
        if ( !v198 )
          break;
        memmove(&v321[4], &v198[*(_QWORD *)v269], FreeRoutine);
        v85 = (PRTL_AVL_TABLE *)(v199 - 32);
      }
      if ( !v85 )
        break;
      LODWORD(v224) = v83;
    }
    while ( (unsigned int)IppUpdateBestSourceAddress(
                            (__int64)(v85 - 9),
                            (__int64 *)v288,
                            (unsigned int *)&v281,
                            &v280,
                            a2,
                            v265,
                            v81,
                            v224,
                            v82,
                            v261) != 1 );
    v58 = v247;
    if ( *(_QWORD *)v288 )
    {
      v87 = *(_QWORD *)(*(_QWORD *)v288 + 32LL);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v87
                                        + (unsigned int)(*(_DWORD *)(v87 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v87 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v87 + 24), 2uLL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v82 + 392));
    v88 = *(_QWORD *)v288;
    v59 = v261;
    if ( !*(_QWORD *)v288 )
      goto LABEL_107;
    v89 = *(_QWORD *)v275;
    LODWORD(v224) = v233;
    v90 = IppUpdateBestSourceAddress(
            *(__int64 *)v288,
            (__int64 *)v275,
            (unsigned int *)&v283,
            &v282,
            a2,
            v240,
            v296[1],
            v224,
            v263,
            v261);
    Size = v90;
    if ( *(_QWORD *)v275 == v88 )
    {
      if ( !v89 )
        goto LABEL_106;
      v200 = v89;
    }
    else
    {
      v200 = v88;
    }
    IppDereferenceLocalAddress(v200);
    v90 = Size;
LABEL_106:
    if ( v90 == 1 )
      break;
LABEL_107:
    v58 = (_QWORD *)*v58;
    v57 = *(_QWORD *)v258;
    v247 = v58;
    if ( v58 == (_QWORD *)(*(_QWORD *)v258 + 160LL) )
      goto LABEL_108;
  }
  v57 = *(_QWORD *)v258;
LABEL_108:
  v11 = a3;
  p_Signature = v267;
  v13 = v272;
  v14 = a1;
  v15 = NextHopAtDpcHelper;
LABEL_109:
  _InterlockedDecrement((volatile signed __int32 *)(v57 + 152));
  v91 = *(_QWORD *)v275;
  v92 = a5;
LABEL_110:
  if ( (dword_1C01F6F34 & 0x200) != 0 )
  {
    if ( v91 )
      v201 = **(_QWORD **)(v91 + 16);
    else
      LODWORD(v201) = 0;
    if ( v92 )
      v202 = **(_QWORD **)(v92 + 16);
    else
      LODWORD(v202) = 0;
    v93 = a2;
    IppLogSrcAddrLookupEvent(*(_QWORD *)v263, (_DWORD)a2, v202, v201, (__int64)v262, v263, *((_DWORD *)v13 + 6));
  }
  else
  {
    v93 = a2;
  }
  if ( v230 )
  {
    IppReuseRouteInspectionContext(v13);
    *(_BYTE *)(v13[13] + 20LL) |= 2u;
    KeLowerIrql(v228);
    goto LABEL_38;
  }
  if ( !v91 )
  {
    v15 = -1073741251;
    *a10 = 0LL;
    goto LABEL_16;
  }
  v94 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          v93,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6LL)) | 0x80000000;
  v284 = v94;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 768), &LockHandle);
  v95 = 0;
  if ( *(int *)(v14 + 776) >= 0 )
  {
    v96 = (_DWORD *)(v14 + 832);
    do
    {
      while ( *v96 )
        ;
      ++v95;
      v96 += 16;
    }
    while ( v95 <= *(_DWORD *)(v14 + 776) );
    v94 = v284;
  }
  v97 = v13[2];
  *(_OWORD *)&v299.ChainHead = 0LL;
  v98 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), v94, &v299);
  if ( v98 )
  {
    while ( 1 )
    {
      p_Signature = (__int64)&v98[-5].Signature;
      if ( !memcmp(v98[-4].Linkage.Blink, a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6LL))
        && v97 == *(_QWORD *)(p_Signature + 216)
        && v91 == *(_QWORD *)p_Signature )
      {
        break;
      }
      v98 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), &v299);
      if ( !v98 )
        goto LABEL_120;
    }
    _InterlockedIncrement((volatile signed __int32 *)(p_Signature + 136));
    *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *(_DWORD *)(v91 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v91);
    }
    else
    {
      v99 = *(_QWORD *)(v91 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v99
                                        + (unsigned int)(*(_DWORD *)(v99 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v99 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v99 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress(v91);
      }
    }
    if ( *(_DWORD *)(v14 + 20) != *(_DWORD *)(p_Signature + 24) )
    {
      v100 = v13[1];
      if ( *(_DWORD *)v100 == 1634496585 )
      {
        v101 = *(_QWORD *)(v100 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v101
                                          + (unsigned int)(*(_DWORD *)(v101 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v101 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v101 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v100 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v100 + 4));
      }
      v102 = v13[2];
      if ( v102 )
        _InterlockedIncrement((volatile signed __int32 *)(v102 + 32));
      v103 = *(_DWORD **)(p_Signature + 216);
      *(_DWORD *)(p_Signature + 40) ^= (*(_DWORD *)(p_Signature + 40) ^ *((_DWORD *)v13 + 6)) & 7;
      v104 = v13[2];
      v105 = v13[1];
      if ( v103 == (_DWORD *)v104 )
      {
        if ( v104 )
        {
          v297 = v13[2];
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v104 + 32), 0xFFFFFFFF) == 1 )
            IppFreeRoute(&v297);
        }
      }
      else
      {
        if ( v103 )
        {
          v203 = *(_DWORD *)(p_Signature + 208);
          if ( v203 )
          {
            if ( !*(_BYTE *)(p_Signature + 128) )
            {
              if ( !v103[29] && v203 > v103[30] )
              {
                --v103[33];
                ++*(_DWORD *)(*(_QWORD *)(p_Signature + 216) + 128LL);
              }
              *(_BYTE *)(p_Signature + 128) = 1;
            }
            v204 = *(_QWORD *)(p_Signature + 216);
            *(_BYTE *)(p_Signature + 129) = 0;
            --*(_DWORD *)(v204 + 124);
          }
          IppDereferenceRoute(*(_QWORD *)(p_Signature + 216));
        }
        *(_QWORD *)(p_Signature + 216) = v104;
        if ( v104 && *(_DWORD *)(p_Signature + 208) )
          ++*(_DWORD *)(v104 + 124);
        v205 = *(_QWORD *)(p_Signature + 216);
        v206 = 0;
        if ( v205 )
          v206 = *(_QWORD *)(v205 + 144) == 0LL;
        *(_BYTE *)(p_Signature + 41) = *(_BYTE *)(p_Signature + 41) & 0xFB | (4 * v206);
      }
      if ( *(_QWORD *)(p_Signature + 224) == v105 )
      {
        if ( v105 )
        {
          if ( *(_DWORD *)v105 == 1634496585 )
          {
            if ( *(_DWORD *)(v105 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v105);
            }
            else
            {
              v106 = *(_QWORD *)(v105 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v106
                                                + (unsigned int)(*(_DWORD *)(v106 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v106 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v106 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress(v105);
              }
            }
          }
          else if ( *(_DWORD *)v105 == 1701736521 )
          {
            if ( *(_DWORD *)(v105 + 4) == 2 && (*(_BYTE *)(v105 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v105 + 8) + 308LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v105 + 8) + 336LL) + 56LL));
            }
            if ( *(int *)(v105 + 4) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v105 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v105);
          }
        }
        *(_DWORD *)(p_Signature + 24) = v264;
      }
      else
      {
        v207 = *(_DWORD **)(p_Signature + 224);
        v208 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v209 = (v208 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v208) >> 1)) >> 8;
        *(_DWORD *)(p_Signature + 144) = v209 - 2;
        if ( v207 )
        {
          if ( *v207 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v207);
          }
          else if ( *v207 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v207);
          }
        }
        v238 = *(_DWORD *)(p_Signature + 40);
        LOBYTE(v238) = v238 & 0xE7;
        *(_QWORD *)(p_Signature + 224) = v105;
        *(_DWORD *)(p_Signature + 40) = v238;
        if ( v105 && *(_DWORD *)v105 == 1701736521 )
          *(_DWORD *)(p_Signature + 148) = *(_DWORD *)(*(_QWORD *)(v105 + 16) + 84LL);
        else
          *(_DWORD *)(p_Signature + 148) = 1500;
        *(_DWORD *)(p_Signature + 152) = 0;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(p_Signature + 160));
        *(_DWORD *)(p_Signature + 176) = 0;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Signature + 160));
        if ( *(_QWORD *)(p_Signature + 200) || *(_QWORD *)(p_Signature + 192) )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(p_Signature + 184));
          v210 = *(_QWORD *)(p_Signature + 200);
          if ( v210 )
            *(_DWORD *)(v210 + 4) = 0;
          v211 = *(_QWORD *)(p_Signature + 192);
          if ( v211 )
            *(_DWORD *)(v211 + 4) = 0;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Signature + 184));
        }
        *(_DWORD *)(p_Signature + 24) = v264;
        *(_DWORD *)(p_Signature + 32) = v209 - 1;
        _InterlockedIncrement((volatile signed __int32 *)(p_Signature + 28));
        IppMarkPathDirty(p_Signature);
        IppDeferUpdatePathOffloadState(v212);
      }
    }
LABEL_121:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_122:
    if ( v15 < 0 )
    {
      *a10 = 0LL;
      if ( !p_Signature )
        goto LABEL_16;
      *(_DWORD *)(p_Signature + 140) = IppComputeCurrentTickCount();
      if ( !*(_DWORD *)(p_Signature + 136) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Signature + 136), 0xFFFFFFFF) != 1 )
        goto LABEL_16;
      v219 = *(_DWORD **)(p_Signature + 216);
      if ( v219 )
      {
        v220 = *(_DWORD *)(p_Signature + 208);
        if ( v220 )
        {
          if ( !*(_BYTE *)(p_Signature + 128) && !v219[29] && v220 > v219[30] )
            --v219[33];
          --*(_DWORD *)(*(_QWORD *)(p_Signature + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(p_Signature + 216));
        *(_QWORD *)(p_Signature + 216) = 0LL;
      }
      v221 = *(_DWORD **)(p_Signature + 224);
      if ( v221 )
      {
        if ( *v221 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v221);
        }
        else if ( *v221 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v221);
        }
        *(_QWORD *)(p_Signature + 224) = 0LL;
      }
      if ( *(_QWORD *)p_Signature )
        IppDereferenceLocalAddress(*(_QWORD *)p_Signature);
      v222 = *(void **)(p_Signature + 232);
      if ( v222 )
        ExFreePoolWithTag(v222, 0x676E7049u);
    }
    else
    {
      if ( v15 != 259 )
      {
        v26 = a10;
        goto LABEL_15;
      }
      if ( !p_Signature )
        goto LABEL_16;
      v25 = *(_DWORD *)(p_Signature + 136) == 0;
      *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v25 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Signature + 136), 0xFFFFFFFF) != 1 )
        goto LABEL_16;
      v215 = *(_DWORD **)(p_Signature + 216);
      if ( v215 )
      {
        v216 = *(_DWORD *)(p_Signature + 208);
        if ( v216 )
        {
          if ( !*(_BYTE *)(p_Signature + 128) && !v215[29] && v216 > v215[30] )
            --v215[33];
          --*(_DWORD *)(*(_QWORD *)(p_Signature + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(p_Signature + 216));
        *(_QWORD *)(p_Signature + 216) = 0LL;
      }
      v217 = *(_DWORD **)(p_Signature + 224);
      if ( v217 )
      {
        if ( *v217 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v217);
        }
        else if ( *v217 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v217);
        }
        *(_QWORD *)(p_Signature + 224) = 0LL;
      }
      if ( *(_QWORD *)p_Signature )
        IppDereferenceLocalAddress(*(_QWORD *)p_Signature);
      v218 = *(void **)(p_Signature + 232);
      if ( v218 )
        ExFreePoolWithTag(v218, 0x676E7049u);
    }
    FsbFree(p_Signature);
    goto LABEL_16;
  }
LABEL_120:
  p_Signature = IppAllocatePathUnderLock(v14, *((unsigned int *)v13 + 6), a2, v91, v13[1], v13[2], v264);
  if ( p_Signature )
    goto LABEL_121;
  v15 = -1073741670;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  *a10 = 0LL;
LABEL_16:
  if ( v228 != 0xFF )
    KeLowerIrql(v228);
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
        v162 = *(_QWORD *)(v27 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v162
                                          + (unsigned int)(*(_DWORD *)(v162 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v162 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v162 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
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
    v298 = v13[2];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v298);
    v13[2] = 0LL;
  }
  *((_DWORD *)v13 + 6) = 0;
  return (unsigned int)v15;
}
