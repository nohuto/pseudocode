/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C0079DE0
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C0079504 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0003DE4 (WfpRaiseIrqlToDispatchLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     WfpAlepFreePeerInformation @ 0x1C0012320 (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001ABDC (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C007AF60 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C007B568 (WfpAlePreClassify.c)
 *     IndicateDropAudit @ 0x1C007BA60 (IndicateDropAudit.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0148820 (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C014BD54 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C01523B0 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C0152430 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0157CB0 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0158134 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0158EA8 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sD @ 0x1C016490C (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C0164984 (WPP_SF_sd_ea_1C0164984.c)
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        unsigned int **a6,
        __int64 a7,
        _SLIST_ENTRY *a8,
        __int16 a9,
        char a10,
        char a11,
        _DWORD *a12,
        _SLIST_ENTRY *a13,
        __int16 a14,
        _QWORD *a15,
        __int64 a16,
        char a17,
        char a18,
        int a19,
        int a20,
        int a21,
        int a22,
        __int64 a23,
        int a24,
        __int64 a25,
        __int64 a26,
        _QWORD *a27,
        char a28,
        char a29,
        char a30,
        __int64 a31,
        __int64 a32,
        PSLIST_ENTRY *a33,
        _BYTE *a34)
{
  char *v34; // rbx
  __int64 v35; // rdi
  int v36; // esi
  __int64 v38; // r13
  __int64 v39; // r12
  PSLIST_ENTRY *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r15
  _QWORD *v43; // rdx
  char *v44; // rax
  __int64 CurrentIrql; // rax
  KIRQL v46; // di
  _SLIST_ENTRY *v47; // rbx
  PSLIST_ENTRY v48; // rdi
  _SLIST_ENTRY *v49; // r15
  __int64 inserted; // rax
  __int64 v51; // rsi
  __int64 v52; // rsi
  __int64 v53; // rcx
  __int64 v54; // rcx
  void *v55; // rcx
  __int64 v56; // rax
  _SLIST_ENTRY v57; // xmm0
  int v58; // r8d
  int v59; // edx
  int v60; // ecx
  int v61; // ecx
  int v62; // edx
  int v63; // ecx
  __int16 v64; // cx
  __int16 v65; // cx
  unsigned int ProfileIdFromPacketInbound; // r12d
  __int64 v67; // r8
  __int64 v68; // r15
  unsigned int **v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rcx
  int v72; // esi
  int v73; // eax
  int v74; // edx
  unsigned int ThreadObjectCompartmentId; // ebx
  KIRQL v76; // r15
  _QWORD **v77; // rcx
  _QWORD *v78; // rax
  _QWORD *v79; // rdi
  KIRQL v80; // r15
  _QWORD *v81; // rax
  _QWORD *v82; // rbx
  bool v83; // cc
  int v84; // ebx
  KIRQL v85; // r15
  _QWORD **v86; // rcx
  _QWORD *v87; // rax
  _QWORD *v88; // rdi
  KIRQL v89; // r15
  _QWORD *v90; // rax
  volatile signed __int32 *v91; // rbx
  __int64 v92; // r9
  unsigned int **v93; // rdx
  int v94; // r12d
  bool v95; // zf
  __int64 *v96; // r14
  int v97; // eax
  __int64 v98; // rax
  __int64 v99; // rcx
  _QWORD *v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rcx
  PSLIST_ENTRY v103; // rbx
  __int64 v104; // rdi
  int v105; // eax
  __int64 v106; // rcx
  int v107; // r8d
  __int64 v108; // rcx
  PDEVICE_OBJECT v109; // rcx
  unsigned __int16 v110; // di
  __int64 v111; // r15
  unsigned __int16 v112; // r14
  int v113; // r15d
  __int64 v114; // rax
  char v115; // di
  __int64 v116; // rcx
  PSLIST_ENTRY *v117; // rcx
  _QWORD *v119; // r8
  unsigned int v120; // eax
  __int64 v121; // rdx
  __int64 v122; // r15
  __int16 v123; // r14
  __int16 v124; // di
  int v125; // ecx
  int v126; // r9d
  char v127; // dl
  PSLIST_ENTRY *v128; // rbx
  volatile signed __int32 *v129; // rdx
  int *v130; // rcx
  char v131; // al
  char v132; // dl
  __int64 v133; // rax
  const void *v134; // rdx
  const void *v135; // rcx
  __int16 v136; // ax
  __int64 v137; // rcx
  unsigned int v138; // edx
  __int64 v139; // r8
  __int64 v140; // rax
  __int64 v141; // rbx
  int v142; // ecx
  __int64 v143; // rcx
  int v144; // eax
  int *v145; // rcx
  __int64 v146; // rax
  void (__fastcall *v147)(__int64, _QWORD); // rax
  __int64 v148; // rax
  _OWORD *v149; // rcx
  _OWORD *v150; // rax
  __int64 v151; // rdx
  __int128 v152; // xmm0
  __int128 v153; // xmm1
  __int128 v154; // xmm0
  __int128 v155; // xmm1
  __int128 v156; // xmm0
  __int128 v157; // xmm1
  __int128 v158; // xmm0
  __int128 v159; // xmm1
  __int64 v160; // r9
  __int128 v161; // xmm1
  __int128 v162; // xmm0
  __int128 v163; // xmm1
  __int128 v164; // xmm0
  int v165; // eax
  __int64 v166; // rcx
  __int64 v167; // rax
  int v168; // edx
  _DWORD *v169; // rcx
  unsigned int v170; // r8d
  __int64 v171; // r9
  __int64 v172; // rax
  __int64 v173; // rbx
  unsigned int v174; // r8d
  __int64 v175; // r9
  __int64 v176; // rax
  __int64 v177; // rbx
  _DWORD *v178; // rcx
  char v179; // [rsp+B0h] [rbp-80h]
  KIRQL v180; // [rsp+B1h] [rbp-7Fh]
  char v182; // [rsp+B8h] [rbp-78h]
  PSLIST_ENTRY v184; // [rsp+C0h] [rbp-70h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+C8h] [rbp-68h] BYREF
  unsigned int **v186; // [rsp+D0h] [rbp-60h]
  __int64 v187; // [rsp+D8h] [rbp-58h]
  int v188; // [rsp+E0h] [rbp-50h]
  __int64 v189; // [rsp+E8h] [rbp-48h]
  __int64 v190; // [rsp+F0h] [rbp-40h]
  int v191; // [rsp+F8h] [rbp-38h]
  int v192; // [rsp+FCh] [rbp-34h]
  __int64 v193; // [rsp+100h] [rbp-30h]
  _QWORD v194[2]; // [rsp+108h] [rbp-28h] BYREF
  int v195; // [rsp+118h] [rbp-18h]
  int v196; // [rsp+11Ch] [rbp-14h]
  int v197; // [rsp+120h] [rbp-10h] BYREF
  __int64 v198; // [rsp+128h] [rbp-8h]
  __int64 v199; // [rsp+130h] [rbp+0h]
  __int64 v200; // [rsp+138h] [rbp+8h]
  _DWORD *v201; // [rsp+140h] [rbp+10h]
  _QWORD *v202; // [rsp+148h] [rbp+18h]
  int v203; // [rsp+150h] [rbp+20h] BYREF
  __int64 v204; // [rsp+158h] [rbp+28h] BYREF
  _SLIST_ENTRY *v205; // [rsp+160h] [rbp+30h] BYREF
  _BYTE *v206; // [rsp+168h] [rbp+38h]
  PSLIST_ENTRY *v207; // [rsp+170h] [rbp+40h]
  __int64 v208; // [rsp+178h] [rbp+48h] BYREF
  __int64 v209; // [rsp+180h] [rbp+50h] BYREF
  int v210; // [rsp+188h] [rbp+58h] BYREF
  __int64 v211; // [rsp+190h] [rbp+60h]
  __int128 v212; // [rsp+198h] [rbp+68h] BYREF
  int v213; // [rsp+1A8h] [rbp+78h] BYREF
  void *v214; // [rsp+1B0h] [rbp+80h] BYREF
  _QWORD v215[3]; // [rsp+1B8h] [rbp+88h] BYREF
  int v216; // [rsp+1D0h] [rbp+A0h] BYREF
  __int64 v217; // [rsp+1D8h] [rbp+A8h]
  int v218; // [rsp+1E0h] [rbp+B0h] BYREF
  __int64 v219; // [rsp+1E8h] [rbp+B8h]
  int v220; // [rsp+1F0h] [rbp+C0h] BYREF
  __int64 v221; // [rsp+1F8h] [rbp+C8h]
  int v222; // [rsp+200h] [rbp+D0h] BYREF
  __int64 v223; // [rsp+208h] [rbp+D8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+210h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v225; // [rsp+228h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v226; // [rsp+240h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v227; // [rsp+258h] [rbp+128h] BYREF
  int v228; // [rsp+270h] [rbp+140h] BYREF
  __int64 v229; // [rsp+278h] [rbp+148h]
  __int64 v230; // [rsp+280h] [rbp+150h]
  _BYTE Source2[80]; // [rsp+2A0h] [rbp+170h] BYREF
  _OWORD v232[37]; // [rsp+2F0h] [rbp+1C0h] BYREF
  _QWORD v233[2]; // [rsp+540h] [rbp+410h] BYREF

  v34 = 0LL;
  v35 = a23;
  v36 = a1;
  v38 = a25;
  v39 = 0LL;
  v188 = a5;
  v186 = a6;
  v193 = a7;
  v199 = a1;
  v201 = a12;
  v206 = a34;
  v202 = a15;
  v40 = a33;
  v214 = 0LL;
  memset((char *)v194 + 4, 0, 12);
  v179 = 0;
  v182 = 0;
  v41 = a23;
  v200 = a32;
  v42 = 0LL;
  *a33 = 0LL;
  v190 = v41;
  v207 = v40;
  v187 = 0LL;
  v189 = 0LL;
  v209 = 0LL;
  v204 = 0LL;
  v213 = 0;
  LOWORD(v194[0]) = 0;
  v196 = 0;
  v205 = 0LL;
  v43 = (_QWORD *)WfpNblInfoGet(v41);
  if ( !v43 || (v44 = (char *)MmBadPointer, v43 == MmBadPointer) )
  {
    v44 = (char *)MmBadPointer;
    if ( v43 == MmBadPointer )
      v34 = (char *)MmBadPointer;
  }
  else
  {
    v34 = (char *)v43[1];
  }
  if ( v35 && v34 && v34 != v44 )
  {
    memset(Source2, 0, sizeof(Source2));
    if ( RtlCompareMemory(v34 + 176, Source2, 0x50uLL) != 80 )
    {
      WfpAleTransferAleIpsecContext(v34 + 176, v38 + 136);
      _InterlockedDecrement(&gAleASyncCount);
    }
    if ( *((_QWORD *)v34 + 39) )
    {
      v134 = **(const void ***)(v193 + 16);
      v135 = **(const void ***)(*((_QWORD *)v34 + 37) + 16LL);
      if ( a4 == 2 )
      {
        if ( RtlCompareMemory(v135, v134, 4uLL) == 4 )
          goto LABEL_215;
      }
      else if ( RtlCompareMemory(v135, v134, 0x10uLL) == 16 )
      {
LABEL_215:
        v136 = a9;
        v39 = *((_QWORD *)v34 + 37);
        v42 = *((_QWORD *)v34 + 39);
        if ( a9 != *((_WORD *)v34 + 152) )
          v136 = *((_WORD *)v34 + 152);
        v189 = *((_QWORD *)v34 + 37);
        a9 = v136;
        *((_QWORD *)v34 + 37) = 0LL;
        *((_QWORD *)v34 + 39) = 0LL;
        _InterlockedDecrement(&gAleASyncCount);
        v187 = v42;
        goto LABEL_6;
      }
      v193 = *((_QWORD *)v34 + 37);
      goto LABEL_215;
    }
  }
LABEL_6:
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    v46 = WfpRaiseIrqlToDispatchLevel();
    v180 = v46;
    v179 = 1;
  }
  else
  {
    v46 = v180;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v47 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v48 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v47;
    v184 = v48;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
    goto LABEL_10;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
LABEL_318:
    v184 = 0LL;
    ListEntry = 0LL;
    if ( v179 )
    {
      if ( gWfpPerProContext )
      {
        v169 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v169 == 4 || *v169 == 5 )
          *v169 = 0;
      }
      KeLowerIrql(v46);
    }
    inserted = WfpReportSysErrorAsNtStatus(v137, (int)"WfpAlepAuthorizeReceive", -1073741670);
    v51 = inserted;
    v115 = 0;
    goto LABEL_124;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v184) )
  {
    v138 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v139 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v140 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v138 < *(_DWORD *)gIncomingValuesLookasideList )
      v140 = v138;
    v141 = *(_QWORD *)(v139 + 8 * v140);
    if ( !*(_BYTE *)(v141 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v139 + 8 * v140));
    ++*(_DWORD *)(v141 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v141) < *(_WORD *)(v141 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v141, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v141 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v141 + 56))(ListEntry, v141);
    }
    goto LABEL_318;
  }
  v48 = v184;
  v47 = ListEntry;
LABEL_10:
  v49 = a13;
  inserted = WfpAlePreClassify(v36, (_DWORD)v47, (_DWORD)a8, (unsigned int)&a9, (__int64)a13, (__int64)&a14, 0LL);
  v51 = inserted;
  if ( inserted )
    goto LABEL_325;
  memset(v47, 0, 0x270uLL);
  memset(v48, 0, 0x250uLL);
  v52 = v199;
  LOWORD(v194[0]) = a2;
  v53 = *(_QWORD *)(v199 + 488);
  HIDWORD(v194[0]) = *a3;
  v194[1] = v47;
  v217 = *(_QWORD *)(v53 + 16);
  v216 = *(unsigned __int16 *)(v53 + 10);
  LODWORD(v47[a3[1]].Next) = 12;
  *((_QWORD *)&v47[a3[1]].Next + 1) = &v216;
  v54 = *(_QWORD *)(v52 + 496);
  v219 = v54 + 104;
  v218 = *(_DWORD *)(v54 + 48);
  LODWORD(v47[a3[2]].Next) = 16;
  *((_QWORD *)&v47[a3[2]].Next + 1) = &v218;
  v55 = *(void **)(*(_QWORD *)(v52 + 496) + 160LL);
  if ( !v55 )
    v55 = &gAleNullSid;
  LODWORD(v47[a3[37]].Next) = 13;
  *((_QWORD *)&v47[a3[37]].Next + 1) = v55;
  v56 = *(_QWORD *)(*(_QWORD *)(v52 + 496) + 96LL);
  if ( v56 )
  {
    inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 32LL), &v213);
    v51 = inserted;
    if ( !inserted )
    {
      v52 = v199;
      goto LABEL_14;
    }
LABEL_325:
    v39 = v189;
    v115 = 1;
    goto LABEL_123;
  }
LABEL_14:
  v57 = *a8;
  v58 = v188;
  v59 = 0;
  LODWORD(v47[a3[38]].Next) = 12;
  *((_QWORD *)&v47[a3[38]].Next + 1) = &v213;
  v47[a3[3]] = v57;
  v47[a3[7]] = *v49;
  LODWORD(v47[a3[41]].Next) = 20;
  *((_QWORD *)&v47[a3[41]].Next + 1) = v52 + 445;
  LODWORD(v47[a3[43]].Next) = 20;
  *((_QWORD *)&v47[a3[43]].Next + 1) = v52 + 461;
  LODWORD(v47[a3[6]].Next) = 1;
  *((_BYTE *)&v47[a3[6]].Next + 8) = v58;
  LODWORD(v47[a3[16]].Next) = 3;
  if ( v38 && v38 != -136 )
  {
    v60 = *(_DWORD *)(v38 + 168);
    if ( (v60 & 1) != 0 )
      v59 = 2;
    if ( (v60 & 0x800) != 0 )
      v59 |= 0x10000u;
  }
  v61 = v59 | 1;
  if ( !a17 )
    v61 = v59;
  v62 = v61 | 0x10;
  if ( (*(_DWORD *)(v52 + 32) & 0x10) == 0 )
    v62 = v61;
  if ( a28 )
    v62 |= 0x400000u;
  v63 = v62 | 0x800000;
  if ( !a29 )
    v63 = v62;
  if ( a30 )
    v63 |= 0x1000000u;
  *((_DWORD *)&v47[a3[16]].Next + 2) = v63;
  if ( a4 == 2 )
  {
    if ( v58 != 1 )
    {
LABEL_32:
      v64 = __ROR2__(a9, 8);
      LODWORD(v47[a3[5]].Next) = 2;
      *((_WORD *)&v47[a3[5]].Next + 4) = v64;
      v65 = __ROR2__(a14, 8);
      LODWORD(v47[a3[8]].Next) = 2;
      *((_WORD *)&v47[a3[8]].Next + 4) = v65;
      LODWORD(v47[a3[42]].Next) = 20;
      *((_QWORD *)&v47[a3[42]].Next + 1) = v52 + 453;
      LODWORD(v47[a3[44]].Next) = 20;
      *((_QWORD *)&v47[a3[44]].Next + 1) = v52 + 469;
      goto LABEL_33;
    }
  }
  else if ( v58 != 58 || a4 != 23 )
  {
    goto LABEL_32;
  }
  v119 = v202;
  LODWORD(v47[a3[5]].Next) = 2;
  *((_WORD *)&v47[a3[5]].Next + 4) = *((unsigned __int8 *)v119 + 4);
  LODWORD(v47[a3[8]].Next) = 2;
  *((_WORD *)&v47[a3[8]].Next + 4) = *((unsigned __int8 *)v119 + 5);
  LODWORD(v47[a3[34]].Next) = 2;
  *((_WORD *)&v47[a3[34]].Next + 4) = *((unsigned __int8 *)v119 + 4);
  v120 = *((unsigned __int8 *)v119 + 4);
  if ( a4 != 2 )
  {
    if ( (unsigned __int8)(v120 + 0x80) > 1u )
      goto LABEL_33;
    goto LABEL_233;
  }
  if ( (unsigned __int8)v120 <= 0x12u )
  {
    v142 = 418049;
    if ( _bittest(&v142, v120) )
    {
LABEL_233:
      LODWORD(v48->Next) |= 0x8000000u;
      *((_DWORD *)&v48[12].Next + 2) = *(_DWORD *)v119;
    }
  }
LABEL_33:
  ProfileIdFromPacketInbound = 0;
  v67 = v193;
  v68 = v190;
  LODWORD(v47[a3[4]].Next) = 1;
  *((_BYTE *)&v47[a3[4]].Next + 8) = a10;
  LODWORD(v47[a3[12]].Next) = 4;
  *((_QWORD *)&v47[a3[12]].Next + 1) = &a11;
  LODWORD(v47[a3[19]].Next) = 3;
  *((_DWORD *)&v47[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v67 + 8) + 8LL);
  LODWORD(v47[a3[13]].Next) = 3;
  *((_DWORD *)&v47[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v67 + 8) + 40LL) + 20LL);
  LODWORD(v47[a3[14]].Next) = 3;
  v69 = v186;
  v70 = 2LL * a3[14];
  v71 = *(_QWORD *)(*(_QWORD *)(v67 + 8) + 40LL);
  *((_DWORD *)&v47[a3[14]].Next + 2) = *(_DWORD *)(v71 + 24);
  if ( v69[5][5] == 131 )
  {
    if ( v68 )
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v69, v70, v68);
  }
  else
  {
    if ( v68 )
    {
      v72 = *(_DWORD *)(v68 + 272);
      LODWORD(v71) = 0;
      v191 = 0;
      v73 = 0;
      v195 = 0;
      v74 = 0;
      if ( v72 )
      {
        ThreadObjectCompartmentId = **v69;
        if ( !ThreadObjectCompartmentId )
          ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v76 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01E8550);
        if ( !KeTestSpinLock(&qword_1C01E8548) )
        {
          _InterlockedDecrement(&dword_1C01E8550);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8548, &LockHandle);
          _InterlockedIncrement(&dword_1C01E8550);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v77 = (_QWORD **)(qword_1C01E8540 + 16LL * (ThreadObjectCompartmentId & (dword_1C01E853C - 1)));
        v78 = *v77;
        if ( *v77 == v77 )
        {
LABEL_237:
          v79 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v79 = v78 - 6;
            if ( *((_DWORD *)v78 - 12) == ThreadObjectCompartmentId )
              break;
            v78 = (_QWORD *)*v78;
            if ( v78 == v77 )
              goto LABEL_237;
          }
          _InterlockedIncrement((volatile signed __int32 *)v79 + 8);
        }
        _InterlockedDecrement(&dword_1C01E8550);
        KeLowerIrql(v76);
        if ( v79 )
        {
          v80 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)v79 + 38);
          if ( !KeTestSpinLock(v79 + 18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v79 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v79 + 18, &v225);
            _InterlockedIncrement((volatile signed __int32 *)v79 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v225);
          }
          v81 = (_QWORD *)v79[20];
          if ( v81 == v79 + 20 )
          {
LABEL_238:
            v82 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v82 = v81 - 21;
              if ( *((_DWORD *)v81 - 40) == v72 )
                break;
              v81 = (_QWORD *)*v81;
              if ( v81 == v79 + 20 )
                goto LABEL_238;
            }
            _InterlockedIncrement((volatile signed __int32 *)v82 + 36);
          }
          _InterlockedDecrement((volatile signed __int32 *)v79 + 38);
          KeLowerIrql(v80);
          if ( *((int *)v79 + 8) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v79 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v79[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v79);
          if ( v82 )
          {
            v83 = *((_DWORD *)v82 + 36) <= 0;
            ProfileIdFromPacketInbound = *((_DWORD *)v82 + 12);
            v195 = 1;
            if ( v83 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v82 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v82[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v82);
          }
        }
        v84 = **v186;
        if ( !v84 )
          v84 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v85 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01ED790);
        if ( !KeTestSpinLock(&qword_1C01ED788) )
        {
          _InterlockedDecrement(&dword_1C01ED790);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01ED788, &v226);
          _InterlockedIncrement(&dword_1C01ED790);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v226);
        }
        v86 = (_QWORD **)(qword_1C01ED780 + 16LL * (v84 & (unsigned int)(dword_1C01ED77C - 1)));
        v87 = *v86;
        if ( *v86 == v86 )
        {
LABEL_242:
          v88 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v88 = v87 - 6;
            if ( *((_DWORD *)v87 - 12) == v84 )
              break;
            v87 = (_QWORD *)*v87;
            if ( v87 == v86 )
              goto LABEL_242;
          }
          _InterlockedIncrement((volatile signed __int32 *)v88 + 8);
        }
        _InterlockedDecrement(&dword_1C01ED790);
        KeLowerIrql(v85);
        if ( !v88 )
          goto LABEL_246;
        v89 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v88 + 38);
        if ( !KeTestSpinLock(v88 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v88 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v88 + 18, &v227);
          _InterlockedIncrement((volatile signed __int32 *)v88 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v227);
        }
        v90 = (_QWORD *)v88[20];
        if ( v90 == v88 + 20 )
        {
LABEL_243:
          v91 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v91 = (volatile signed __int32 *)(v90 - 21);
            if ( *((_DWORD *)v90 - 40) == v72 )
              break;
            v90 = (_QWORD *)*v90;
            if ( v90 == v88 + 20 )
              goto LABEL_243;
          }
          _InterlockedIncrement(v91 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v88 + 38);
        KeLowerIrql(v89);
        if ( *((int *)v88 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v88 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v88[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v88);
        if ( v91 )
        {
          v83 = *((_DWORD *)v91 + 36) <= 0;
          LODWORD(v71) = *((_DWORD *)v91 + 12);
          v74 = 1;
          v192 = 1;
          v191 = v71;
          if ( v83 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v91 + 36, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(*((PIO_WORKITEM *)v91 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v91);
            LODWORD(v71) = v191;
            v74 = v192;
          }
        }
        else
        {
LABEL_246:
          LODWORD(v71) = v191;
          v74 = v191;
        }
        v73 = v195;
        if ( v195 )
        {
          if ( !v74 )
          {
            v48 = v184;
            v47 = ListEntry;
            v68 = v190;
            v69 = v186;
LABEL_84:
            if ( v73 )
            {
LABEL_85:
              v52 = v199;
              goto LABEL_86;
            }
LABEL_250:
            if ( !v74 )
              ProfileIdFromPacketInbound = *((_DWORD *)v69 + 12);
            goto LABEL_85;
          }
        }
        else if ( v74 )
        {
          v48 = v184;
          ProfileIdFromPacketInbound = v71;
          v47 = ListEntry;
          v68 = v190;
          v69 = v186;
          goto LABEL_250;
        }
        v48 = v184;
        v47 = ListEntry;
        v68 = v190;
        v69 = v186;
        if ( ProfileIdFromPacketInbound < (unsigned int)v71 )
          goto LABEL_84;
      }
      ProfileIdFromPacketInbound = v71;
      goto LABEL_84;
    }
    ProfileIdFromPacketInbound = *((_DWORD *)v69 + 12);
  }
LABEL_86:
  AlepFillEdgeInterfaceRelatedFields(
    v71,
    (_DWORD)a3,
    (_DWORD)v186,
    v68,
    0LL,
    0LL,
    0LL,
    a21,
    0,
    ProfileIdFromPacketInbound,
    0,
    (__int64)v47);
  v93 = v186;
  LODWORD(v47[a3[35]].Next) = 4;
  *((_QWORD *)&v47[a3[35]].Next + 1) = v93 + 9;
  if ( *(_QWORD *)(v38 + 216) )
  {
    WfpAleQueryPeerTokenInformation(v38, &v204, &v209, v92);
    if ( v209 )
    {
      v211 = v209 + 104;
      v210 = *(_DWORD *)(v209 + 48);
      LODWORD(v47[a3[9]].Next) = 16;
      *((_QWORD *)&v47[a3[9]].Next + 1) = &v210;
    }
    v93 = v186;
    if ( v204 )
    {
      v221 = v204 + 104;
      v145 = &v220;
      v220 = *(_DWORD *)(v204 + 48);
      LODWORD(v47[a3[10]].Next) = 16;
      v146 = a3[10];
      goto LABEL_257;
    }
  }
  else if ( a17 && a31 )
  {
    v143 = *(_QWORD *)(a31 + 496);
    v211 = v143 + 104;
    v144 = *(_DWORD *)(v143 + 48);
    v145 = &v210;
    v210 = v144;
    LODWORD(v47[a3[9]].Next) = 16;
    v146 = a3[9];
LABEL_257:
    *((_QWORD *)&v47[v146].Next + 1) = v145;
  }
  v94 = a24;
  LODWORD(v47[a3[18]].Next) = 3;
  *((_DWORD *)&v47[a3[18]].Next + 2) = v94;
  if ( (*(_DWORD *)(v52 + 32) & 0x2000) != 0 )
  {
    LODWORD(v47[a3[17]].Next) = 3;
    *((_DWORD *)&v47[a3[17]].Next + 2) = *(_DWORD *)(v52 + 516);
  }
  LODWORD(v47[a3[40]].Next) = 3;
  *((_DWORD *)&v47[a3[40]].Next + 2) = **v93;
  v95 = *(_DWORD *)(v52 + 688) == 1;
  v215[1] = 0LL;
  v215[2] = 0LL;
  v215[0] = v38;
  if ( v95 )
    HIDWORD(v48->Next) |= 0x80000u;
  LODWORD(v48->Next) |= 0x80u;
  *((_QWORD *)&v48->Next + 1) = v215;
  v96 = (__int64 *)(&v48[6].Next + 1);
  LODWORD(v48->Next) |= 0x20u;
  v97 = a19;
  v48[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v52 + 488) + 32LL);
  LODWORD(v48->Next) |= 4u;
  *((_DWORD *)&v48[2].Next + 2) = v97;
  LODWORD(v48->Next) |= 0x400u;
  *((_DWORD *)&v48[2].Next + 3) = a20;
  LODWORD(v48->Next) |= 0x800u;
  v98 = a16;
  LODWORD(v48[5].Next) = **v93;
  LODWORD(v48->Next) |= 0x4000u;
  *((_QWORD *)&v48[6].Next + 1) = v98;
  v99 = *(_QWORD *)(v52 + 488);
  v223 = *(_QWORD *)(v99 + 16);
  v222 = *(unsigned __int16 *)(v99 + 10);
  LODWORD(v48->Next) |= 8u;
  v48[3].Next = (_SLIST_ENTRY *)&v222;
  LODWORD(v48->Next) |= 0x10u;
  LODWORD(v98) = a22;
  *((_QWORD *)&v48[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v52 + 496) + 40LL);
  *((_DWORD *)&v48[17].Next + 2) = v98;
  *(_WORD *)(v52 + 400) = a2;
  KfdGetLayerCacheEpoch(a2, v52 + 376);
  if ( (*(_DWORD *)(v52 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v52 + 32), 0x40u);
    v48 = v184;
  }
  KfdGetLayerCacheEpoch(a2, &v197);
  LODWORD(v48->Next) |= 0x8000u;
  v100 = a27;
  v48[7].Next = (_SLIST_ENTRY *)*a27;
  if ( v100[6] )
  {
    LODWORD(v48->Next) |= 0x4000000u;
    v48[12].Next = (_SLIST_ENTRY *)v100[6];
  }
  if ( *((_DWORD *)v100 + 2) )
  {
    LODWORD(v48->Next) |= 0x20000u;
    *((_DWORD *)&v48[7].Next + 2) = *((_DWORD *)v100 + 2);
  }
  if ( v100[2] )
  {
    LODWORD(v48->Next) |= 0x10000u;
    v48[8].Next = (_SLIST_ENTRY *)v100[2];
    *((_DWORD *)&v48[8].Next + 2) = *((_DWORD *)v100 + 6);
  }
  if ( v100[4] )
  {
    LODWORD(v48->Next) |= 0x800000u;
    v48[9].Next = (_SLIST_ENTRY *)v100[4];
    *((_DWORD *)&v48[9].Next + 2) = *((_DWORD *)v100 + 10);
  }
  *(_DWORD *)(v38 + 104) = 1;
  v198 = v38 + 104;
  *(_WORD *)(v38 + 108) = 256;
  *(_QWORD *)(v38 + 112) = 0LL;
  *(_QWORD *)(v38 + 120) = 0LL;
  *(_DWORD *)(v38 + 104) += 4;
  KfdAleInitializeFlowTable(v38 + 48, 0LL);
  v101 = KfdAleAcquireFlowHandleForFlow(v52, v38, &v205);
  v103 = v184;
  if ( !v101 )
  {
    LODWORD(v184->Next) |= 2u;
    v103[2].Next = v205;
    KfdAleReleaseFlowHandleForFlow(v52);
  }
  v51 = 0LL;
  v104 = v200;
  if ( a18 )
  {
    *(_DWORD *)v200 = 4097;
    v133 = WfpReportSysErrorAsNtStatus(v102, (int)"WfpAleClassify", -1073741790);
  }
  else
  {
    v105 = KfdClassify(LOWORD(v194[0]), v194, v103, v68, 0LL, v200);
    if ( v105 )
    {
      v133 = WfpReportSysErrorAsNtStatus(v106, (int)"KfdClassify", v105);
    }
    else
    {
      v108 = *v96;
      if ( !*v96 || !*(_BYTE *)(v108 + 73) )
      {
        if ( *(_DWORD *)v104 == 4097 )
        {
          v109 = WPP_GLOBAL_Control;
          v51 = -1073741790LL;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v107, (unsigned int)"WfpAleClassify", 34);
          }
          goto LABEL_111;
        }
        goto LABEL_150;
      }
      if ( !*(_DWORD *)(v108 + 8) )
        v108 = *(_QWORD *)(v108 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v108 + 76), 0xFFFFFFFF) == 1 )
      {
        v147 = *(void (__fastcall **)(__int64, _QWORD))(v108 + 24);
        *(_BYTE *)(v108 + 73) = 0;
        v147(v108, 0LL);
      }
      v133 = WfpReportSysErrorAsNtStatus(v108, (int)"WfpAleClassify", 259);
      v103 = v184;
    }
  }
  v51 = v133;
  if ( v133 && (_DWORD)v133 != 259 )
  {
LABEL_111:
    v110 = v194[0];
    v111 = v200;
    *(_QWORD *)&v212 = 2LL;
    *((_QWORD *)&v212 + 1) = *(_QWORD *)(v200 + 16);
    if ( LOWORD(v194[0]) == 44 )
    {
      v112 = LOWORD(v194[0]) + 1;
    }
    else if ( LOWORD(v194[0]) == 46 )
    {
      v112 = 47;
    }
    else
    {
      switch ( LOWORD(v194[0]) )
      {
        case 0:
          v112 = 1;
          break;
        case 2:
          v112 = 3;
          break;
        case 4:
          v112 = 5;
          break;
        case 6:
          v112 = 7;
          break;
        case 8:
          v112 = 9;
          break;
        case 0xA:
          v112 = 11;
          break;
        case 0xC:
          v112 = 13;
          break;
        case 0xE:
          v112 = 15;
          break;
        case 0x10:
          v112 = 17;
          break;
        case 0x12:
          v112 = 19;
          break;
        case 0x14:
          v112 = 21;
          break;
        case 0x16:
          v112 = 23;
          break;
        case 0x18:
          v112 = 25;
          break;
        case 0x1A:
          v112 = 27;
          break;
        case 0x1C:
          v112 = 29;
          break;
        case 0x1E:
          v112 = 31;
          break;
        case 0x20:
          v112 = 33;
          break;
        case 0x22:
          v112 = 35;
          break;
        case 0x24:
          v112 = 37;
          break;
        case 0x26:
          v112 = 39;
          break;
        case 0x28:
          v112 = 41;
          break;
        case 0x2A:
          v112 = 43;
          break;
        case 0x30:
          v112 = 49;
          break;
        case 0x32:
          v112 = 51;
          break;
        case 0x34:
          v112 = 53;
          break;
        case 0x36:
          v112 = 55;
          break;
        default:
          v148 = WfpReportSysErrorAsNtStatus((__int64)v109, (int)"DetermineDiscardLayerId", -1073741811);
          if ( v148 )
            WfpReportError(v148, "DetermineDiscardLayerId");
          v112 = a2;
          break;
      }
    }
    v113 = *(_DWORD *)(v111 + 32);
    memset(v232, 0, sizeof(v232));
    if ( v190 )
      v114 = *(_QWORD *)(v190 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v114 = *((_QWORD *)&v103[31].Next + 1);
    IndicateDropAudit(v110, (unsigned int)v194, (_DWORD)v103, (unsigned int)&v212, v114);
    if ( (v113 & 0x10000000) != 0 )
      IndicateVetoAudit(v110, v194, v232, &v212);
    if ( !(unsigned int)KfdIsLayerEmpty(v112) )
    {
      v228 = 4097;
      HIDWORD(v103->Next) &= ~1u;
      v149 = v232;
      v229 = 0LL;
      v150 = v103;
      v230 = 0LL;
      v151 = 4LL;
      do
      {
        v149 += 8;
        v152 = *v150;
        v153 = v150[1];
        v150 += 8;
        *(v149 - 8) = v152;
        v154 = *(v150 - 6);
        *(v149 - 7) = v153;
        v155 = *(v150 - 5);
        *(v149 - 6) = v154;
        v156 = *(v150 - 4);
        *(v149 - 5) = v155;
        v157 = *(v150 - 3);
        *(v149 - 4) = v156;
        v158 = *(v150 - 2);
        *(v149 - 3) = v157;
        v159 = *(v150 - 1);
        *(v149 - 2) = v158;
        *(v149 - 1) = v159;
        --v151;
      }
      while ( v151 );
      v160 = v190;
      v161 = v150[1];
      *v149 = *v150;
      v162 = v150[2];
      v149[1] = v161;
      v163 = v150[3];
      v149[2] = v162;
      v164 = v150[4];
      LOWORD(v194[0]) = v112;
      v149[3] = v163;
      v149[4] = v164;
      LODWORD(v232[0]) |= 1u;
      v232[1] = v212;
      v165 = KfdClassify(v112, v194, v232, v160, 0LL, &v228);
      if ( v165 )
        WfpReportSysErrorAsNtStatus(v166, (int)"KfdClassify", v165);
    }
    goto LABEL_118;
  }
LABEL_150:
  v121 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v121 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v121) )
  {
    if ( v68 )
      v167 = *(_QWORD *)(v68 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v167 = *((_QWORD *)&v103[31].Next + 1);
    IndicateAleSuccessAudit(LOWORD(v194[0]), (unsigned int)v194, (_DWORD)v103, *(_QWORD *)(v104 + 16), v167);
  }
LABEL_118:
  if ( !v51 )
  {
LABEL_154:
    inserted = (__int64)&WPP_GLOBAL_Control;
    goto LABEL_121;
  }
  inserted = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
        (unsigned int)"WfpAleClassify",
        v51);
    goto LABEL_154;
  }
LABEL_121:
  if ( v51 )
  {
LABEL_122:
    v39 = v189;
    v115 = 1;
LABEL_123:
    v42 = v187;
    goto LABEL_124;
  }
  if ( a28 )
  {
    _InterlockedOr((volatile signed __int32 *)(v38 + 32), 0x4000000u);
  }
  else
  {
    if ( !a29 )
      goto LABEL_157;
    _InterlockedOr((volatile signed __int32 *)(v38 + 32), 0x8000000u);
  }
  v103 = v184;
LABEL_157:
  v122 = v199;
  v123 = a14;
  v124 = a9;
  if ( *(_WORD *)(v199 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF__IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (unsigned __int16)__ROR2__(a14, 8),
        (_DWORD)WPP_GLOBAL_Control,
        **(_QWORD **)(v193 + 16),
        (unsigned __int16)__ROR2__(a9, 8),
        (__int64)v201);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v168 = (unsigned __int16)__ROR2__(a14, 8);
    WPP_SF__IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v168,
      (_DWORD)WPP_GLOBAL_Control,
      **(_QWORD **)(v193 + 16),
      __ROR2__(a9, 8),
      (__int64)v201,
      v168,
      v188);
  }
  if ( v187 && v187 != v122 )
    v122 = v187;
  v125 = *(_DWORD *)(v193 + 24);
  if ( v125 == 1 )
  {
    if ( LODWORD(v103[21].Next) )
      v126 = *((_DWORD *)&v103[21].Next + 2);
    else
      v126 = v196;
    if ( LODWORD(v103[20].Next) && *((_DWORD *)&v103[20].Next + 2) == 1 )
    {
      v127 = 1;
      v182 = 1;
      goto LABEL_166;
    }
  }
  else
  {
    v126 = v196;
  }
  v127 = 0;
LABEL_166:
  if ( (*(_DWORD *)(v122 + 32) & 0x40) != 0 && v125 == 1 && !v127 )
  {
    if ( LODWORD(v103[21].Next) )
      v126 = *((_DWORD *)&v103[21].Next + 2);
    v128 = v207;
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)v122,
                 a4,
                 v188,
                 v186,
                 v193,
                 v124,
                 v201,
                 v123,
                 (__int64)v202,
                 a2,
                 v197,
                 0,
                 0LL,
                 v190,
                 v38,
                 v126,
                 v94,
                 1,
                 0,
                 0LL,
                 v207,
                 v206);
    v42 = v187;
    v51 = inserted;
    v39 = v189;
    v115 = 1;
    if ( !inserted )
    {
      HIDWORD(inserted) = HIDWORD(a26);
      v129 = *(volatile signed __int32 **)(a26 + 16);
      (*v128)[16].Next = (_SLIST_ENTRY *)v129;
      _InterlockedIncrement(v129);
    }
  }
  else
  {
    inserted = (unsigned int)(v125 - 3);
    if ( (unsigned int)inserted <= 1 || v127 )
    {
      v130 = (int *)v233;
      v233[0] = 0LL;
      v233[1] = 0LL;
      v203 = 0;
      v208 = *v202;
      if ( a4 == 2 )
        v130 = &v203;
      if ( LODWORD(v103[22].Next) )
        v126 = *((_DWORD *)&v103[22].Next + 2);
      LODWORD(v208) = 0;
      if ( v127 )
      {
        v131 = 2;
        v132 = 1;
      }
      else
      {
        v131 = 0;
        v132 = 4;
      }
      inserted = WfpAleInsertRemoteEndpoint(
                   (KSPIN_LOCK *)v122,
                   a4,
                   v188,
                   v186,
                   v193,
                   v124,
                   v130,
                   0,
                   (__int64)&v208,
                   a2,
                   v197,
                   0,
                   0LL,
                   v190,
                   v38,
                   v126,
                   v94,
                   v132,
                   v131,
                   0LL,
                   v207,
                   v206);
      v51 = inserted;
      if ( !inserted )
      {
        inserted = *(unsigned int *)(v122 + 32);
        if ( (inserted & 0x80u) == 0LL )
          _InterlockedOr((volatile signed __int32 *)(v122 + 32), 0x80u);
        if ( v182 )
        {
          v115 = 1;
          v39 = v189;
          if ( (*(_DWORD *)(v122 + 36) & 0x40000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v122 + 36), 0x40000u);
          goto LABEL_123;
        }
      }
      goto LABEL_122;
    }
    v42 = v187;
    v115 = 1;
    v39 = v189;
  }
LABEL_124:
  if ( v214 )
    inserted = WfpPoolFree(&v214);
  if ( *(_QWORD *)(v38 + 216) )
    inserted = WfpAlepFreePeerTokenInformation(v38 + 216);
  v116 = *(_QWORD *)(v38 + 224);
  if ( v116 )
  {
    if ( *(_BYTE *)(v116 + 72) )
    {
      inserted = WfpAleReleasePeerInformation((PSLIST_ENTRY)v116);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v116 + 24), 0xFFFFFFFF) == 1 )
    {
      inserted = (__int64)WfpAlepFreePeerInformation((PSLIST_ENTRY)v116);
    }
    *(_QWORD *)(v38 + 224) = 0LL;
  }
  if ( *(_QWORD *)(v38 + 72) )
    inserted = KfdAleNotifyFlowDeletion(v38 + 48);
  if ( v42 )
    inserted = WfpAleDecrementWaitRef(v42 + 104);
  if ( v39 )
    IppDereferenceLocalAddress(v39);
  if ( v115 )
  {
    LODWORD(inserted) = HIDWORD(KeGetPcr()[1].LockArray);
    v117 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * inserted);
    if ( ListEntry == v117[3] )
    {
      *((_BYTE *)v117 + 32) = 0;
    }
    else
    {
      v170 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v171 = *((_QWORD *)gMetadataLookasideList + 4);
      v172 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v170 < *(_DWORD *)gMetadataLookasideList )
        v172 = v170;
      v173 = *(_QWORD *)(v171 + 8 * v172);
      if ( !*(_BYTE *)(v173 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v171 + 8 * v172));
      ++*(_DWORD *)(v173 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v173) < *(_WORD *)(v173 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v173, v184);
      }
      else
      {
        ++*(_DWORD *)(v173 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v173 + 56))(v184, v173);
      }
      v174 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v175 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v176 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v174 < *(_DWORD *)gIncomingValuesLookasideList )
        v176 = v174;
      v177 = *(_QWORD *)(v175 + 8 * v176);
      if ( !*(_BYTE *)(v177 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v175 + 8 * v176));
      ++*(_DWORD *)(v177 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v177) < *(_WORD *)(v177 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v177, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v177 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v177 + 56))(ListEntry, v177);
      }
    }
    if ( v179 )
    {
      if ( gWfpPerProContext )
      {
        v178 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v178 == 4 || *v178 == 5 )
          *v178 = 0;
      }
      KeLowerIrql(v180);
    }
  }
  if ( v51
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      v51);
  }
  return v51;
}
