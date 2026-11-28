/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C000DD40
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C000FF40 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpAleDereferencePeerInformation @ 0x1C00012FC (WfpAleDereferencePeerInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     IndicateDropAudit @ 0x1C000CD10 (IndicateDropAudit.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000F720 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0017A84 (WfpAleInsertRemoteEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     SetEndpointLooseFiltering @ 0x1C007CC08 (SetEndpointLooseFiltering.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0082424 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0082470 (WfpRaiseIrqlToDispatchLevel.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C00A6994 (SetEndpointLocalOnlyFiltering.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01377E4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0137C84 (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C013AD44 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C013F938 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C013F9C0 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0144A3C (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0144EA0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0145C78 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sD @ 0x1C014D848 (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C014D8C0 (WPP_SF_sd_ea_1C014D8C0.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01879F0 (WfpGetProfileIdFromPacketInbound.c)
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _SLIST_ENTRY *a8,
        __int16 a9,
        char a10,
        char a11,
        __int64 a12,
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
        _QWORD *a32,
        __int64 a33)
{
  _QWORD *v33; // rbx
  __int64 v34; // rdi
  __int64 v35; // r13
  __int64 v36; // r12
  __int64 v38; // rsi
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  const void *v42; // rdx
  const void *v43; // rcx
  bool v44; // zf
  __int16 v45; // ax
  __int16 v46; // r15
  __int64 CurrentIrql; // rax
  unsigned __int8 v48; // di
  _SLIST_ENTRY *v49; // rdi
  PSLIST_ENTRY v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rbx
  __int64 inserted; // rsi
  __int64 v55; // rbx
  __int64 v56; // rcx
  __int64 v57; // rcx
  void *v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  int v61; // edx
  _SLIST_ENTRY *v62; // rax
  int v63; // ecx
  __int16 v64; // cx
  __int64 v65; // r9
  __int64 v66; // rax
  unsigned int ProfileIdFromPacketInbound; // r12d
  __int64 v68; // rdx
  __int64 v69; // rcx
  _QWORD *v70; // r10
  unsigned int v71; // eax
  int v72; // ecx
  int v73; // r15d
  int v74; // eax
  unsigned int v75; // r13d
  int ThreadObjectCompartmentId; // ebx
  KIRQL v77; // si
  _QWORD **v78; // rcx
  _QWORD *v79; // rax
  _QWORD *v80; // rdi
  __int64 v81; // rdx
  KIRQL v82; // si
  _QWORD *v83; // rax
  volatile signed __int32 *v84; // rbx
  int v85; // ebx
  KIRQL v86; // si
  _QWORD **v87; // rcx
  _QWORD *v88; // rax
  _QWORD *v89; // rdi
  KIRQL v90; // si
  _QWORD *v91; // rax
  volatile signed __int32 *v92; // rbx
  __int64 v93; // r12
  int v94; // r12d
  __int64 *v95; // r14
  int v96; // eax
  __int64 v97; // rcx
  _QWORD *v98; // rcx
  __int64 v99; // rbx
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // rcx
  PSLIST_ENTRY v103; // rdi
  __int64 v104; // r14
  __int64 v105; // rax
  TraceLoggingHProvider v106; // rcx
  unsigned int v107; // eax
  __int64 v108; // rcx
  int v109; // r8d
  __int64 v110; // rcx
  void (__fastcall *v111)(__int64, _QWORD); // rax
  int IsDiagnoseEventEnabled; // eax
  __int64 v113; // r14
  __int64 v114; // rax
  unsigned __int16 v115; // r15
  unsigned __int16 v116; // bx
  __int64 v117; // rax
  int v118; // r14d
  __int64 v119; // rax
  _OWORD *v120; // rcx
  _OWORD *v121; // rax
  __int64 v122; // rdx
  __int128 v123; // xmm0
  __int128 v124; // xmm1
  __int128 v125; // xmm0
  __int128 v126; // xmm1
  __int128 v127; // xmm0
  __int128 v128; // xmm1
  __int128 v129; // xmm0
  __int128 v130; // xmm1
  __int128 v131; // xmm1
  __int64 v132; // r9
  __int128 v133; // xmm0
  __int128 v134; // xmm1
  __int128 v135; // xmm0
  unsigned int v136; // eax
  __int64 v137; // rcx
  __int16 v138; // r15
  int v139; // ecx
  char v140; // dl
  int v141; // r9d
  int v142; // eax
  __int64 v143; // rdi
  volatile signed __int32 *v144; // rdx
  int *v145; // rcx
  int v146; // r11d
  char v147; // al
  __int64 v148; // rdx
  __int64 v149; // rax
  PSLIST_ENTRY *v150; // rcx
  __int64 v151; // rax
  __int64 v152; // rbx
  __int64 v153; // rax
  __int64 v154; // rbx
  unsigned int v156; // [rsp+48h] [rbp-E8h]
  __int16 v157; // [rsp+B0h] [rbp-80h]
  unsigned __int8 v158; // [rsp+B2h] [rbp-7Eh]
  char v159; // [rsp+B3h] [rbp-7Dh]
  char v160; // [rsp+B4h] [rbp-7Ch]
  PSLIST_ENTRY v163; // [rsp+C8h] [rbp-68h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+D0h] [rbp-60h] BYREF
  int v165; // [rsp+D8h] [rbp-58h]
  int v166; // [rsp+DCh] [rbp-54h]
  __int64 v167; // [rsp+E0h] [rbp-50h]
  int v168; // [rsp+E8h] [rbp-48h]
  __int64 v169; // [rsp+F0h] [rbp-40h]
  _WORD v170[2]; // [rsp+F8h] [rbp-38h] BYREF
  int v171; // [rsp+FCh] [rbp-34h]
  _SLIST_ENTRY *v172; // [rsp+100h] [rbp-30h]
  __int64 v173; // [rsp+108h] [rbp-28h]
  __int64 v174; // [rsp+110h] [rbp-20h]
  int v175; // [rsp+118h] [rbp-18h]
  int v176; // [rsp+11Ch] [rbp-14h] BYREF
  __int64 v177; // [rsp+120h] [rbp-10h]
  int v178; // [rsp+128h] [rbp-8h] BYREF
  __int64 v179; // [rsp+130h] [rbp+0h]
  __int64 v180; // [rsp+138h] [rbp+8h]
  _QWORD *v181; // [rsp+140h] [rbp+10h]
  __int64 v182; // [rsp+148h] [rbp+18h]
  __int64 v183; // [rsp+150h] [rbp+20h] BYREF
  __int64 v184; // [rsp+158h] [rbp+28h] BYREF
  _QWORD *v185; // [rsp+160h] [rbp+30h]
  __int64 v186; // [rsp+168h] [rbp+38h]
  _SLIST_ENTRY *v187; // [rsp+170h] [rbp+40h] BYREF
  __int64 v188; // [rsp+178h] [rbp+48h]
  __int128 v189; // [rsp+180h] [rbp+50h] BYREF
  __int64 v190; // [rsp+190h] [rbp+60h] BYREF
  int v191; // [rsp+198h] [rbp+68h] BYREF
  void *v192; // [rsp+1A0h] [rbp+70h] BYREF
  _QWORD v193[3]; // [rsp+1A8h] [rbp+78h] BYREF
  int v194; // [rsp+1C0h] [rbp+90h] BYREF
  __int64 v195; // [rsp+1C8h] [rbp+98h]
  int v196; // [rsp+1D0h] [rbp+A0h] BYREF
  __int64 v197; // [rsp+1D8h] [rbp+A8h]
  int v198; // [rsp+1E0h] [rbp+B0h] BYREF
  __int64 v199; // [rsp+1E8h] [rbp+B8h]
  int v200; // [rsp+1F0h] [rbp+C0h] BYREF
  __int64 v201; // [rsp+1F8h] [rbp+C8h]
  int v202; // [rsp+200h] [rbp+D0h] BYREF
  __int64 v203; // [rsp+208h] [rbp+D8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+210h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v205; // [rsp+228h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v206; // [rsp+240h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v207; // [rsp+258h] [rbp+128h] BYREF
  int v208; // [rsp+270h] [rbp+140h] BYREF
  __int64 v209; // [rsp+278h] [rbp+148h]
  __int64 v210; // [rsp+280h] [rbp+150h]
  _BYTE Source2[80]; // [rsp+2A0h] [rbp+170h] BYREF
  _OWORD v212[37]; // [rsp+2F0h] [rbp+1C0h] BYREF
  char v213; // [rsp+540h] [rbp+410h] BYREF
  __int64 v214; // [rsp+541h] [rbp+411h]
  int v215; // [rsp+549h] [rbp+419h]
  __int16 v216; // [rsp+54Dh] [rbp+41Dh]
  char v217; // [rsp+54Fh] [rbp+41Fh]

  v33 = 0LL;
  v34 = a23;
  v35 = a1;
  v36 = a7;
  v38 = a25;
  v173 = a6;
  v180 = a12;
  v181 = a15;
  v182 = a1;
  v174 = a31;
  v186 = a33;
  v185 = a32;
  *a32 = 0LL;
  v192 = 0LL;
  v159 = 0;
  v165 = 0;
  v177 = a7;
  v167 = v34;
  v169 = v38;
  v179 = 0LL;
  v188 = 0LL;
  v183 = 0LL;
  v184 = 0LL;
  v191 = 0;
  v170[0] = 0;
  v171 = 0;
  v172 = 0LL;
  v168 = 0;
  v187 = 0LL;
  v40 = (_QWORD *)WfpNblInfoGet(v34);
  if ( !v40 || (v41 = MmBadPointer, v40 == MmBadPointer) )
  {
    v41 = MmBadPointer;
    if ( v40 == MmBadPointer )
      v33 = MmBadPointer;
  }
  else
  {
    v33 = (_QWORD *)v40[1];
  }
  if ( !v34 || !v33 || v33 == v41 )
    goto LABEL_20;
  memset(Source2, 0, sizeof(Source2));
  if ( RtlCompareMemory(v33 + 22, Source2, 0x50uLL) != 80 )
  {
    WfpAleTransferAleIpsecContext(v33 + 22, v38 + 136);
    _InterlockedDecrement(&gAleASyncCount);
  }
  if ( v33[39] )
  {
    v42 = **(const void ***)(a7 + 16);
    v43 = **(const void ***)(v33[37] + 16LL);
    if ( a4 == 2 )
      v44 = RtlCompareMemory(v43, v42, 4uLL) == 4;
    else
      v44 = RtlCompareMemory(v43, v42, 0x10uLL) == 16;
    if ( !v44 )
    {
      v36 = v33[37];
      v177 = v36;
    }
    v45 = *((_WORD *)v33 + 152);
    v46 = a9;
    v188 = v33[37];
    if ( a9 != v45 )
      v46 = v45;
    v179 = v33[39];
    v33[37] = 0LL;
    v33[39] = 0LL;
    _InterlockedDecrement(&gAleASyncCount);
  }
  else
  {
LABEL_20:
    v46 = a9;
  }
  v157 = v46;
  v160 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    v48 = v158;
  }
  else
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v48 = CurrentIrql;
    v158 = CurrentIrql;
    v159 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v49 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v50 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v49;
    v163 = v50;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
    goto LABEL_46;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
LABEL_34:
    v160 = 0;
    v163 = 0LL;
    ListEntry = 0LL;
    if ( v159 )
      WfpLowerIrqlFromDispatchLevel(v48);
    inserted = WfpReportSysErrorAsNtStatus(v51, "WfpAlepAuthorizeReceive", 3221225626LL);
    goto LABEL_37;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v163) )
  {
    v52 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v52 >= *(_DWORD *)gIncomingValuesLookasideList )
      v52 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v53 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v52);
    if ( !*(_BYTE *)(v53 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v52));
    ++*(_DWORD *)(v53 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v53) < *(_WORD *)(v53 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v53, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v53 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v53 + 56))(ListEntry, v53);
    }
    goto LABEL_34;
  }
  v50 = v163;
  v49 = ListEntry;
LABEL_46:
  memset(v49, 0, 0x220uLL);
  memset(v50, 0, 0x250uLL);
  v57 = *(_QWORD *)(v35 + 440);
  v58 = &gAleNullSid;
  v170[0] = a2;
  v171 = *a3;
  v172 = v49;
  v201 = *(_QWORD *)(v57 + 16);
  v200 = *(unsigned __int16 *)(v57 + 10);
  LODWORD(v49[a3[1]].Next) = 12;
  *((_QWORD *)&v49[a3[1]].Next + 1) = &v200;
  v59 = *(_QWORD *)(v35 + 448);
  v195 = v59 + 104;
  v194 = *(_DWORD *)(v59 + 48);
  LODWORD(v49[a3[2]].Next) = 16;
  *((_QWORD *)&v49[a3[2]].Next + 1) = &v194;
  if ( *(_QWORD *)(*(_QWORD *)(v35 + 448) + 160LL) )
    v58 = *(void **)(*(_QWORD *)(v35 + 448) + 160LL);
  LODWORD(v49[a3[37]].Next) = 13;
  *((_QWORD *)&v49[a3[37]].Next + 1) = v58;
  v60 = *(_QWORD *)(*(_QWORD *)(v35 + 448) + 96LL);
  if ( v60 )
  {
    inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v60 + 8) + 32LL), &v191);
    if ( inserted )
      goto LABEL_37;
    v38 = v169;
  }
  v61 = 0;
  LODWORD(v49[a3[38]].Next) = 12;
  *((_QWORD *)&v49[a3[38]].Next + 1) = &v191;
  v62 = a13;
  v49[a3[3]] = *a8;
  v49[a3[7]] = *v62;
  v63 = a5;
  LODWORD(v49[a3[6]].Next) = 1;
  *((_BYTE *)&v49[a3[6]].Next + 8) = a5;
  LODWORD(v49[a3[16]].Next) = 3;
  if ( v38 && v38 != -136 )
  {
    if ( (*(_DWORD *)(v38 + 168) & 1) != 0 )
      v61 = 2;
    v63 = a5;
    if ( (*(_DWORD *)(v38 + 168) & 0x800) != 0 )
      v61 |= 0x10000u;
  }
  if ( a17 )
    v61 |= 1u;
  if ( (*(_DWORD *)(v35 + 32) & 0x10) != 0 )
    v61 |= 0x10u;
  if ( a28 )
    v61 |= 0x400000u;
  if ( a29 )
    v61 |= 0x800000u;
  if ( a30 )
    v61 |= 0x1000000u;
  *((_DWORD *)&v49[a3[16]].Next + 2) = v61;
  if ( a4 == 2 )
  {
    if ( v63 != 1 )
    {
LABEL_69:
      LODWORD(v49[a3[5]].Next) = 2;
      *((_WORD *)&v49[a3[5]].Next + 4) = __ROR2__(v46, 8);
      v64 = __ROR2__(a14, 8);
      LODWORD(v49[a3[8]].Next) = 2;
      *((_WORD *)&v49[a3[8]].Next + 4) = v64;
      goto LABEL_70;
    }
  }
  else if ( a4 != 23 || v63 != 58 )
  {
    goto LABEL_69;
  }
  v70 = v181;
  LODWORD(v49[a3[5]].Next) = 2;
  *((_WORD *)&v49[a3[5]].Next + 4) = *((unsigned __int8 *)v70 + 4);
  LODWORD(v49[a3[8]].Next) = 2;
  *((_WORD *)&v49[a3[8]].Next + 4) = *((unsigned __int8 *)v70 + 5);
  LODWORD(v49[a3[34]].Next) = 2;
  *((_WORD *)&v49[a3[34]].Next + 4) = *((unsigned __int8 *)v70 + 4);
  v71 = *((unsigned __int8 *)v70 + 4);
  if ( a4 == 2 )
  {
    if ( (unsigned __int8)v71 <= 0x11u )
    {
      v72 = 155905;
      if ( _bittest(&v72, v71) )
      {
        LODWORD(v50->Next) |= 0x8000000u;
        *((_DWORD *)&v50[12].Next + 2) = *(_DWORD *)v70;
      }
    }
  }
  else if ( (unsigned __int8)(v71 + 0x80) <= 1u )
  {
    LODWORD(v50->Next) |= 0x8000000u;
    *((_DWORD *)&v50[12].Next + 2) = *(_DWORD *)v70;
  }
LABEL_70:
  v65 = v173;
  LODWORD(v49[a3[4]].Next) = 1;
  *((_BYTE *)&v49[a3[4]].Next + 8) = a10;
  LODWORD(v49[a3[12]].Next) = 4;
  *((_QWORD *)&v49[a3[12]].Next + 1) = &a11;
  LODWORD(v49[a3[19]].Next) = 3;
  *((_DWORD *)&v49[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v36 + 8) + 8LL);
  LODWORD(v49[a3[13]].Next) = 3;
  *((_DWORD *)&v49[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 8) + 40LL) + 20LL);
  LODWORD(v49[a3[14]].Next) = 3;
  v66 = *(_QWORD *)(v36 + 8);
  ProfileIdFromPacketInbound = 0;
  v68 = 2LL * a3[14];
  v69 = *(_QWORD *)(v66 + 40);
  *((_DWORD *)&v49[a3[14]].Next + 2) = *(_DWORD *)(v69 + 24);
  if ( *(_DWORD *)(*(_QWORD *)(v65 + 40) + 20LL) != 131 )
  {
    if ( !v167 )
    {
      ProfileIdFromPacketInbound = *(_DWORD *)(v65 + 48);
      goto LABEL_140;
    }
    v73 = *(_DWORD *)(v167 + 272);
    v74 = 0;
    v175 = 0;
    v75 = 0;
    LODWORD(v69) = 0;
    if ( !v73 )
      goto LABEL_134;
    ThreadObjectCompartmentId = **(_DWORD **)v65;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v167);
    v77 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01B0608);
    if ( !KeTestSpinLock(&qword_1C01B0600) )
    {
      _InterlockedDecrement(dword_1C01B0608);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B0600, &LockHandle);
      _InterlockedIncrement(dword_1C01B0608);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v78 = (_QWORD **)(qword_1C01B05F8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01B05F4 - 1)));
    v79 = *v78;
    if ( *v78 == v78 )
    {
LABEL_90:
      v80 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v80 = v79 - 3;
        if ( *((_DWORD *)v79 - 6) == ThreadObjectCompartmentId )
          break;
        v79 = (_QWORD *)*v79;
        if ( v79 == v78 )
          goto LABEL_90;
      }
      _InterlockedIncrement((volatile signed __int32 *)v80 + 4);
    }
    _InterlockedDecrement(dword_1C01B0608);
    KeLowerIrql(v77);
    if ( v80 )
    {
      v82 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v80 + 34);
      if ( !KeTestSpinLock(v80 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v80 + 34);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v80 + 16, &v206);
        _InterlockedIncrement((volatile signed __int32 *)v80 + 34);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v206);
      }
      v83 = (_QWORD *)v80[18];
      if ( v83 == v80 + 18 )
      {
LABEL_97:
        v84 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v84 = (volatile signed __int32 *)(v83 - 21);
          if ( *((_DWORD *)v83 - 40) == v73 )
            break;
          v83 = (_QWORD *)*v83;
          if ( v83 == v80 + 18 )
            goto LABEL_97;
        }
        _InterlockedIncrement(v84 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v80 + 34);
      KeLowerIrql(v82);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v80 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v80);
      if ( v84 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v84 + 12);
        v175 = 1;
        if ( _InterlockedExchangeAdd(v84 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v84 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v84);
      }
    }
    v85 = **(_DWORD **)v173;
    if ( !v85 )
      v85 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v81);
    v86 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01B5808);
    if ( !KeTestSpinLock(&qword_1C01B5800) )
    {
      _InterlockedDecrement(dword_1C01B5808);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B5800, &v207);
      _InterlockedIncrement(dword_1C01B5808);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v207);
    }
    v87 = (_QWORD **)(qword_1C01B57F8 + 16LL * (v85 & (unsigned int)(dword_1C01B57F4 - 1)));
    v88 = *v87;
    if ( *v87 == v87 )
    {
LABEL_110:
      v89 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v89 = v88 - 3;
        if ( *((_DWORD *)v88 - 6) == v85 )
          break;
        v88 = (_QWORD *)*v88;
        if ( v88 == v87 )
          goto LABEL_110;
      }
      _InterlockedIncrement((volatile signed __int32 *)v89 + 4);
    }
    _InterlockedDecrement(dword_1C01B5808);
    KeLowerIrql(v86);
    if ( !v89 )
      goto LABEL_127;
    v90 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v89 + 34);
    if ( !KeTestSpinLock(v89 + 16) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v89 + 34);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v89 + 16, &v205);
      _InterlockedIncrement((volatile signed __int32 *)v89 + 34);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v205);
    }
    v91 = (_QWORD *)v89[18];
    if ( v91 == v89 + 18 )
    {
LABEL_117:
      v92 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v92 = (volatile signed __int32 *)(v91 - 21);
        if ( *((_DWORD *)v91 - 40) == v73 )
          break;
        v91 = (_QWORD *)*v91;
        if ( v91 == v89 + 18 )
          goto LABEL_117;
      }
      _InterlockedIncrement(v92 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v89 + 34);
    KeLowerIrql(v90);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v89 + 4, 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v89);
    if ( v92 )
    {
      v75 = *((_DWORD *)v92 + 12);
      LODWORD(v69) = 1;
      v166 = 1;
      if ( _InterlockedExchangeAdd(v92 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v92 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v92);
        LODWORD(v69) = v166;
      }
    }
    else
    {
LABEL_127:
      LODWORD(v69) = 0;
    }
    v74 = v175;
    if ( v175 )
    {
      if ( !(_DWORD)v69 )
      {
        v50 = v163;
        v49 = ListEntry;
        goto LABEL_135;
      }
    }
    else if ( (_DWORD)v69 )
    {
      v50 = v163;
      ProfileIdFromPacketInbound = v75;
      v49 = ListEntry;
      goto LABEL_136;
    }
    v50 = v163;
    v49 = ListEntry;
    if ( ProfileIdFromPacketInbound >= v75 )
LABEL_134:
      ProfileIdFromPacketInbound = v75;
LABEL_135:
    if ( v74 )
    {
LABEL_138:
      v35 = v182;
      v38 = v169;
      goto LABEL_140;
    }
LABEL_136:
    if ( !(_DWORD)v69 )
      ProfileIdFromPacketInbound = *(_DWORD *)(v173 + 48);
    goto LABEL_138;
  }
  if ( v167 )
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v65, v68, v167);
LABEL_140:
  v156 = ProfileIdFromPacketInbound;
  v93 = v173;
  AlepFillEdgeInterfaceRelatedFields(v69, (_DWORD)a3, v173, v167, 0LL, 0LL, 0LL, a21, 0, v156, 0, (__int64)v49);
  LODWORD(v49[a3[35]].Next) = 4;
  *((_QWORD *)&v49[a3[35]].Next + 1) = v93 + 72;
  if ( *(_QWORD *)(v38 + 216) )
  {
    WfpAleQueryPeerTokenInformation(v38, &v184, &v183);
    if ( v183 )
    {
      v197 = v183 + 104;
      v196 = *(_DWORD *)(v183 + 48);
      LODWORD(v49[a3[9]].Next) = 16;
      *((_QWORD *)&v49[a3[9]].Next + 1) = &v196;
    }
    if ( v184 )
    {
      v199 = v184 + 104;
      v198 = *(_DWORD *)(v184 + 48);
      LODWORD(v49[a3[10]].Next) = 16;
      *((_QWORD *)&v49[a3[10]].Next + 1) = &v198;
    }
  }
  v94 = a24;
  LODWORD(v49[a3[18]].Next) = 3;
  *((_DWORD *)&v49[a3[18]].Next + 2) = v94;
  if ( (*(_DWORD *)(v35 + 32) & 0x2000) != 0 )
  {
    LODWORD(v49[a3[17]].Next) = 3;
    *((_DWORD *)&v49[a3[17]].Next + 2) = *(_DWORD *)(v35 + 468);
  }
  v193[0] = v38;
  v44 = *(_DWORD *)(v35 + 640) == 1;
  v193[1] = 0LL;
  v193[2] = 0LL;
  if ( v44 )
    HIDWORD(v50->Next) |= 0x80000u;
  LODWORD(v50->Next) |= 0x80u;
  v95 = (__int64 *)(&v50[6].Next + 1);
  *((_QWORD *)&v50->Next + 1) = v193;
  LODWORD(v50->Next) |= 0x20u;
  v96 = a19;
  v50[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v35 + 440) + 32LL);
  LODWORD(v50->Next) |= 4u;
  *((_DWORD *)&v50[2].Next + 2) = v96;
  LODWORD(v50->Next) |= 0x400u;
  *((_DWORD *)&v50[2].Next + 3) = a20;
  LODWORD(v50->Next) |= 0x800u;
  LODWORD(v50[5].Next) = *(_DWORD *)(v35 + 572);
  LODWORD(v50->Next) |= 0x4000u;
  *((_QWORD *)&v50[6].Next + 1) = a16;
  v97 = *(_QWORD *)(v35 + 440);
  v203 = *(_QWORD *)(v97 + 16);
  v202 = *(unsigned __int16 *)(v97 + 10);
  LODWORD(v50->Next) |= 8u;
  v50[3].Next = (_SLIST_ENTRY *)&v202;
  LODWORD(v50->Next) |= 0x10u;
  *((_QWORD *)&v50[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v35 + 448) + 40LL);
  *((_DWORD *)&v50[17].Next + 2) = a22;
  *(_WORD *)(v35 + 384) = a2;
  KfdGetLayerCacheEpoch(a2, v35 + 376);
  if ( (*(_DWORD *)(v35 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v35 + 32), 0x40u);
    v50 = v163;
  }
  KfdGetLayerCacheEpoch(a2, &v176);
  LODWORD(v50->Next) |= 0x8000u;
  v98 = a27;
  v50[7].Next = (_SLIST_ENTRY *)*a27;
  if ( v98[6] )
  {
    LODWORD(v50->Next) |= 0x4000000u;
    v50[12].Next = (_SLIST_ENTRY *)v98[6];
  }
  if ( *((_DWORD *)v98 + 2) )
  {
    LODWORD(v50->Next) |= 0x20000u;
    *((_DWORD *)&v50[7].Next + 2) = *((_DWORD *)v98 + 2);
  }
  if ( v98[2] )
  {
    LODWORD(v50->Next) |= 0x10000u;
    v50[8].Next = (_SLIST_ENTRY *)v98[2];
    *((_DWORD *)&v50[8].Next + 2) = *((_DWORD *)v98 + 6);
  }
  if ( v98[4] )
  {
    LODWORD(v50->Next) |= 0x800000u;
    v50[9].Next = (_SLIST_ENTRY *)v98[4];
    *((_DWORD *)&v50[9].Next + 2) = *((_DWORD *)v98 + 10);
  }
  v99 = v169;
  inserted = 0LL;
  v100 = v169 + 104;
  *(_DWORD *)(v169 + 104) = 1;
  v182 = v100;
  *(_WORD *)(v100 + 4) = 256;
  *(_QWORD *)(v100 + 8) = 0LL;
  *(_QWORD *)(v100 + 16) = 0LL;
  *(_DWORD *)v100 = *(_DWORD *)v100 & 3 ^ ((*(_DWORD *)v100 & 0xFFFFFFFC) + 4);
  KfdAleInitializeFlowTable(v99 + 48, 0LL);
  v101 = KfdAleAcquireFlowHandleForFlow(v35, v99, &v187);
  v103 = v163;
  if ( !v101 )
  {
    LODWORD(v163->Next) |= 2u;
    v103[2].Next = v187;
    KfdAleReleaseFlowHandleForFlow(v35);
  }
  if ( a18 )
  {
    v104 = v174;
    *(_DWORD *)v174 = 4097;
    v105 = WfpReportSysErrorAsNtStatus(v102, "WfpAleClassify", -1073741790LL);
  }
  else
  {
    v107 = KfdClassify(v170[0], v170, v103, v167, 0LL, v174);
    if ( v107 )
    {
      v105 = WfpReportSysErrorAsNtStatus(v108, "KfdClassify", v107);
    }
    else
    {
      v110 = *v95;
      if ( !*v95 || !*(_BYTE *)(v110 + 73) )
      {
        v104 = v174;
        if ( *(_DWORD *)v174 != 4097 )
          goto LABEL_175;
        v106 = WPP_GLOBAL_Control;
        inserted = -1073741790LL;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v109, (unsigned int)"WfpAleClassify", 34);
        }
        goto LABEL_183;
      }
      if ( !*(_DWORD *)(v110 + 8) )
        v110 = *(_QWORD *)(v110 + 328);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v110 + 76)) )
      {
        v111 = *(void (__fastcall **)(__int64, _QWORD))(v110 + 24);
        *(_BYTE *)(v110 + 73) = 0;
        v111(v110, 0LL);
      }
      v105 = WfpReportSysErrorAsNtStatus(v110, "WfpAleClassify", 259LL);
      v103 = v163;
    }
    v104 = v174;
  }
  inserted = v105;
  if ( !v105 || (_DWORD)v105 == 259 )
  {
LABEL_175:
    IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, 16LL);
    v113 = v167;
    if ( IsDiagnoseEventEnabled )
    {
      if ( v167 )
        v114 = *(_QWORD *)(v167 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      else
        v114 = *((_QWORD *)&v103[31].Next + 1);
      IndicateAleSuccessAudit(v170[0], (unsigned int)v170, (_DWORD)v103, *(_QWORD *)(v174 + 16), v114);
    }
    goto LABEL_229;
  }
LABEL_183:
  v115 = v170[0];
  *((_QWORD *)&v189 + 1) = *(_QWORD *)(v104 + 16);
  *(_QWORD *)&v189 = 2LL;
  switch ( v170[0] )
  {
    case 0:
      v116 = 1;
      break;
    case 2:
      v116 = 3;
      break;
    case 4:
      v116 = 5;
      break;
    case 6:
      v116 = 7;
      break;
    case 8:
      v116 = 9;
      break;
    case 0xA:
      v116 = 11;
      break;
    case 0xC:
      v116 = 13;
      break;
    case 0xE:
      v116 = 15;
      break;
    case 0x10:
      v116 = 17;
      break;
    case 0x12:
      v116 = 19;
      break;
    case 0x14:
      v116 = 21;
      break;
    case 0x16:
      v116 = 23;
      break;
    case 0x18:
      v116 = 25;
      break;
    case 0x1A:
      v116 = 27;
      break;
    case 0x1C:
      v116 = 29;
      break;
    case 0x1E:
      v116 = 31;
      break;
    case 0x20:
      v116 = 33;
      break;
    case 0x22:
      v116 = 35;
      break;
    case 0x24:
      v116 = 37;
      break;
    case 0x26:
      v116 = 39;
      break;
    case 0x28:
      v116 = 41;
      break;
    case 0x2A:
      v116 = 43;
      break;
    case 0x2C:
      v116 = 45;
      break;
    case 0x2E:
      v116 = 47;
      break;
    case 0x30:
      v116 = 49;
      break;
    case 0x32:
      v116 = 51;
      break;
    case 0x34:
      v116 = 53;
      break;
    case 0x36:
      v116 = 55;
      break;
    default:
      v117 = WfpReportSysErrorAsNtStatus(v106, "DetermineDiscardLayerId", 3221225485LL);
      if ( v117 )
        WfpReportError(v117, "DetermineDiscardLayerId");
      v116 = a4;
      break;
  }
  v118 = *(_DWORD *)(v104 + 32);
  memset(v212, 0, sizeof(v212));
  if ( v167 )
    v119 = *(_QWORD *)(v167 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  else
    v119 = *((_QWORD *)&v103[31].Next + 1);
  IndicateDropAudit(v115, (__int64)v170, (__int64)v103, (unsigned int *)&v189, v119);
  if ( (v118 & 0x10000000) != 0 )
    IndicateVetoAudit(v115, v170, v212, &v189);
  if ( (unsigned int)KfdIsLayerEmpty(v116) )
  {
    v113 = v167;
  }
  else
  {
    v208 = 4097;
    HIDWORD(v103->Next) &= ~1u;
    v120 = v212;
    v209 = 0LL;
    v121 = v103;
    v210 = 0LL;
    v122 = 4LL;
    do
    {
      v120 += 8;
      v123 = *v121;
      v124 = v121[1];
      v121 += 8;
      *(v120 - 8) = v123;
      v125 = *(v121 - 6);
      *(v120 - 7) = v124;
      v126 = *(v121 - 5);
      *(v120 - 6) = v125;
      v127 = *(v121 - 4);
      *(v120 - 5) = v126;
      v128 = *(v121 - 3);
      *(v120 - 4) = v127;
      v129 = *(v121 - 2);
      *(v120 - 3) = v128;
      v130 = *(v121 - 1);
      *(v120 - 2) = v129;
      *(v120 - 1) = v130;
      --v122;
    }
    while ( v122 );
    v113 = v167;
    v131 = v121[1];
    v132 = v167;
    *v120 = *v121;
    v133 = v121[2];
    v120[1] = v131;
    v134 = v121[3];
    v120[2] = v133;
    v135 = v121[4];
    v170[0] = v116;
    v120[3] = v134;
    v120[4] = v135;
    LODWORD(v212[0]) |= 1u;
    v212[1] = v189;
    v136 = KfdClassify(v116, v170, v212, v132, 0LL, &v208);
    if ( v136 )
      WfpReportSysErrorAsNtStatus(v137, "KfdClassify", v136);
  }
  v99 = v169;
LABEL_229:
  if ( inserted
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
      (unsigned int)"WfpAleClassify",
      inserted);
  }
  if ( !inserted )
  {
    if ( a28 )
    {
      _InterlockedOr((volatile signed __int32 *)(v99 + 32), 0x4000000u);
    }
    else
    {
      if ( !a29 )
        goto LABEL_240;
      _InterlockedOr((volatile signed __int32 *)(v99 + 32), 0x8000000u);
    }
    v103 = v163;
LABEL_240:
    if ( *(_WORD *)(v35 + 40) == 2 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v138 = v157;
        WPP_SF__IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17,
          (unsigned int)&WPP_a62706455bc2836408bb041005e6a63d_Traceguids,
          **(_QWORD **)(v177 + 16),
          v157,
          v180,
          a14,
          a5);
        goto LABEL_250;
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v138 = v157;
      WPP_SF__IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18,
        (unsigned int)&WPP_a62706455bc2836408bb041005e6a63d_Traceguids,
        **(_QWORD **)(v177 + 16),
        v157,
        v180);
      goto LABEL_250;
    }
    v138 = v157;
LABEL_250:
    if ( v179 && v179 != v35 )
      v35 = v179;
    v139 = *(_DWORD *)(v177 + 24);
    if ( v139 == 1 )
    {
      if ( LODWORD(v103[21].Next) )
        v168 = *((_DWORD *)&v103[21].Next + 2);
      v140 = 1;
      LOBYTE(v141) = v165;
      if ( LODWORD(v103[20].Next) )
      {
        v141 = (unsigned __int8)v165;
        if ( *((_DWORD *)&v103[20].Next + 2) == 1 )
          v141 = 1;
        v165 = v141;
      }
    }
    else
    {
      LOBYTE(v141) = v165;
      v140 = 1;
    }
    if ( (*(_DWORD *)(v35 + 32) & 0x40) != 0 && v139 == 1 && !(_BYTE)v141 )
    {
      if ( LODWORD(v103[21].Next) )
        v142 = *((_DWORD *)&v103[21].Next + 2);
      else
        v142 = v168;
      v143 = (__int64)v185;
      inserted = WfpAleInsertRemoteEndpoint(
                   v35,
                   a4,
                   a5,
                   v173,
                   v177,
                   v138,
                   v180,
                   a14,
                   (__int64)v181,
                   a2,
                   v176,
                   0,
                   0LL,
                   v113,
                   v99,
                   v142,
                   v94,
                   1,
                   0,
                   0LL,
                   (__int64)v185,
                   v186);
      if ( !inserted )
      {
        v144 = *(volatile signed __int32 **)(a26 + 16);
        *(_QWORD *)(*(_QWORD *)v143 + 256LL) = v144;
        _InterlockedIncrement(v144);
      }
    }
    else if ( (unsigned int)(v139 - 3) <= 1 || (_BYTE)v141 )
    {
      v145 = &v178;
      v214 = 0LL;
      v215 = 0;
      v216 = 0;
      v217 = 0;
      v178 = 0;
      v213 = 0;
      v190 = *v181;
      if ( a4 != 2 )
        v145 = (int *)&v213;
      if ( LODWORD(v103[22].Next) )
        v146 = *((_DWORD *)&v103[22].Next + 2);
      else
        v146 = v168;
      LODWORD(v190) = 0;
      if ( (_BYTE)v141 )
      {
        v147 = 2;
      }
      else
      {
        v147 = 0;
        v140 = 4;
      }
      inserted = WfpAleInsertRemoteEndpoint(
                   v35,
                   a4,
                   a5,
                   v173,
                   v177,
                   v138,
                   (__int64)v145,
                   0,
                   (__int64)&v190,
                   a2,
                   v176,
                   0,
                   0LL,
                   v113,
                   v99,
                   v146,
                   v94,
                   v140,
                   v147,
                   0LL,
                   (__int64)v185,
                   v186);
      if ( !inserted )
      {
        LOBYTE(v148) = 1;
        SetEndpointLooseFiltering(v35, v148);
        if ( (_BYTE)v165 )
          SetEndpointLocalOnlyFiltering();
      }
    }
  }
LABEL_37:
  if ( v192 )
    WfpPoolFree(&v192);
  v55 = v169;
  if ( *(_QWORD *)(v169 + 216) )
    WfpAlepFreePeerTokenInformation(v169 + 216);
  v56 = *(_QWORD *)(v55 + 224);
  if ( v56 )
  {
    if ( *(_BYTE *)(v56 + 72) )
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v56);
    else
      WfpAleDereferencePeerInformation(v56);
    *(_QWORD *)(v55 + 224) = 0LL;
  }
  if ( *(_QWORD *)(v55 + 72) )
    KfdAleNotifyFlowDeletion(v55 + 48);
  if ( v179 )
    WfpAleDecrementWaitRef(v179 + 104);
  HIDWORD(v149) = HIDWORD(v188);
  if ( v188 )
    v149 = IppDereferenceLocalAddress(v188);
  if ( v160 )
  {
    LODWORD(v149) = HIDWORD(KeGetPcr()[1].LockArray);
    v150 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v149);
    if ( ListEntry == v150[3] )
    {
      *((_BYTE *)v150 + 32) = 0;
    }
    else
    {
      v151 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v151 >= *(_DWORD *)gMetadataLookasideList )
        v151 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v152 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v151);
      if ( !*(_BYTE *)(v152 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v151));
      ++*(_DWORD *)(v152 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v152) < *(_WORD *)(v152 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v152, v163);
      }
      else
      {
        ++*(_DWORD *)(v152 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v152 + 56))(v163, v152);
      }
      v153 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v153 >= *(_DWORD *)gIncomingValuesLookasideList )
        v153 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v154 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v153);
      if ( !*(_BYTE *)(v154 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v153));
      ++*(_DWORD *)(v154 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v154) < *(_WORD *)(v154 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v154, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v154 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v154 + 56))(ListEntry, v154);
      }
    }
    if ( v159 )
      WfpLowerIrqlFromDispatchLevel(v158);
  }
  if ( inserted
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      inserted);
  }
  return inserted;
}
