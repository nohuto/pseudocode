/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C006D3A8
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C006C88C (WfpAleAuthorizeSend.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0032180 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006C87C (WfpAleModifyFlagsAtomic.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006E9DC (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleAcquirePeerInformation @ 0x1C007A044 (WfpAleAcquirePeerInformation.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C00839EC (SetEndpointLocalOnlyFiltering.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C013CB08 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C013CB50 (WfpRaiseIrqlToDispatchLevel.c)
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C0143824 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C01471A0 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleSecureSocketAdd @ 0x1C0147450 (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014E75C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014F884 (WfpAleDereferencePeerInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C0197350 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01973EC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        char a10,
        _SLIST_ENTRY *a11,
        _SLIST_ENTRY *a12,
        unsigned __int16 a13,
        _QWORD *a14,
        unsigned int **a15,
        int a16,
        char a17,
        __int64 a18,
        __int64 a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        KSPIN_LOCK *a24,
        _DWORD *a25,
        PSLIST_ENTRY *a26,
        _BYTE *a27,
        _BYTE *a28)
{
  char v28; // r12
  _DWORD *v29; // rdi
  PSLIST_ENTRY v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r13
  char v35; // al
  _SLIST_ENTRY *v36; // rsi
  char v37; // si
  __int64 inserted; // rdi
  int v39; // eax
  char v40; // di
  __int64 CurrentIrql; // rax
  __int64 v42; // r12
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  void *v47; // r9
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rbx
  _SLIST_ENTRY *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rbx
  __int64 v54; // rax
  _SLIST_ENTRY *v55; // rax
  int v56; // ecx
  _QWORD *v57; // rdx
  __int64 v58; // rax
  int v59; // ecx
  __int64 v60; // rdi
  __int64 v61; // rax
  char v62; // cl
  __int64 v63; // rax
  int v64; // edi
  unsigned int **v65; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  int v67; // r12d
  unsigned int **v68; // rdi
  int v69; // r8d
  __int64 PeerInformationForPeerName; // rax
  __int64 v71; // r8
  __int64 v72; // r9
  int v73; // r10d
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rax
  __int64 v77; // r9
  int v78; // ecx
  int v79; // eax
  __int64 *v80; // rsi
  int v81; // eax
  __int64 v82; // rcx
  KSPIN_LOCK *v83; // r14
  __int64 v84; // rax
  PSLIST_ENTRY v85; // rbx
  __int64 v86; // r13
  unsigned int v87; // eax
  __int64 v88; // rcx
  __int64 v89; // rax
  char v90; // si
  __int64 OriginalAppId; // rax
  __int64 v92; // rcx
  void (__fastcall *v93)(__int64, _QWORD); // rax
  __int64 v94; // rax
  unsigned int v95; // r10d
  __int64 v96; // r8
  char v97; // al
  unsigned int v98; // ecx
  PSLIST_ENTRY *v99; // r13
  _SLIST_ENTRY *v100; // rcx
  __int16 v101; // dx
  char v102; // al
  __int64 v103; // rdx
  __int64 v104; // r8
  PSLIST_ENTRY v105; // rbx
  _SLIST_ENTRY *Next; // rcx
  __int64 v107; // rdx
  PSLIST_ENTRY v108; // rsi
  int v109; // eax
  __int64 v110; // rax
  int v111; // r8d
  __int64 v112; // rax
  unsigned int v113; // eax
  unsigned int v114; // eax
  _OWORD *v115; // rax
  _OWORD *v116; // rcx
  __int128 v117; // xmm1
  __int64 v118; // rax
  __int64 v119; // rax
  bool v120; // r14
  __int64 v121; // rcx
  volatile signed __int32 *v122; // rax
  int v123; // ecx
  _SLIST_ENTRY *v124; // rdx
  unsigned int v125; // r9d
  char v126; // al
  __int64 v127; // rax
  void *v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rbx
  __int64 v131; // rax
  __int64 v132; // rbx
  int v134; // [rsp+48h] [rbp-F8h]
  char v135; // [rsp+C0h] [rbp-80h]
  char v136; // [rsp+C1h] [rbp-7Fh]
  char v137; // [rsp+C2h] [rbp-7Eh]
  char v138; // [rsp+C3h] [rbp-7Dh]
  unsigned __int16 v139; // [rsp+C4h] [rbp-7Ch]
  bool v142; // [rsp+CAh] [rbp-76h]
  PSLIST_ENTRY v143; // [rsp+D0h] [rbp-70h] BYREF
  int v144; // [rsp+D8h] [rbp-68h]
  PSLIST_ENTRY v145; // [rsp+E0h] [rbp-60h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+E8h] [rbp-58h] BYREF
  int v147; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v148; // [rsp+F8h] [rbp-48h]
  unsigned int **v149; // [rsp+100h] [rbp-40h]
  unsigned int v150; // [rsp+10Ch] [rbp-34h]
  __int64 v151; // [rsp+110h] [rbp-30h] BYREF
  _QWORD v152[2]; // [rsp+118h] [rbp-28h] BYREF
  __int64 v153; // [rsp+128h] [rbp-18h]
  _SLIST_ENTRY *v154; // [rsp+130h] [rbp-10h]
  __int64 v155; // [rsp+138h] [rbp-8h]
  PSLIST_ENTRY *v156; // [rsp+140h] [rbp+0h]
  __int64 v157; // [rsp+148h] [rbp+8h]
  __int64 v158; // [rsp+150h] [rbp+10h] BYREF
  __int64 v159; // [rsp+158h] [rbp+18h] BYREF
  _QWORD *v160; // [rsp+160h] [rbp+20h]
  __int64 v161; // [rsp+168h] [rbp+28h]
  int v162; // [rsp+170h] [rbp+30h] BYREF
  int v163; // [rsp+174h] [rbp+34h] BYREF
  _BYTE *v164; // [rsp+178h] [rbp+38h]
  KSPIN_LOCK *v165; // [rsp+180h] [rbp+40h]
  PVOID Context; // [rsp+188h] [rbp+48h] BYREF
  _SLIST_ENTRY *v167; // [rsp+190h] [rbp+50h] BYREF
  __int64 v168; // [rsp+198h] [rbp+58h] BYREF
  int v169; // [rsp+1A0h] [rbp+60h] BYREF
  __int64 v170; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v171; // [rsp+1B0h] [rbp+70h]
  _BYTE *v172; // [rsp+1B8h] [rbp+78h]
  _QWORD v173[3]; // [rsp+1C0h] [rbp+80h] BYREF
  int v174; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v175; // [rsp+1E0h] [rbp+A0h]
  int v176; // [rsp+1E8h] [rbp+A8h] BYREF
  __int64 v177; // [rsp+1F0h] [rbp+B0h]
  int v178; // [rsp+1F8h] [rbp+B8h] BYREF
  __int64 v179; // [rsp+200h] [rbp+C0h]
  int v180; // [rsp+208h] [rbp+C8h] BYREF
  __int64 v181; // [rsp+210h] [rbp+D0h]
  KSPIN_LOCK SpinLock[54]; // [rsp+218h] [rbp+D8h] BYREF
  char v183; // [rsp+3C8h] [rbp+288h] BYREF
  __int64 v184; // [rsp+3C9h] [rbp+289h]
  int v185; // [rsp+3D1h] [rbp+291h]
  __int16 v186; // [rsp+3D5h] [rbp+295h]
  char v187; // [rsp+3D7h] [rbp+297h]
  char v188; // [rsp+3D8h] [rbp+298h] BYREF
  __int64 v189; // [rsp+3D9h] [rbp+299h]
  int v190; // [rsp+3E1h] [rbp+2A1h]
  __int16 v191; // [rsp+3E5h] [rbp+2A5h]
  char v192; // [rsp+3E7h] [rbp+2A7h]

  v28 = 0;
  v29 = a25;
  v153 = a6;
  v32 = 0LL;
  v154 = a11;
  v139 = a13;
  v160 = a14;
  v149 = a15;
  v155 = a19;
  v148 = a22;
  v161 = a23;
  v165 = a24;
  v164 = a27;
  v172 = a28;
  v144 = a5;
  v170 = 0LL;
  memset((char *)v152 + 4, 0, 12);
  v171 = (__int64)a25;
  v156 = a26;
  v143 = 0LL;
  v137 = 0;
  v169 = 0;
  LOWORD(v152[0]) = 0;
  v138 = 0;
  memset(SpinLock, 0, sizeof(SpinLock));
  v34 = a18;
  v35 = a17;
  v150 = 0;
  v142 = a18 != 0;
  v151 = 0LL;
  *a26 = 0LL;
  v36 = 0LL;
  v167 = 0LL;
  v158 = 0LL;
  v159 = 0LL;
  v157 = 0LL;
  if ( v35 && v34 && (!*(_DWORD *)(v34 + 312) || !*(_QWORD *)(v34 + 320)) )
  {
    *v29 = 4097;
    v37 = 0;
    inserted = WfpReportSysErrorAsNtStatus(v33, "WfpAlepAuthorizeSend", 3221225506LL);
    goto LABEL_31;
  }
  KeInitializeSpinLock(SpinLock);
  v39 = *(_DWORD *)(a1 + 32);
  LODWORD(SpinLock[1]) = 0;
  if ( (v39 & 0x10) != 0 )
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)&SpinLock[4], 0x10u, 1);
  v40 = 1;
  v135 = 1;
  CurrentIrql = KeGetCurrentIrql();
  v42 = 2LL;
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    LOBYTE(CurrentIrql) = 0;
  }
  else
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v138 = 1;
  }
  v136 = CurrentIrql;
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v43 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v43 + 32) )
  {
    v36 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v43 + 3);
    v32 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v43 + 2);
    ListEntry = v36;
    v145 = v32;
    *((_BYTE *)gPerProcessorContext + 8 * v43 + 32) = 1;
    v135 = 1;
    goto LABEL_13;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v145) )
    {
      v32 = v145;
      v36 = ListEntry;
      goto LABEL_27;
    }
    v49 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v49 >= *(_DWORD *)gIncomingValuesLookasideList )
      v49 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v50 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v49);
    if ( !*(_BYTE *)(v50 + 112) )
      PplpLazyInitializeLookasideList(
        gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v49));
    ++*(_DWORD *)(v50 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v50) < *(_WORD *)(v50 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v50, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v50 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v50 + 56))(ListEntry, v50);
    }
    v32 = 0LL;
  }
  v40 = 0;
  v145 = 0LL;
  v135 = 0;
  ListEntry = 0LL;
  if ( v138 )
  {
    LOBYTE(v48) = v136;
    WfpLowerIrqlFromDispatchLevel(v48);
  }
LABEL_27:
  if ( !v40 )
  {
    inserted = WfpReportSysErrorAsNtStatus(v48, "WfpAlepAuthorizeSend", 3221225626LL);
    goto LABEL_29;
  }
LABEL_13:
  memset(v36, 0, 0x240uLL);
  memset(v32, 0, 0x250uLL);
  v44 = *(_QWORD *)(a1 + 440);
  LOWORD(v152[0]) = a2;
  HIDWORD(v152[0]) = *a3;
  v152[1] = v36;
  v175 = *(_QWORD *)(v44 + 16);
  v174 = *(unsigned __int16 *)(v44 + 10);
  LODWORD(v36[a3[1]].Next) = 12;
  *((_QWORD *)&v36[a3[1]].Next + 1) = &v174;
  v45 = *(_QWORD *)(a1 + 448);
  v177 = v45 + 104;
  v176 = *(_DWORD *)(v45 + 48);
  LODWORD(v36[a3[2]].Next) = 16;
  *((_QWORD *)&v36[a3[2]].Next + 1) = &v176;
  v46 = *(_QWORD *)(a1 + 448);
  v47 = *(void **)(v46 + 160);
  if ( v47 )
  {
    if ( (*(_DWORD *)(v46 + 148) & 0x4000) != 0 )
      WfpAleModifyFlagsAtomic((volatile signed __int32 *)&SpinLock[4], 0x2000000u, 1);
  }
  else
  {
    v47 = &gAleNullSid;
  }
  v32[35].Next = (_SLIST_ENTRY *)a1;
  LODWORD(v36[a3[37]].Next) = 13;
  *((_QWORD *)&v36[a3[37]].Next + 1) = v47;
  v54 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 96LL);
  if ( v54 )
  {
    inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v54 + 8) + 32LL), &v169);
    if ( inserted )
      goto LABEL_29;
  }
  LODWORD(v36[a3[38]].Next) = 12;
  *((_QWORD *)&v36[a3[38]].Next + 1) = &v169;
  v55 = a12;
  v36[a3[3]] = *a7;
  v36[a3[7]] = *v55;
  v56 = v144;
  LODWORD(v36[a3[6]].Next) = 1;
  *((_BYTE *)&v36[a3[6]].Next + 8) = v56;
  if ( a4 == 2 && v56 == 1 || a4 == 23 && v56 == 58 )
  {
    v57 = v160;
    LODWORD(v36[a3[5]].Next) = 2;
    *((_WORD *)&v36[a3[5]].Next + 4) = *((unsigned __int8 *)v57 + 4);
    LODWORD(v36[a3[8]].Next) = 2;
    *((_WORD *)&v36[a3[8]].Next + 4) = *((unsigned __int8 *)v57 + 5);
    LODWORD(v36[a3[34]].Next) = 2;
    v58 = 16LL * a3[34];
    *(_WORD *)((char *)&v36->Next + v58 + 8) = *((unsigned __int8 *)v57 + 4);
    LOBYTE(v58) = *((_BYTE *)v57 + 4);
    if ( a4 != 2 )
    {
      if ( (unsigned __int8)(v58 + 0x80) > 1u )
        goto LABEL_62;
      goto LABEL_60;
    }
    if ( (unsigned __int8)v58 <= 0x11u )
    {
      v59 = 155905;
      if ( _bittest(&v59, v58) )
      {
LABEL_60:
        LODWORD(v32->Next) |= 0x8000000u;
        *((_DWORD *)&v32[12].Next + 2) = *(_DWORD *)v57;
      }
    }
  }
  else
  {
    LODWORD(v36[a3[5]].Next) = 2;
    *((_WORD *)&v36[a3[5]].Next + 4) = __ROR2__(a8, 8);
    LODWORD(v36[a3[8]].Next) = 2;
    *((_WORD *)&v36[a3[8]].Next + 4) = __ROR2__(v139, 8);
  }
LABEL_62:
  v60 = v153;
  v61 = a3[4];
  Context = 0LL;
  LODWORD(v36[v61].Next) = 1;
  *((_BYTE *)&v36[a3[4]].Next + 8) = a9;
  LODWORD(v36[a3[12]].Next) = 4;
  *((_QWORD *)&v36[a3[12]].Next + 1) = &a10;
  LODWORD(v36[a3[13]].Next) = 3;
  *((_DWORD *)&v36[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v60 + 8) + 40LL) + 20LL);
  LODWORD(v36[a3[14]].Next) = 3;
  v62 = a20;
  *((_DWORD *)&v36[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v60 + 8) + 40LL) + 24LL);
  LODWORD(v36[a3[11]].Next) = 1;
  *((_BYTE *)&v36[a3[11]].Next + 8) = v62;
  LODWORD(v36[a3[19]].Next) = 3;
  v63 = *(_QWORD *)(v60 + 8);
  v64 = 0;
  *((_DWORD *)&v36[a3[19]].Next + 2) = *(_DWORD *)(v63 + 8);
  v65 = v149;
  if ( v149[5][5] == 131 )
  {
    if ( v148 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v149,
                                             v153,
                                             0,
                                             v148,
                                             (__int64)&Context,
                                             0LL);
      v65 = (unsigned int **)Context;
      v67 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v64 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( v67 == -1073741802 || v67 == -1073741267 )
        IppResolveNeighbor(v148, 0LL, 1);
      if ( !v64 && v149[5][6] == 14 )
        v64 = WfpQueryForSingleProfile();
      v42 = 2LL;
    }
  }
  else
  {
    v64 = *((_DWORD *)v149 + 12);
  }
  v134 = v64;
  v68 = v149;
  AlepFillEdgeInterfaceRelatedFields(
    (__int64)v65,
    a3,
    0LL,
    0LL,
    (__int64)v149,
    v153,
    v148,
    0,
    a16,
    v134,
    0,
    (__int64)v36);
  v69 = (int)v154;
  LODWORD(v36[a3[35]].Next) = 4;
  *((_QWORD *)&v36[a3[35]].Next + 1) = v68 + 9;
  PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName(a1, a2, v69, v139, (__int64)&v151);
  v73 = 0;
  if ( PeerInformationForPeerName || (v74 = v151) == 0 )
  {
    v75 = 0LL;
  }
  else
  {
    LODWORD(v36[a3[33]].Next) = 12;
    *((_QWORD *)&v36[a3[33]].Next + 1) = *(_QWORD *)(v74 + 64);
    v75 = *(unsigned __int8 *)(v74 + 2);
  }
  LOBYTE(v71) = a17;
  if ( !a17 || !v34 )
  {
LABEL_83:
    v77 = 0LL;
LABEL_84:
    LODWORD(v36[a3[36]].Next) = v73;
    goto LABEL_85;
  }
  v76 = v34;
  while ( *(_BYTE *)(v76 + 24) )
  {
    v76 = *(_QWORD *)(v76 + 32);
    if ( !v76 )
      goto LABEL_83;
  }
  OriginalAppId = AleGetOriginalAppId(v34, v75, v71, v72);
  v157 = OriginalAppId;
  v77 = OriginalAppId;
  if ( !OriginalAppId )
    goto LABEL_84;
  v179 = *(_QWORD *)(OriginalAppId + 8);
  v178 = *(unsigned __int16 *)(OriginalAppId + 2);
  LODWORD(v36[a3[36]].Next) = 12;
  *((_QWORD *)&v36[a3[36]].Next + 1) = &v178;
LABEL_85:
  v78 = v73;
  LODWORD(v36[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v79 = *(_DWORD *)(a1 + 168);
    if ( (v79 & 1) != 0 )
      v78 = 2;
    if ( (v79 & 0x800) != 0 )
      v78 |= 0x10000u;
  }
  if ( (_BYTE)v71 )
    v78 |= 1u;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v78 |= 0x10u;
  if ( (_DWORD)v75 )
    v78 |= 0x4000u;
  if ( v142 )
    v78 |= 0x100000u;
  if ( v77 )
    v78 |= 0x200000u;
  *((_DWORD *)&v36[a3[16]].Next + 2) = v78;
  v173[2] = 0LL;
  v173[0] = SpinLock;
  v173[1] = (unsigned __int8)v73;
  if ( *(_DWORD *)(a1 + 640) == 1 )
    HIDWORD(v32->Next) |= 0x80000u;
  LODWORD(v32->Next) |= 0x80u;
  *((_QWORD *)&v32->Next + 1) = v173;
  v80 = (__int64 *)(&v32[6].Next + 1);
  LODWORD(v32->Next) |= 0x20u;
  v81 = a21;
  v32[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 440) + 32LL);
  LODWORD(v32->Next) |= 0x400u;
  *((_DWORD *)&v32[2].Next + 3) = v81;
  LODWORD(v32->Next) |= 0x800u;
  LODWORD(v32[5].Next) = *(_DWORD *)(a1 + 572);
  LODWORD(v32->Next) |= 0x4000u;
  *((_QWORD *)&v32[6].Next + 1) = v155;
  if ( v142 )
  {
    LODWORD(v32->Next) |= 0x20000000u;
    v32[13].Next = (_SLIST_ENTRY *)(v34 + 56);
    if ( *(_DWORD *)(v34 + 312) != v73 )
    {
      LODWORD(v32->Next) |= 0x10000000u;
      *((_DWORD *)&v32[12].Next + 3) = *(_DWORD *)(v34 + 312);
    }
  }
  v82 = *(_QWORD *)(a1 + 440);
  v181 = *(_QWORD *)(v82 + 16);
  v180 = *(unsigned __int16 *)(v82 + 10);
  LODWORD(v32->Next) |= 8u;
  v32[3].Next = (_SLIST_ENTRY *)&v180;
  LODWORD(v32->Next) |= 0x10u;
  *((_QWORD *)&v32[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
  *(_WORD *)(a1 + 384) = a2;
  KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( (*(_DWORD *)(a1 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    v32 = v145;
  }
  KfdGetLayerCacheEpoch(a2, &v147);
  LODWORD(v32->Next) |= 0x8000u;
  inserted = 0LL;
  v83 = v165;
  v32[7].Next = (_SLIST_ENTRY *)*v165;
  if ( v83[6] )
  {
    LODWORD(v32->Next) |= 0x4000000u;
    v32[12].Next = (_SLIST_ENTRY *)v83[6];
  }
  if ( *((_DWORD *)v83 + 2) )
  {
    LODWORD(v32->Next) |= 0x20000u;
    *((_DWORD *)&v32[7].Next + 2) = *((_DWORD *)v83 + 2);
  }
  if ( v83[2] )
  {
    LODWORD(v32->Next) |= 0x10000u;
    v32[8].Next = (_SLIST_ENTRY *)v83[2];
    *((_DWORD *)&v32[8].Next + 2) = *((_DWORD *)v83 + 6);
  }
  if ( v83[4] )
  {
    LODWORD(v32->Next) |= 0x800000u;
    v32[9].Next = (_SLIST_ENTRY *)v83[4];
    *((_DWORD *)&v32[9].Next + 2) = *((_DWORD *)v83 + 10);
  }
  WORD2(SpinLock[13]) = 256;
  v165 = &SpinLock[13];
  SpinLock[14] = 0LL;
  SpinLock[15] = 0LL;
  LODWORD(SpinLock[13]) = 5;
  KfdAleInitializeFlowTable(&SpinLock[6], 0LL);
  v84 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v167);
  v85 = v145;
  if ( !v84 )
  {
    LODWORD(v145->Next) |= 2u;
    v85[2].Next = v167;
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v86 = v171;
  v87 = KfdClassify(LOWORD(v152[0]), v152, v85, v161, 0LL, v171);
  if ( v87 )
  {
    v89 = WfpReportSysErrorAsNtStatus(v88, "KfdClassify", v87);
    v90 = 0;
  }
  else
  {
    v92 = *v80;
    v90 = 0;
    if ( v92 && *(_BYTE *)(v92 + 73) )
    {
      v137 = 1;
      if ( !*(_DWORD *)(v92 + 8) )
        v92 = *(_QWORD *)(v92 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v92 + 76), 0xFFFFFFFF) == 1 )
      {
        v93 = *(void (__fastcall **)(__int64, _QWORD))(v92 + 24);
        *(_BYTE *)(v92 + 73) = 0;
        v93(v92, 0LL);
      }
      v89 = WfpReportSysErrorAsNtStatus(v92, "WfpAleClassify", 259LL);
      v85 = v145;
    }
    else
    {
      if ( *(_DWORD *)v86 != 4097 )
        goto LABEL_133;
      v89 = WfpReportSysErrorAsNtStatus(v92, "WfpAleClassify", 3221225506LL);
    }
  }
  inserted = v89;
  if ( v89 && (_DWORD)v89 != 259 )
  {
    WfpShimIndicateDiscardGeneral(LOWORD(v152[0]), (unsigned int)v152, (_DWORD)v85, v161, 0, v86);
    goto LABEL_138;
  }
LABEL_133:
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
  {
    if ( v161 )
      v94 = *(_QWORD *)(v161 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v94 = *((_QWORD *)&v85[31].Next + 1);
    IndicateAleSuccessAudit(LOWORD(v152[0]), (unsigned int)v152, (_DWORD)v85, *(_QWORD *)(v86 + 16), v94);
  }
LABEL_138:
  if ( inserted )
    WfpReportError(inserted, "WfpAleClassify");
  if ( v137 )
  {
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)&SpinLock[4], 0x8000u, 1);
  }
  else
  {
    if ( inserted )
      goto LABEL_29;
    v95 = 1;
  }
  v96 = v153;
  if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 432) = v153;
  if ( a20 - 3 > v95 )
  {
    v97 = 0;
    if ( LODWORD(v85[21].Next) )
      v98 = *((_DWORD *)&v85[21].Next + 2);
    else
      v98 = 0;
    if ( LODWORD(v85[19].Next) )
    {
      v97 = 0;
      if ( *((_DWORD *)&v85[19].Next + 2) == v95 )
        v97 = v95;
    }
    if ( LODWORD(v85[20].Next) )
    {
      v90 = 0;
      if ( *((_DWORD *)&v85[20].Next + 2) == v95 )
        v90 = v95;
    }
    if ( v97 || v90 )
    {
      v100 = (_SLIST_ENTRY *)&v162;
      v101 = v139;
      v184 = 0LL;
      v185 = 0;
      v186 = 0;
      v187 = 0;
      if ( a4 != 2 )
        v100 = (_SLIST_ENTRY *)&v183;
      v162 = 0;
      v183 = 0;
      if ( v90 )
      {
        v101 = 0;
        v102 = 2;
      }
      else
      {
        v102 = 1;
      }
      v99 = v156;
      inserted = WfpAleInsertRemoteEndpoint(
                   a1,
                   a4,
                   v144,
                   v149,
                   v96,
                   a8,
                   v100,
                   v101,
                   a17,
                   (__int64)v160,
                   a2,
                   v147,
                   1,
                   v148,
                   0LL,
                   (__int64)SpinLock,
                   0,
                   0,
                   1,
                   v102,
                   (__int64)v85,
                   v156,
                   v164);
      if ( !inserted )
      {
        if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
        if ( v90 )
        {
          LOBYTE(v103) = 1;
          SetEndpointLocalOnlyFiltering(a1, v103);
LABEL_171:
          v105 = *v99;
          if ( v151 && *(_BYTE *)(v151 + 1) && gAleEnableNameOnSecureSocket )
          {
            Next = v105[14].Next;
            if ( Next )
            {
              WfpAleDereferencePeerInformation(Next, v151, v104);
              LODWORD(v104) = 1;
            }
            v107 = v151;
            v105[14].Next = (_SLIST_ENTRY *)v151;
            _InterlockedAdd((volatile signed __int32 *)(v107 + 24), v104);
            _InterlockedOr((volatile signed __int32 *)&v105[2], 0x10000u);
            _InterlockedAnd((volatile signed __int32 *)&v105[2].Next + 1, 0xFFFFFFFE);
          }
          inserted = 0LL;
          v108 = *v99;
          v109 = (int)(*v99)[2].Next;
          if ( (v109 & 0x4000) != 0 )
          {
            if ( (v109 & 0x8000) == 0 )
            {
              v110 = v155;
              v111 = (int)v154;
              *(_QWORD *)(v155 + 16) = v108;
              v108[16].Next = *(_SLIST_ENTRY **)(v110 + 64);
              if ( !WfpAleAcquirePeerInformation(a1, a4, v111, v139, (__int64)&v108[14]) )
                _InterlockedOr((volatile signed __int32 *)&v108[2], 0x10000u);
              v112 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v143);
              v32 = v143;
              inserted = v112;
              if ( v112 )
                goto LABEL_30;
              memset(v143, 0, 0x148uLL);
              v113 = *((_DWORD *)v83 + 6);
              if ( v113 )
              {
                inserted = WfpPoolAllocNonPaged(v113, 0x55656C41u);
                if ( inserted )
                  goto LABEL_30;
              }
              v114 = *((_DWORD *)v83 + 10);
              if ( v114 )
              {
                inserted = WfpPoolAllocNonPaged(v114, 0x55656C41u);
                if ( inserted )
                  goto LABEL_30;
              }
              v115 = (_OWORD *)v155;
              v116 = v32;
              do
              {
                *v116 = *v115;
                v116[1] = v115[1];
                v116[2] = v115[2];
                v116[3] = v115[3];
                v116[4] = v115[4];
                v116[5] = v115[5];
                v116[6] = v115[6];
                v116 += 8;
                v117 = v115[7];
                v115 += 8;
                *(v116 - 1) = v117;
                --v42;
              }
              while ( v42 );
              *v116 = *v115;
              v116[1] = v115[1];
              v116[2] = v115[2];
              v116[3] = v115[3];
              *((_QWORD *)v116 + 8) = *((_QWORD *)v115 + 8);
              v32[17].Next = (_SLIST_ENTRY *)v161;
              v118 = v158;
              v158 = 0LL;
              *((_QWORD *)&v32[17].Next + 1) = v118;
              LODWORD(v32[18].Next) = *((_DWORD *)v83 + 6);
              v119 = v159;
              v159 = 0LL;
              *((_QWORD *)&v32[18].Next + 1) = v119;
              LODWORD(v32[19].Next) = *((_DWORD *)v83 + 10);
              NetioReferenceNetBufferList(v32[17].Next);
              if ( (unsigned int)EvaluateCurrentState(&g_Feature_2561046840_63076216_FeatureDescriptorDetails) )
              {
                v120 = ((__int64)v108[2].Next & 0x8000) != 0;
                WfpAleModifyFlagsAtomic((volatile signed __int32 *)&v108[2], 0x8000u, 1);
                inserted = WfpAleSecureSocketAdd(
                             (_DWORD)v108,
                             *((unsigned __int16 *)&v108[2].Next + 4),
                             (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                             (_DWORD)v32,
                             (__int64)v154);
                if ( !inserted )
                {
LABEL_194:
                  v32 = 0LL;
                  v143 = 0LL;
                  if ( !(unsigned int)EvaluateCurrentState(&g_Feature_2561046840_63076216_FeatureDescriptorDetails) )
                    WfpAleModifyFlagsAtomic((volatile signed __int32 *)&(*v99)[2], 0x8000u, 1);
                  LOBYTE(v104) = 1;
                  v137 = 1;
                  *(_BYTE *)(v155 + 73) = 1;
                  *v172 = 1;
                  goto LABEL_200;
                }
                if ( !v120 )
                  WfpAleModifyFlagsAtomic((volatile signed __int32 *)&v108[2], 0x8000u, 0);
              }
              else
              {
                inserted = WfpAleSecureSocketAdd(
                             (_DWORD)v108,
                             *((unsigned __int16 *)&v108[2].Next + 4),
                             (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                             (_DWORD)v32,
                             (__int64)v154);
              }
              if ( !inserted )
                goto LABEL_194;
LABEL_30:
              v37 = v136;
              v28 = v135;
              goto LABEL_31;
            }
          }
          else if ( !v137 )
          {
            v121 = v155;
            _InterlockedAdd(*(volatile signed __int32 **)(v155 + 48), v104);
            v122 = *(volatile signed __int32 **)(v121 + 64);
            v108[16].Next = (_SLIST_ENTRY *)v122;
            _InterlockedAdd(v122, v104);
          }
          v32 = v143;
LABEL_200:
          WfpAleModifyFlagsAtomic((volatile signed __int32 *)&(*v99)[2], 0x100000u, v104);
          goto LABEL_218;
        }
LABEL_170:
        v104 = 1LL;
        goto LABEL_171;
      }
    }
    else
    {
      v99 = v156;
      inserted = WfpAleInsertRemoteEndpoint(
                   a1,
                   a4,
                   v144,
                   v149,
                   v96,
                   a8,
                   v154,
                   v139,
                   a17,
                   (__int64)v160,
                   a2,
                   v147,
                   v95,
                   v148,
                   0LL,
                   (__int64)SpinLock,
                   v98,
                   0,
                   v95,
                   0,
                   (__int64)v85,
                   v156,
                   v164);
      if ( !inserted )
        goto LABEL_170;
    }
LABEL_29:
    v32 = v143;
    goto LABEL_30;
  }
  v123 = (int)v85[18].Next;
  if ( v123 && (v123 != 3 || *((_DWORD *)&v85[18].Next + 2) == v95) )
  {
    v99 = v156;
  }
  else
  {
    v124 = (_SLIST_ENTRY *)&v163;
    v163 = 0;
    v189 = 0LL;
    v190 = 0;
    v191 = 0;
    v192 = 0;
    v188 = 0;
    v168 = *v160;
    if ( a4 != 2 )
      v124 = (_SLIST_ENTRY *)&v188;
    if ( LODWORD(v85[22].Next) )
      v125 = *((_DWORD *)&v85[22].Next + 2);
    else
      v125 = v150;
    if ( v123 )
    {
      v126 = 2;
      if ( *((_DWORD *)&v85[18].Next + 2) == 2 )
        v126 = 10;
      LOBYTE(v42) = v126;
    }
    v99 = v156;
    LODWORD(v168) = 0;
    inserted = WfpAleInsertRemoteEndpoint(
                 a1,
                 a4,
                 v144,
                 v149,
                 v96,
                 a8,
                 v124,
                 0,
                 a17,
                 (__int64)&v168,
                 a2,
                 v147,
                 1,
                 v148,
                 0LL,
                 (__int64)SpinLock,
                 v125,
                 0,
                 v42,
                 0,
                 (__int64)v85,
                 v156,
                 v164);
    if ( inserted )
      goto LABEL_29;
    if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
  }
  v32 = v143;
LABEL_218:
  if ( !*v99 )
    goto LABEL_30;
  if ( v157 )
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)&(*v99)[2].Next + 1, 0x10000u, 1);
  v28 = v135;
  v37 = v136;
LABEL_31:
  if ( v170 )
    WfpPoolFree(&v170);
  if ( v32 )
  {
    v51 = v32[17].Next;
    if ( v51 )
      NetioDereferenceNetBufferList(v51, 0LL);
    if ( *((_QWORD *)&v32[17].Next + 1) )
      WfpPoolFree(&v32[17].Next + 1);
    if ( *((_QWORD *)&v32[18].Next + 1) )
      WfpPoolFree(&v32[18].Next + 1);
    v52 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v52 >= *(_DWORD *)authorizeContextPPLookasideList )
      v52 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    v53 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v52);
    if ( !*(_BYTE *)(v53 + 112) )
      PplpLazyInitializeLookasideList(
        authorizeContextPPLookasideList,
        *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v52));
    ++*(_DWORD *)(v53 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v53) < *(_WORD *)(v53 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v53, v143);
    }
    else
    {
      ++*(_DWORD *)(v53 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v53 + 56))(v143, v53);
    }
  }
  if ( v158 )
    WfpPoolFree(&v158);
  if ( v159 )
    WfpPoolFree(&v159);
  if ( v151 )
    WfpAleDerefPeerInformationFromEndpoint(a1);
  if ( SpinLock[27] )
    WfpAlepFreePeerTokenInformation(&SpinLock[27]);
  if ( SpinLock[9] )
    KfdAleNotifyFlowDeletion(&SpinLock[6]);
  HIDWORD(v127) = 0;
  if ( v137 )
    inserted = 259LL;
  if ( v28 )
  {
    LODWORD(v127) = HIDWORD(KeGetPcr()[1].LockArray);
    v128 = gPerProcessorContext;
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * v127 + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * v127 + 32) = 0;
    }
    else
    {
      v129 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v129 >= *(_DWORD *)gMetadataLookasideList )
        v129 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v130 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v129);
      if ( !*(_BYTE *)(v130 + 112) )
        PplpLazyInitializeLookasideList(
          gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v129));
      ++*(_DWORD *)(v130 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v130) < *(_WORD *)(v130 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v130, v145);
      }
      else
      {
        ++*(_DWORD *)(v130 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v130 + 56))(v145, v130);
      }
      v131 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v131 >= *(_DWORD *)gIncomingValuesLookasideList )
        v131 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v132 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v131);
      if ( !*(_BYTE *)(v132 + 112) )
        PplpLazyInitializeLookasideList(
          gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v131));
      ++*(_DWORD *)(v132 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v132) < *(_WORD *)(v132 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v132, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v132 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v132 + 56))(ListEntry, v132);
      }
    }
    if ( v138 )
    {
      LOBYTE(v128) = v37;
      WfpLowerIrqlFromDispatchLevel(v128);
    }
  }
  if ( inserted )
    WfpReportError(inserted, "WfpAlepAuthorizeSend");
  return inserted;
}
