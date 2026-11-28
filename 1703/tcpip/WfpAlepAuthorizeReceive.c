/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C005B490
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C005A87C (WfpAleAuthorizeReceive.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0010518 (WfpAleInsertRemoteEndpoint.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0018F70 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C0019580 (WfpAlePreClassify.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpAlepFreePeerInformation @ 0x1C0057AF4 (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00598E0 (WfpGetProfileIdFromPacketInbound.c)
 *     IndicateDropAudit @ 0x1C005D430 (IndicateDropAudit.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C007F19C (SetEndpointLocalOnlyFiltering.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C013B750 (WfpRaiseIrqlToDispatchLevel.c)
 *     IndicateAleSuccessAudit @ 0x1C013E60C (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C013EC54 (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0141F94 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C01479E4 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C0147A64 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014D25C (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014D6E4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C014ECD8 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sD @ 0x1C015A71C (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C015A794 (WPP_SF_sd_ea_1C015A794.c)
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        int **a6,
        __int64 a7,
        _DWORD *a8,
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
        _QWORD *a25,
        __int64 a26,
        _QWORD *a27,
        char a28,
        char a29,
        char a30,
        __int64 a31,
        _DWORD *a32,
        PSLIST_ENTRY *a33,
        _BYTE *a34)
{
  _QWORD *v34; // rbx
  __int64 v35; // rdi
  __int64 v36; // r13
  _QWORD *v38; // r14
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  const void *v42; // rdx
  const void *v43; // rcx
  bool v44; // zf
  __int16 v45; // ax
  __int16 v46; // cx
  __int64 v47; // rax
  __int64 CurrentIrql; // rax
  KIRQL v49; // si
  _SLIST_ENTRY *v50; // rdi
  PSLIST_ENTRY v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rbx
  _DWORD *v55; // rcx
  __int64 inserted; // rsi
  _SLIST_ENTRY *v57; // r14
  __int64 v58; // rcx
  void *v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  _SLIST_ENTRY v62; // xmm0
  int v63; // r10d
  _SLIST_ENTRY v64; // xmm0
  _QWORD *v65; // r14
  int v66; // ecx
  int v67; // eax
  char v68; // si
  __int16 v69; // cx
  __int16 v70; // cx
  int **v71; // r9
  __int64 v72; // r8
  unsigned int ProfileIdFromPacketInbound; // r15d
  __int64 v74; // rdx
  __int64 v75; // rcx
  _QWORD *v76; // r10
  unsigned int v77; // eax
  int v78; // ecx
  int v79; // r14d
  int v80; // eax
  unsigned int v81; // r13d
  int ThreadObjectCompartmentId; // edi
  KIRQL v83; // si
  _QWORD **v84; // rcx
  _QWORD *v85; // rax
  _QWORD *v86; // rbx
  KIRQL v87; // si
  _QWORD *v88; // rax
  _QWORD *v89; // rdi
  int v90; // ebx
  KIRQL v91; // si
  _QWORD **v92; // rcx
  _QWORD *v93; // rax
  _QWORD *v94; // rdi
  KIRQL v95; // si
  _QWORD *v96; // rax
  _QWORD *v97; // rbx
  bool v98; // cc
  int **v99; // rdx
  int *v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rcx
  int v103; // eax
  int v104; // r15d
  __int64 v105; // rcx
  __int64 v106; // r12
  __int64 *v107; // r14
  int v108; // eax
  __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // r8
  _QWORD *v112; // rcx
  __int64 v113; // rax
  __int64 v114; // rcx
  PSLIST_ENTRY v115; // rdi
  _DWORD *v116; // r14
  __int64 v117; // rax
  PDEVICE_OBJECT v118; // rcx
  __int64 v119; // rbx
  int v120; // eax
  __int64 v121; // rcx
  int v122; // r8d
  __int64 v123; // rcx
  void (__fastcall *v124)(__int64, _QWORD); // rax
  int v125; // r8d
  __int64 v126; // rax
  unsigned __int16 v127; // r15
  unsigned __int16 v128; // bx
  __int64 v129; // rax
  int v130; // r14d
  __int64 v131; // rax
  _OWORD *v132; // rcx
  _OWORD *v133; // rax
  __int64 v134; // rdx
  __int128 v135; // xmm0
  __int128 v136; // xmm1
  __int128 v137; // xmm0
  __int128 v138; // xmm1
  __int128 v139; // xmm0
  __int128 v140; // xmm1
  __int128 v141; // xmm0
  __int128 v142; // xmm1
  __int64 v143; // r9
  __int128 v144; // xmm1
  __int128 v145; // xmm0
  __int128 v146; // xmm1
  __int128 v147; // xmm0
  int v148; // eax
  __int64 v149; // rcx
  __int16 v150; // r14
  __int16 v151; // bx
  int v152; // edx
  int v153; // ecx
  char v154; // dl
  int v155; // r9d
  int v156; // eax
  PSLIST_ENTRY *v157; // rdi
  volatile signed __int32 *v158; // rdx
  int *v159; // rcx
  int v160; // r11d
  char v161; // al
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // rax
  PSLIST_ENTRY *v165; // rcx
  __int64 v166; // rax
  __int64 v167; // rbx
  __int64 v168; // rax
  __int64 v169; // rbx
  _DWORD *v170; // rcx
  char v172; // [rsp+B0h] [rbp-80h]
  char v173; // [rsp+B1h] [rbp-7Fh]
  KIRQL v174; // [rsp+B2h] [rbp-7Eh]
  PSLIST_ENTRY v177; // [rsp+C0h] [rbp-70h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+C8h] [rbp-68h] BYREF
  int v179; // [rsp+D0h] [rbp-60h]
  int v180; // [rsp+D4h] [rbp-5Ch]
  unsigned int v181; // [rsp+D8h] [rbp-58h]
  __int64 v182; // [rsp+E0h] [rbp-50h]
  int **v183; // [rsp+E8h] [rbp-48h]
  _QWORD *v184; // [rsp+F0h] [rbp-40h]
  int v185; // [rsp+F8h] [rbp-38h]
  _QWORD v186[2]; // [rsp+100h] [rbp-30h] BYREF
  int v187; // [rsp+110h] [rbp-20h]
  int v188; // [rsp+114h] [rbp-1Ch] BYREF
  _DWORD *v189; // [rsp+118h] [rbp-18h]
  __int64 v190; // [rsp+120h] [rbp-10h]
  int v191; // [rsp+128h] [rbp-8h] BYREF
  _DWORD *v192; // [rsp+130h] [rbp+0h]
  _QWORD *v193; // [rsp+138h] [rbp+8h]
  __int64 v194; // [rsp+140h] [rbp+10h]
  __int64 v195; // [rsp+148h] [rbp+18h]
  _SLIST_ENTRY *v196; // [rsp+150h] [rbp+20h] BYREF
  _BYTE *v197; // [rsp+158h] [rbp+28h]
  PSLIST_ENTRY *v198; // [rsp+160h] [rbp+30h]
  __int64 v199; // [rsp+168h] [rbp+38h] BYREF
  __int64 v200; // [rsp+170h] [rbp+40h]
  __int64 v201; // [rsp+178h] [rbp+48h] BYREF
  __int64 v202; // [rsp+180h] [rbp+50h] BYREF
  int v203; // [rsp+188h] [rbp+58h] BYREF
  __int64 v204; // [rsp+190h] [rbp+60h]
  __int128 v205; // [rsp+198h] [rbp+68h] BYREF
  int v206; // [rsp+1A8h] [rbp+78h] BYREF
  void *v207; // [rsp+1B0h] [rbp+80h] BYREF
  _QWORD v208[3]; // [rsp+1B8h] [rbp+88h] BYREF
  int v209; // [rsp+1D0h] [rbp+A0h] BYREF
  __int64 v210; // [rsp+1D8h] [rbp+A8h]
  int v211; // [rsp+1E0h] [rbp+B0h] BYREF
  __int64 v212; // [rsp+1E8h] [rbp+B8h]
  int v213; // [rsp+1F0h] [rbp+C0h] BYREF
  __int64 v214; // [rsp+1F8h] [rbp+C8h]
  int v215; // [rsp+200h] [rbp+D0h] BYREF
  __int64 v216; // [rsp+208h] [rbp+D8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+210h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v218; // [rsp+228h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v219; // [rsp+240h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v220; // [rsp+258h] [rbp+128h] BYREF
  int v221; // [rsp+270h] [rbp+140h] BYREF
  __int64 v222; // [rsp+278h] [rbp+148h]
  __int64 v223; // [rsp+280h] [rbp+150h]
  _BYTE Source2[80]; // [rsp+2A0h] [rbp+170h] BYREF
  _OWORD v225[37]; // [rsp+2F0h] [rbp+1C0h] BYREF
  _QWORD v226[2]; // [rsp+540h] [rbp+410h] BYREF

  v34 = 0LL;
  v35 = a23;
  v36 = a1;
  v38 = a25;
  v179 = a5;
  v183 = a6;
  v192 = a12;
  v193 = a15;
  v195 = a1;
  v189 = a32;
  v197 = a34;
  v198 = a33;
  *a33 = 0LL;
  v207 = 0LL;
  memset((char *)v186 + 4, 0, 12);
  v173 = 0;
  v180 = 0;
  v190 = a7;
  v182 = v35;
  v184 = v38;
  v194 = 0LL;
  v200 = 0LL;
  v202 = 0LL;
  v201 = 0LL;
  v206 = 0;
  LOWORD(v186[0]) = 0;
  v185 = 0;
  v196 = 0LL;
  v40 = (_QWORD *)WfpNblInfoGet(v35);
  if ( !v40 || (v41 = MmBadPointer, v40 == MmBadPointer) )
  {
    v41 = MmBadPointer;
    if ( v40 == MmBadPointer )
      v34 = MmBadPointer;
  }
  else
  {
    v34 = (_QWORD *)v40[1];
  }
  if ( v35 && v34 && v34 != v41 )
  {
    memset(Source2, 0, sizeof(Source2));
    if ( RtlCompareMemory(v34 + 22, Source2, 0x50uLL) != 80 )
    {
      WfpAleTransferAleIpsecContext(v34 + 22, v38 + 17);
      _InterlockedDecrement(&gAleASyncCount);
    }
    if ( v34[39] )
    {
      v42 = **(const void ***)(a7 + 16);
      v43 = **(const void ***)(v34[37] + 16LL);
      if ( a4 == 2 )
        v44 = RtlCompareMemory(v43, v42, 4uLL) == 4;
      else
        v44 = RtlCompareMemory(v43, v42, 0x10uLL) == 16;
      if ( !v44 )
        v190 = v34[37];
      v45 = a9;
      v46 = *((_WORD *)v34 + 152);
      v200 = v34[37];
      if ( a9 != v46 )
        v45 = v46;
      a9 = v45;
      v47 = v34[39];
      v34[39] = 0LL;
      v34[37] = 0LL;
      _InterlockedDecrement(&gAleASyncCount);
      v194 = v47;
    }
  }
  v172 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    v49 = v174;
  }
  else
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v49 = CurrentIrql;
    v174 = CurrentIrql;
    v173 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v50 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v51 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v50;
    v177 = v51;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
LABEL_42:
    v57 = a13;
    inserted = WfpAlePreClassify(v36, v50, a8, &a9, a13, &a14, 0LL);
    if ( inserted )
      goto LABEL_290;
    memset(v50, 0, 0x270uLL);
    memset(v51, 0, 0x250uLL);
    v58 = *(_QWORD *)(v36 + 488);
    v59 = &gAleNullSid;
    LOWORD(v186[0]) = a2;
    HIDWORD(v186[0]) = *a3;
    v186[1] = v50;
    v210 = *(_QWORD *)(v58 + 16);
    v209 = *(unsigned __int16 *)(v58 + 10);
    LODWORD(v50[a3[1]].Next) = 12;
    *((_QWORD *)&v50[a3[1]].Next + 1) = &v209;
    v60 = *(_QWORD *)(v36 + 496);
    v212 = v60 + 104;
    v211 = *(_DWORD *)(v60 + 48);
    LODWORD(v50[a3[2]].Next) = 16;
    *((_QWORD *)&v50[a3[2]].Next + 1) = &v211;
    if ( *(_QWORD *)(*(_QWORD *)(v36 + 496) + 160LL) )
      v59 = *(void **)(*(_QWORD *)(v36 + 496) + 160LL);
    LODWORD(v50[a3[37]].Next) = 13;
    *((_QWORD *)&v50[a3[37]].Next + 1) = v59;
    v61 = *(_QWORD *)(*(_QWORD *)(v36 + 496) + 96LL);
    if ( v61 )
    {
      inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v61 + 8) + 32LL), &v206);
      if ( inserted )
        goto LABEL_290;
    }
    v62 = *(_SLIST_ENTRY *)a8;
    v63 = v179;
    LODWORD(v50[a3[38]].Next) = 12;
    *((_QWORD *)&v50[a3[38]].Next + 1) = &v206;
    v50[a3[3]] = v62;
    v64 = *v57;
    v65 = v184;
    v50[a3[7]] = v64;
    LODWORD(v50[a3[41]].Next) = 20;
    *((_QWORD *)&v50[a3[41]].Next + 1) = v36 + 445;
    LODWORD(v50[a3[43]].Next) = 20;
    *((_QWORD *)&v50[a3[43]].Next + 1) = v36 + 461;
    v66 = 0;
    LODWORD(v50[a3[6]].Next) = 1;
    *((_BYTE *)&v50[a3[6]].Next + 8) = v63;
    LODWORD(v50[a3[16]].Next) = 3;
    if ( v65 && v65 != (_QWORD *)-136LL )
    {
      v67 = *((_DWORD *)v65 + 42);
      if ( (v67 & 1) != 0 )
        v66 = 2;
      if ( (v67 & 0x800) != 0 )
        v66 |= 0x10000u;
    }
    v68 = a17;
    if ( a17 )
      v66 |= 1u;
    if ( (*(_DWORD *)(v36 + 32) & 0x10) != 0 )
      v66 |= 0x10u;
    if ( a28 )
      v66 |= 0x400000u;
    if ( a29 )
      v66 |= 0x800000u;
    if ( a30 )
      v66 |= 0x1000000u;
    *((_DWORD *)&v50[a3[16]].Next + 2) = v66;
    if ( a4 == 2 )
    {
      if ( v63 != 1 )
      {
LABEL_65:
        v69 = __ROR2__(a9, 8);
        LODWORD(v50[a3[5]].Next) = 2;
        *((_WORD *)&v50[a3[5]].Next + 4) = v69;
        v70 = __ROR2__(a14, 8);
        LODWORD(v50[a3[8]].Next) = 2;
        *((_WORD *)&v50[a3[8]].Next + 4) = v70;
        LODWORD(v50[a3[42]].Next) = 20;
        *((_QWORD *)&v50[a3[42]].Next + 1) = v36 + 453;
        LODWORD(v50[a3[44]].Next) = 20;
        *((_QWORD *)&v50[a3[44]].Next + 1) = v36 + 469;
LABEL_66:
        v71 = v183;
        LODWORD(v50[a3[4]].Next) = 1;
        v72 = v190;
        *((_BYTE *)&v50[a3[4]].Next + 8) = a10;
        LODWORD(v50[a3[12]].Next) = 4;
        *((_QWORD *)&v50[a3[12]].Next + 1) = &a11;
        LODWORD(v50[a3[19]].Next) = 3;
        *((_DWORD *)&v50[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v72 + 8) + 8LL);
        LODWORD(v50[a3[13]].Next) = 3;
        *((_DWORD *)&v50[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 8) + 40LL) + 20LL);
        LODWORD(v50[a3[14]].Next) = 3;
        ProfileIdFromPacketInbound = 0;
        v74 = 2LL * a3[14];
        v75 = *(_QWORD *)(*(_QWORD *)(v72 + 8) + 40LL);
        *((_DWORD *)&v50[a3[14]].Next + 2) = *(_DWORD *)(v75 + 24);
        if ( v71[5][5] == 131 )
        {
          if ( v182 )
            ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)v71, v74, v182);
LABEL_144:
          AlepFillEdgeInterfaceRelatedFields(
            v75,
            a3,
            v183,
            v182,
            0LL,
            0LL,
            0LL,
            a21,
            0,
            ProfileIdFromPacketInbound,
            0,
            (__int64)v50);
          v99 = v183;
          LODWORD(v50[a3[35]].Next) = 4;
          *((_QWORD *)&v50[a3[35]].Next + 1) = v99 + 9;
          if ( v65[27] )
          {
            WfpAleQueryPeerTokenInformation(v65, &v201, &v202);
            if ( v202 )
            {
              v204 = v202 + 104;
              v203 = *(_DWORD *)(v202 + 48);
              LODWORD(v50[a3[9]].Next) = 16;
              *((_QWORD *)&v50[a3[9]].Next + 1) = &v203;
            }
            v99 = v183;
            if ( v201 )
            {
              v214 = v201 + 104;
              v100 = &v213;
              v213 = *(_DWORD *)(v201 + 48);
              LODWORD(v50[a3[10]].Next) = 16;
              v101 = a3[10];
LABEL_152:
              *((_QWORD *)&v50[v101].Next + 1) = v100;
            }
          }
          else if ( v68 && a31 )
          {
            v102 = *(_QWORD *)(a31 + 496);
            v204 = v102 + 104;
            v103 = *(_DWORD *)(v102 + 48);
            v100 = &v203;
            v203 = v103;
            LODWORD(v50[a3[9]].Next) = 16;
            v101 = a3[9];
            goto LABEL_152;
          }
          v104 = a24;
          LODWORD(v50[a3[18]].Next) = 3;
          *((_DWORD *)&v50[a3[18]].Next + 2) = v104;
          if ( (*(_DWORD *)(v36 + 32) & 0x2000) != 0 )
          {
            LODWORD(v50[a3[17]].Next) = 3;
            *((_DWORD *)&v50[a3[17]].Next + 2) = *(_DWORD *)(v36 + 516);
          }
          LODWORD(v50[a3[40]].Next) = 3;
          v105 = a3[40];
          v106 = (__int64)v184;
          *((_DWORD *)&v50[v105].Next + 2) = **v99;
          v44 = *(_DWORD *)(v36 + 688) == 1;
          v208[1] = 0LL;
          v208[2] = 0LL;
          v208[0] = v106;
          if ( v44 )
            HIDWORD(v51->Next) |= 0x80000u;
          LODWORD(v51->Next) |= 0x80u;
          *((_QWORD *)&v51->Next + 1) = v208;
          v107 = (__int64 *)(&v51[6].Next + 1);
          LODWORD(v51->Next) |= 0x20u;
          v108 = a19;
          v51[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v36 + 488) + 32LL);
          LODWORD(v51->Next) |= 4u;
          *((_DWORD *)&v51[2].Next + 2) = v108;
          LODWORD(v51->Next) |= 0x400u;
          *((_DWORD *)&v51[2].Next + 3) = a20;
          LODWORD(v51->Next) |= 0x800u;
          v109 = a16;
          LODWORD(v51[5].Next) = **v99;
          LODWORD(v51->Next) |= 0x4000u;
          *((_QWORD *)&v51[6].Next + 1) = v109;
          v110 = *(_QWORD *)(v36 + 488);
          v216 = *(_QWORD *)(v110 + 16);
          v215 = *(unsigned __int16 *)(v110 + 10);
          LODWORD(v51->Next) |= 8u;
          v51[3].Next = (_SLIST_ENTRY *)&v215;
          LODWORD(v51->Next) |= 0x10u;
          LODWORD(v109) = a22;
          *((_QWORD *)&v51[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v36 + 496) + 40LL);
          *((_DWORD *)&v51[17].Next + 2) = v109;
          *(_WORD *)(v36 + 400) = a2;
          KfdGetLayerCacheEpoch(a2, v36 + 376, 3LL);
          if ( (*(_DWORD *)(v36 + 32) & 0x40) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v36 + 32), 0x40u);
            v51 = v177;
          }
          KfdGetLayerCacheEpoch(a2, &v188, v111);
          LODWORD(v51->Next) |= 0x8000u;
          v112 = a27;
          v51[7].Next = (_SLIST_ENTRY *)*a27;
          if ( v112[6] )
          {
            LODWORD(v51->Next) |= 0x4000000u;
            v51[12].Next = (_SLIST_ENTRY *)v112[6];
          }
          if ( *((_DWORD *)v112 + 2) )
          {
            LODWORD(v51->Next) |= 0x20000u;
            *((_DWORD *)&v51[7].Next + 2) = *((_DWORD *)v112 + 2);
          }
          if ( v112[2] )
          {
            LODWORD(v51->Next) |= 0x10000u;
            v51[8].Next = (_SLIST_ENTRY *)v112[2];
            *((_DWORD *)&v51[8].Next + 2) = *((_DWORD *)v112 + 6);
          }
          if ( v112[4] )
          {
            LODWORD(v51->Next) |= 0x800000u;
            v51[9].Next = (_SLIST_ENTRY *)v112[4];
            *((_DWORD *)&v51[9].Next + 2) = *((_DWORD *)v112 + 10);
          }
          *(_DWORD *)(v106 + 104) = 1;
          v195 = v106 + 104;
          *(_WORD *)(v106 + 108) = 256;
          *(_QWORD *)(v106 + 112) = 0LL;
          *(_QWORD *)(v106 + 120) = 0LL;
          *(_DWORD *)(v106 + 104) = *(_DWORD *)(v106 + 104) & 3 ^ ((*(_DWORD *)(v106 + 104) & 0xFFFFFFFC) + 4);
          KfdAleInitializeFlowTable(v106 + 48, 0LL);
          v113 = KfdAleAcquireFlowHandleForFlow(v36, v106, &v196);
          v115 = v177;
          if ( !v113 )
          {
            LODWORD(v177->Next) |= 2u;
            v115[2].Next = v196;
            KfdAleReleaseFlowHandleForFlow(v36);
          }
          inserted = 0LL;
          if ( a18 )
          {
            v116 = v189;
            *v189 = 4097;
            v117 = WfpReportSysErrorAsNtStatus(v114, (int)"WfpAleClassify", -1073741790);
            v119 = v182;
          }
          else
          {
            v119 = v182;
            v120 = KfdClassify(LOWORD(v186[0]), v186, v115, v182, 0LL, v189);
            if ( v120 )
            {
              v117 = WfpReportSysErrorAsNtStatus(v121, (int)"KfdClassify", v120);
            }
            else
            {
              v123 = *v107;
              if ( !*v107 || !*(_BYTE *)(v123 + 73) )
              {
                v116 = v189;
                if ( *v189 != 4097 )
                  goto LABEL_183;
                v118 = WPP_GLOBAL_Control;
                inserted = -1073741790LL;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                {
                  WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v122, (unsigned int)"WfpAleClassify", 34);
                }
                goto LABEL_191;
              }
              if ( !*(_DWORD *)(v123 + 8) )
                v123 = *(_QWORD *)(v123 + 328);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v123 + 76), 0xFFFFFFFF) == 1 )
              {
                v124 = *(void (__fastcall **)(__int64, _QWORD))(v123 + 24);
                *(_BYTE *)(v123 + 73) = 0;
                v124(v123, 0LL);
              }
              v117 = WfpReportSysErrorAsNtStatus(v123, (int)"WfpAleClassify", 259);
              v115 = v177;
            }
            v116 = v189;
          }
          inserted = v117;
          if ( !v117 || (_DWORD)v117 == 259 )
          {
LABEL_183:
            if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
            {
              if ( v119 )
                v126 = *(_QWORD *)(v119 + 248) & 0x7FFFFFFFFFFFFFFFLL;
              else
                v126 = *((_QWORD *)&v115[31].Next + 1);
              IndicateAleSuccessAudit(LOWORD(v186[0]), (unsigned int)v186, (_DWORD)v115, *((_QWORD *)v116 + 2), v126);
            }
            goto LABEL_234;
          }
LABEL_191:
          v127 = v186[0];
          *((_QWORD *)&v205 + 1) = *((_QWORD *)v116 + 2);
          *(_QWORD *)&v205 = 2LL;
          switch ( LOWORD(v186[0]) )
          {
            case 0:
              v128 = 1;
              break;
            case 2:
              v128 = 3;
              break;
            case 4:
              v128 = 5;
              break;
            case 6:
              v128 = 7;
              break;
            case 8:
              v128 = 9;
              break;
            case 0xA:
              v128 = 11;
              break;
            case 0xC:
              v128 = 13;
              break;
            case 0xE:
              v128 = 15;
              break;
            case 0x10:
              v128 = 17;
              break;
            case 0x12:
              v128 = 19;
              break;
            case 0x14:
              v128 = 21;
              break;
            case 0x16:
              v128 = 23;
              break;
            case 0x18:
              v128 = 25;
              break;
            case 0x1A:
              v128 = 27;
              break;
            case 0x1C:
              v128 = 29;
              break;
            case 0x1E:
              v128 = 31;
              break;
            case 0x20:
              v128 = 33;
              break;
            case 0x22:
              v128 = 35;
              break;
            case 0x24:
              v128 = 37;
              break;
            case 0x26:
              v128 = 39;
              break;
            case 0x28:
              v128 = 41;
              break;
            case 0x2A:
              v128 = 43;
              break;
            case 0x2C:
              v128 = 45;
              break;
            case 0x2E:
              v128 = 47;
              break;
            case 0x30:
              v128 = 49;
              break;
            case 0x32:
              v128 = 51;
              break;
            case 0x34:
              v128 = 53;
              break;
            case 0x36:
              v128 = 55;
              break;
            default:
              v129 = WfpReportSysErrorAsNtStatus((__int64)v118, (int)"DetermineDiscardLayerId", -1073741811);
              if ( v129 )
                WfpReportError(v129, (int)"DetermineDiscardLayerId");
              v128 = a4;
              break;
          }
          v130 = v116[8];
          memset(v225, 0, sizeof(v225));
          if ( v182 )
            v131 = *(_QWORD *)(v182 + 248) & 0x7FFFFFFFFFFFFFFFLL;
          else
            v131 = *((_QWORD *)&v115[31].Next + 1);
          IndicateDropAudit(v127, (unsigned int)v186, (_DWORD)v115, (unsigned int)&v205, v131);
          if ( (v130 & 0x10000000) != 0 )
            IndicateVetoAudit(v127, v186, v225, &v205);
          if ( !(unsigned int)KfdIsLayerEmpty(v128) )
          {
            v221 = 4097;
            HIDWORD(v115->Next) &= ~1u;
            v132 = v225;
            v222 = 0LL;
            v133 = v115;
            v223 = 0LL;
            v134 = 4LL;
            do
            {
              v132 += 8;
              v135 = *v133;
              v136 = v133[1];
              v133 += 8;
              *(v132 - 8) = v135;
              v137 = *(v133 - 6);
              *(v132 - 7) = v136;
              v138 = *(v133 - 5);
              *(v132 - 6) = v137;
              v139 = *(v133 - 4);
              *(v132 - 5) = v138;
              v140 = *(v133 - 3);
              *(v132 - 4) = v139;
              v141 = *(v133 - 2);
              *(v132 - 3) = v140;
              v142 = *(v133 - 1);
              *(v132 - 2) = v141;
              *(v132 - 1) = v142;
              --v134;
            }
            while ( v134 );
            v143 = v182;
            v144 = v133[1];
            *v132 = *v133;
            v145 = v133[2];
            v132[1] = v144;
            v146 = v133[3];
            v132[2] = v145;
            v147 = v133[4];
            LOWORD(v186[0]) = v128;
            v132[3] = v146;
            v132[4] = v147;
            LODWORD(v225[0]) |= 1u;
            v225[1] = v205;
            v148 = KfdClassify(v128, v186, v225, v143, 0LL, &v221);
            if ( v148 )
              WfpReportSysErrorAsNtStatus(v149, (int)"KfdClassify", v148);
          }
          v104 = a24;
LABEL_234:
          if ( inserted
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15,
              (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
              (unsigned int)"WfpAleClassify",
              inserted);
          }
          if ( inserted )
            goto LABEL_291;
          if ( a28 )
          {
            _InterlockedOr((volatile signed __int32 *)(v106 + 32), 0x4000000u);
          }
          else
          {
            if ( !a29 )
              goto LABEL_247;
            _InterlockedOr((volatile signed __int32 *)(v106 + 32), 0x8000000u);
          }
          v115 = v177;
LABEL_247:
          v150 = a14;
          v151 = a9;
          if ( *(_WORD *)(v36 + 40) == 2 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF__IPV4_d_IPV4_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                (unsigned __int16)__ROR2__(a14, 8),
                v125,
                **(_QWORD **)(v190 + 16),
                (unsigned __int16)__ROR2__(a9, 8),
                (__int64)v192);
            }
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            v152 = (unsigned __int16)__ROR2__(a14, 8);
            WPP_SF__IPV6_d_IPV6_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v152,
              v125,
              **(_QWORD **)(v190 + 16),
              __ROR2__(a9, 8),
              (__int64)v192,
              v152,
              v179);
          }
          if ( v194 && v194 != v36 )
            v36 = v194;
          v153 = *(_DWORD *)(v190 + 24);
          if ( v153 == 1 )
          {
            if ( LODWORD(v115[21].Next) )
              v185 = *((_DWORD *)&v115[21].Next + 2);
            v154 = 1;
            LOBYTE(v155) = v180;
            if ( LODWORD(v115[20].Next) )
            {
              v155 = (unsigned __int8)v180;
              if ( *((_DWORD *)&v115[20].Next + 2) == 1 )
                v155 = 1;
              v180 = v155;
            }
          }
          else
          {
            LOBYTE(v155) = v180;
            v154 = 1;
          }
          if ( (*(_DWORD *)(v36 + 32) & 0x40) != 0 && v153 == 1 && !(_BYTE)v155 )
          {
            if ( LODWORD(v115[21].Next) )
              v156 = *((_DWORD *)&v115[21].Next + 2);
            else
              v156 = v185;
            v157 = v198;
            inserted = WfpAleInsertRemoteEndpoint(
                         v36,
                         a4,
                         v179,
                         v183,
                         v190,
                         v151,
                         v192,
                         v150,
                         (__int64)v193,
                         a2,
                         v188,
                         0,
                         0LL,
                         v182,
                         v106,
                         v156,
                         v104,
                         1,
                         0,
                         0LL,
                         v198,
                         v197);
            if ( !inserted )
            {
              v158 = *(volatile signed __int32 **)(a26 + 16);
              (*v157)[16].Next = (_SLIST_ENTRY *)v158;
              _InterlockedIncrement(v158);
LABEL_291:
              v38 = (_QWORD *)v106;
              goto LABEL_292;
            }
          }
          else
          {
            if ( (unsigned int)(v153 - 3) > 1 && !(_BYTE)v155 )
              goto LABEL_291;
            v159 = &v191;
            v226[0] = 0LL;
            v226[1] = 0LL;
            v191 = 0;
            v199 = *v193;
            if ( a4 != 2 )
              v159 = (int *)v226;
            if ( LODWORD(v115[22].Next) )
              v160 = *((_DWORD *)&v115[22].Next + 2);
            else
              v160 = v185;
            LODWORD(v199) = 0;
            if ( (_BYTE)v155 )
            {
              v161 = 2;
            }
            else
            {
              v161 = 0;
              v154 = 4;
            }
            inserted = WfpAleInsertRemoteEndpoint(
                         v36,
                         a4,
                         v179,
                         v183,
                         v190,
                         v151,
                         v159,
                         0,
                         (__int64)&v199,
                         a2,
                         v188,
                         0,
                         0LL,
                         v182,
                         v106,
                         v160,
                         v104,
                         v154,
                         v161,
                         0LL,
                         v198,
                         v197);
            if ( !inserted )
            {
              if ( (*(_DWORD *)(v36 + 32) & 0x80u) == 0 )
                _InterlockedOr((volatile signed __int32 *)(v36 + 32), 0x80u);
              if ( (_BYTE)v180 )
              {
                LOBYTE(v162) = 1;
                SetEndpointLocalOnlyFiltering(v36, v162);
                goto LABEL_291;
              }
            }
          }
LABEL_290:
          v38 = v184;
          goto LABEL_292;
        }
        if ( !v182 )
        {
          ProfileIdFromPacketInbound = *((_DWORD *)v71 + 12);
          goto LABEL_144;
        }
        v79 = *(_DWORD *)(v182 + 272);
        v80 = 0;
        v187 = 0;
        v81 = 0;
        v75 = 0LL;
        if ( !v79 )
          goto LABEL_138;
        ThreadObjectCompartmentId = **v71;
        if ( !ThreadObjectCompartmentId )
          ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v83 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01D6558);
        if ( !KeTestSpinLock(&qword_1C01D6550) )
        {
          _InterlockedDecrement(&dword_1C01D6558);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01D6550, &LockHandle);
          _InterlockedIncrement(&dword_1C01D6558);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v84 = (_QWORD **)(qword_1C01D6548 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01D6544 - 1)));
        v85 = *v84;
        if ( *v84 == v84 )
        {
LABEL_86:
          v86 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v86 = v85 - 6;
            if ( *((_DWORD *)v85 - 12) == ThreadObjectCompartmentId )
              break;
            v85 = (_QWORD *)*v85;
            if ( v85 == v84 )
              goto LABEL_86;
          }
          _InterlockedIncrement((volatile signed __int32 *)v86 + 8);
        }
        _InterlockedDecrement(&dword_1C01D6558);
        KeLowerIrql(v83);
        if ( v86 )
        {
          v87 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)v86 + 38);
          if ( !KeTestSpinLock(v86 + 18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v86 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v86 + 18, &v218);
            _InterlockedIncrement((volatile signed __int32 *)v86 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v218);
          }
          v88 = (_QWORD *)v86[20];
          if ( v88 == v86 + 20 )
          {
LABEL_93:
            v89 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v89 = v88 - 21;
              if ( *((_DWORD *)v88 - 40) == v79 )
                break;
              v88 = (_QWORD *)*v88;
              if ( v88 == v86 + 20 )
                goto LABEL_93;
            }
            _InterlockedIncrement((volatile signed __int32 *)v89 + 36);
          }
          _InterlockedDecrement((volatile signed __int32 *)v86 + 38);
          KeLowerIrql(v87);
          if ( *((int *)v86 + 8) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v86 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v86[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v86);
          if ( v89 )
          {
            ProfileIdFromPacketInbound = *((_DWORD *)v89 + 12);
            v187 = 1;
            if ( *((int *)v89 + 36) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v89 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v89[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v89);
          }
        }
        v90 = **v183;
        if ( !v90 )
          v90 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v91 = KfRaiseIrql(2u);
        _InterlockedIncrement(dword_1C01DB7A8);
        if ( !KeTestSpinLock(&qword_1C01DB7A0) )
        {
          _InterlockedDecrement(dword_1C01DB7A8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB7A0, &v219);
          _InterlockedIncrement(dword_1C01DB7A8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v219);
        }
        v92 = (_QWORD **)(qword_1C01DB798 + 16LL * (v90 & (unsigned int)(dword_1C01DB794 - 1)));
        v93 = *v92;
        if ( *v92 == v92 )
        {
LABEL_112:
          v94 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v94 = v93 - 6;
            if ( *((_DWORD *)v93 - 12) == v90 )
              break;
            v93 = (_QWORD *)*v93;
            if ( v93 == v92 )
              goto LABEL_112;
          }
          _InterlockedIncrement((volatile signed __int32 *)v94 + 8);
        }
        _InterlockedDecrement(dword_1C01DB7A8);
        KeLowerIrql(v91);
        if ( !v94 )
          goto LABEL_131;
        v95 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v94 + 38);
        if ( !KeTestSpinLock(v94 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v94 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v94 + 18, &v220);
          _InterlockedIncrement((volatile signed __int32 *)v94 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v220);
        }
        v96 = (_QWORD *)v94[20];
        if ( v96 == v94 + 20 )
        {
LABEL_119:
          v97 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v97 = v96 - 21;
            if ( *((_DWORD *)v96 - 40) == v79 )
              break;
            v96 = (_QWORD *)*v96;
            if ( v96 == v94 + 20 )
              goto LABEL_119;
          }
          _InterlockedIncrement((volatile signed __int32 *)v97 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v94 + 38);
        KeLowerIrql(v95);
        if ( *((int *)v94 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v94 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v94[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v94);
        if ( v97 )
        {
          v98 = *((_DWORD *)v97 + 36) <= 0;
          v81 = *((_DWORD *)v97 + 12);
          v75 = 1LL;
          v181 = 1;
          if ( v98 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v97 + 36, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem((PIO_WORKITEM)v97[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v97);
            v75 = v181;
          }
        }
        else
        {
LABEL_131:
          v75 = 0LL;
        }
        v80 = v187;
        if ( v187 )
        {
          if ( !(_DWORD)v75 )
          {
            v51 = v177;
            v50 = ListEntry;
            goto LABEL_139;
          }
        }
        else if ( (_DWORD)v75 )
        {
          v51 = v177;
          ProfileIdFromPacketInbound = v81;
          v50 = ListEntry;
          goto LABEL_140;
        }
        v51 = v177;
        v50 = ListEntry;
        if ( ProfileIdFromPacketInbound >= v81 )
LABEL_138:
          ProfileIdFromPacketInbound = v81;
LABEL_139:
        if ( v80 )
        {
LABEL_142:
          v36 = v195;
          v68 = a17;
          v65 = v184;
          goto LABEL_144;
        }
LABEL_140:
        if ( !(_DWORD)v75 )
          ProfileIdFromPacketInbound = *((_DWORD *)v183 + 12);
        goto LABEL_142;
      }
    }
    else if ( a4 != 23 || v63 != 58 )
    {
      goto LABEL_65;
    }
    v76 = v193;
    LODWORD(v50[a3[5]].Next) = 2;
    *((_WORD *)&v50[a3[5]].Next + 4) = *((unsigned __int8 *)v76 + 4);
    LODWORD(v50[a3[8]].Next) = 2;
    *((_WORD *)&v50[a3[8]].Next + 4) = *((unsigned __int8 *)v76 + 5);
    LODWORD(v50[a3[34]].Next) = 2;
    *((_WORD *)&v50[a3[34]].Next + 4) = *((unsigned __int8 *)v76 + 4);
    v77 = *((unsigned __int8 *)v76 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v77 <= 0x12u )
      {
        v78 = 418049;
        if ( _bittest(&v78, v77) )
        {
          LODWORD(v51->Next) |= 0x8000000u;
          *((_DWORD *)&v51[12].Next + 2) = *(_DWORD *)v76;
        }
      }
    }
    else if ( (unsigned __int8)(v77 + 0x80) <= 1u )
    {
      LODWORD(v51->Next) |= 0x8000000u;
      *((_DWORD *)&v51[12].Next + 2) = *(_DWORD *)v76;
    }
    goto LABEL_66;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v177) )
    {
      v51 = v177;
      v50 = ListEntry;
      goto LABEL_42;
    }
    v53 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v53 >= *(_DWORD *)gIncomingValuesLookasideList )
      v53 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v54 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v53);
    if ( !*(_BYTE *)(v54 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v53));
    ++*(_DWORD *)(v54 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v54) < *(_WORD *)(v54 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v54, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v54 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v54 + 56))(ListEntry, v54);
    }
  }
  v172 = 0;
  v177 = 0LL;
  ListEntry = 0LL;
  if ( v173 )
  {
    if ( gWfpPerProContext )
    {
      v55 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v55 == 4 || *v55 == 5 )
        *v55 = 0;
    }
    KeLowerIrql(v49);
  }
  inserted = WfpReportSysErrorAsNtStatus(v52, (int)"WfpAlepAuthorizeReceive", -1073741670);
LABEL_292:
  if ( v207 )
    WfpPoolFree(&v207);
  if ( v38[27] )
    WfpAlepFreePeerTokenInformation(v38 + 27);
  v163 = v38[28];
  if ( v163 )
  {
    if ( *(_BYTE *)(v163 + 72) )
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v163);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v163 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v163);
    }
    v38[28] = 0LL;
  }
  if ( v38[9] )
    KfdAleNotifyFlowDeletion(v38 + 6);
  if ( v194 )
    WfpAleDecrementWaitRef(v194 + 104);
  HIDWORD(v164) = HIDWORD(v200);
  if ( v200 )
    IppDereferenceLocalAddress(v200);
  if ( v172 )
  {
    LODWORD(v164) = HIDWORD(KeGetPcr()[1].LockArray);
    v165 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v164);
    if ( ListEntry == v165[3] )
    {
      *((_BYTE *)v165 + 32) = 0;
    }
    else
    {
      v166 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v166 >= *(_DWORD *)gMetadataLookasideList )
        v166 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v167 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v166);
      if ( !*(_BYTE *)(v167 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v166));
      ++*(_DWORD *)(v167 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v167) < *(_WORD *)(v167 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v167, v177);
      }
      else
      {
        ++*(_DWORD *)(v167 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v167 + 56))(v177, v167);
      }
      v168 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v168 >= *(_DWORD *)gIncomingValuesLookasideList )
        v168 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v169 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v168);
      if ( !*(_BYTE *)(v169 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v168));
      ++*(_DWORD *)(v169 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v169) < *(_WORD *)(v169 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v169, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v169 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v169 + 56))(ListEntry, v169);
      }
    }
    if ( v173 )
    {
      if ( gWfpPerProContext )
      {
        v170 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v170 == 4 || *v170 == 5 )
          *v170 = 0;
      }
      KeLowerIrql(v174);
    }
  }
  if ( inserted
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      inserted);
  }
  return inserted;
}
