/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C00198B4
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C0018D74 (WfpAleAuthorizeSend.c)
 * Callees:
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00012DC (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleDereferencePeerInformation @ 0x1C00012FC (WfpAleDereferencePeerInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000F720 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0017A84 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C001B41C (WfpAleFindPeerInformationForPeerName.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0052AE0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     SetEndpointLooseFiltering @ 0x1C007CC08 (SetEndpointLooseFiltering.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0082424 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0082470 (WfpRaiseIrqlToDispatchLevel.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C00A6994 (SetEndpointLocalOnlyFiltering.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01377E4 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C013B1E4 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C013E508 (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0144EA0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C01457B0 (WfpAleAcquirePeerInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C0187AAC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C0187B48 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
        _DWORD *a11,
        _SLIST_ENTRY *a12,
        unsigned __int16 a13,
        _QWORD *a14,
        int **a15,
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
  char v28; // r13
  _DWORD *v29; // rsi
  PSLIST_ENTRY v32; // rbx
  __int64 v33; // r12
  char v34; // di
  char v35; // si
  __int64 inserted; // rdi
  int v37; // eax
  _SLIST_ENTRY *v38; // rsi
  __int64 CurrentIrql; // rax
  __int64 v40; // r13
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  void *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rbx
  __int64 v49; // rax
  _SLIST_ENTRY *v50; // rax
  int v51; // ecx
  _QWORD *v52; // rdx
  __int64 v53; // rax
  int v54; // ecx
  __int64 v55; // rdi
  __int64 v56; // rax
  char v57; // cl
  __int64 v58; // rax
  int v59; // edi
  int **v60; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v62; // r8
  int v63; // r12d
  int **v64; // rdi
  int v65; // r8d
  __int64 PeerInformationForPeerName; // rax
  _SLIST_ENTRY *v67; // rdx
  __int64 v68; // r8
  int v69; // r11d
  __int64 v70; // r9
  __int64 v71; // rax
  __int64 v72; // r10
  int v73; // edx
  int v74; // ecx
  __int64 *v75; // rsi
  int v76; // eax
  __int64 v77; // rcx
  KSPIN_LOCK *v78; // r14
  __int64 v79; // rax
  PSLIST_ENTRY v80; // rbx
  __int64 v81; // r12
  unsigned int v82; // eax
  __int64 v83; // rcx
  __int64 v84; // rax
  bool v85; // si
  __int64 OriginalAppId; // rax
  __int64 v87; // rcx
  void (__fastcall *v88)(__int64, _QWORD); // rax
  __int64 v89; // rax
  __int64 v90; // r8
  bool v91; // al
  unsigned int v92; // ecx
  PSLIST_ENTRY *v93; // r12
  unsigned int v94; // r10d
  int *v95; // rcx
  __int16 v96; // dx
  char v97; // al
  __int64 v98; // rdx
  PSLIST_ENTRY v99; // rbx
  __int64 v100; // rcx
  _SLIST_ENTRY *v101; // rdx
  PSLIST_ENTRY v102; // rsi
  int v103; // eax
  __int64 v104; // rax
  int v105; // r8d
  __int64 v106; // rax
  unsigned int v107; // eax
  unsigned int v108; // eax
  _OWORD *v109; // rax
  _OWORD *v110; // rcx
  __int128 v111; // xmm1
  void *v112; // rax
  void *v113; // rax
  __int64 v114; // rcx
  volatile signed __int32 *v115; // rax
  int Next; // ecx
  int *v117; // rdx
  unsigned int v118; // r9d
  char v119; // al
  _SLIST_ENTRY *v120; // rcx
  __int64 v121; // rax
  __int64 v122; // rbx
  __int64 v123; // rax
  void *v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rbx
  __int64 v127; // rax
  __int64 v128; // rbx
  int v130; // [rsp+48h] [rbp-E8h]
  char v131; // [rsp+B0h] [rbp-80h]
  char v132; // [rsp+B1h] [rbp-7Fh]
  char v133; // [rsp+B2h] [rbp-7Eh]
  char v134; // [rsp+B3h] [rbp-7Dh]
  unsigned __int16 v136; // [rsp+B6h] [rbp-7Ah]
  bool v138; // [rsp+BAh] [rbp-76h]
  PSLIST_ENTRY v139; // [rsp+C0h] [rbp-70h] BYREF
  PSLIST_ENTRY v140; // [rsp+C8h] [rbp-68h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+D0h] [rbp-60h] BYREF
  int v142; // [rsp+D8h] [rbp-58h]
  int v143; // [rsp+DCh] [rbp-54h] BYREF
  __int64 v144; // [rsp+E0h] [rbp-50h]
  int **v145; // [rsp+E8h] [rbp-48h]
  __int64 v146; // [rsp+F0h] [rbp-40h]
  void *v147; // [rsp+F8h] [rbp-38h] BYREF
  void *v148; // [rsp+100h] [rbp-30h] BYREF
  unsigned int v149; // [rsp+108h] [rbp-28h]
  _WORD v150[2]; // [rsp+110h] [rbp-20h] BYREF
  int v151; // [rsp+114h] [rbp-1Ch]
  _SLIST_ENTRY *v152; // [rsp+118h] [rbp-18h]
  __int64 v153; // [rsp+120h] [rbp-10h]
  PSLIST_ENTRY *v154; // [rsp+130h] [rbp+0h]
  _SLIST_ENTRY *v155; // [rsp+138h] [rbp+8h] BYREF
  __int64 v156; // [rsp+140h] [rbp+10h]
  __int64 v157; // [rsp+148h] [rbp+18h]
  _QWORD *v158; // [rsp+150h] [rbp+20h]
  _DWORD *v159; // [rsp+158h] [rbp+28h]
  int v160; // [rsp+160h] [rbp+30h] BYREF
  int v161; // [rsp+164h] [rbp+34h] BYREF
  _BYTE *v162; // [rsp+168h] [rbp+38h]
  KSPIN_LOCK *v163; // [rsp+170h] [rbp+40h]
  PVOID Context; // [rsp+178h] [rbp+48h] BYREF
  int v165; // [rsp+180h] [rbp+50h] BYREF
  void *v166; // [rsp+188h] [rbp+58h] BYREF
  _SLIST_ENTRY *v167; // [rsp+190h] [rbp+60h] BYREF
  __int64 v168; // [rsp+198h] [rbp+68h] BYREF
  __int64 v169; // [rsp+1A0h] [rbp+70h]
  _QWORD v170[3]; // [rsp+1A8h] [rbp+78h] BYREF
  _BYTE *v171; // [rsp+1C0h] [rbp+90h]
  int v172; // [rsp+1C8h] [rbp+98h] BYREF
  __int64 v173; // [rsp+1D0h] [rbp+A0h]
  int v174; // [rsp+1D8h] [rbp+A8h] BYREF
  __int64 v175; // [rsp+1E0h] [rbp+B0h]
  int v176; // [rsp+1E8h] [rbp+B8h] BYREF
  __int64 v177; // [rsp+1F0h] [rbp+C0h]
  int v178; // [rsp+1F8h] [rbp+C8h] BYREF
  __int64 v179; // [rsp+200h] [rbp+D0h]
  KSPIN_LOCK SpinLock[54]; // [rsp+208h] [rbp+D8h] BYREF
  char v181; // [rsp+3B8h] [rbp+288h] BYREF
  __int64 v182; // [rsp+3B9h] [rbp+289h]
  int v183; // [rsp+3C1h] [rbp+291h]
  __int16 v184; // [rsp+3C5h] [rbp+295h]
  char v185; // [rsp+3C7h] [rbp+297h]
  char v186; // [rsp+3C8h] [rbp+298h] BYREF
  __int64 v187; // [rsp+3C9h] [rbp+299h]
  int v188; // [rsp+3D1h] [rbp+2A1h]
  __int16 v189; // [rsp+3D5h] [rbp+2A5h]
  char v190; // [rsp+3D7h] [rbp+2A7h]

  v28 = 0;
  v29 = a25;
  v153 = a6;
  v32 = 0LL;
  v159 = a11;
  v136 = a13;
  v158 = a14;
  v145 = a15;
  v156 = a19;
  v144 = a22;
  v157 = a23;
  v163 = a24;
  v162 = a27;
  v171 = a28;
  v142 = a5;
  v166 = 0LL;
  v169 = (__int64)a25;
  v154 = a26;
  v139 = 0LL;
  v133 = 0;
  v165 = 0;
  v150[0] = 0;
  v151 = 0;
  v152 = 0LL;
  v134 = 0;
  memset(SpinLock, 0, sizeof(SpinLock));
  v33 = a18;
  v149 = 0;
  v155 = 0LL;
  v138 = a18 != 0;
  v167 = 0LL;
  v147 = 0LL;
  *a26 = 0LL;
  v148 = 0LL;
  v146 = 0LL;
  v34 = 1;
  if ( a17 && v33 && (!*(_DWORD *)(v33 + 312) || !*(_QWORD *)(v33 + 320)) )
  {
    *v29 = 4097;
    v35 = 0;
    inserted = WfpReportSysErrorAsNtStatus(a1, "WfpAlepAuthorizeSend", 3221225506LL);
    goto LABEL_192;
  }
  KeInitializeSpinLock(SpinLock);
  v37 = *(_DWORD *)(a1 + 32);
  v38 = 0LL;
  LODWORD(SpinLock[1]) = 0;
  if ( (v37 & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x10u);
  v131 = 1;
  CurrentIrql = KeGetCurrentIrql();
  v40 = 2LL;
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    LOBYTE(CurrentIrql) = 0;
  }
  else
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v134 = 1;
  }
  v132 = CurrentIrql;
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v41 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v41 + 32) )
  {
    v38 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v41 + 3);
    v32 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v41 + 2);
    ListEntry = v38;
    v140 = v32;
    *((_BYTE *)gPerProcessorContext + 8 * v41 + 32) = 1;
    v131 = 1;
    goto LABEL_13;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v140) )
    {
      v32 = v140;
      v38 = ListEntry;
      goto LABEL_27;
    }
    v47 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v47 >= *(_DWORD *)gIncomingValuesLookasideList )
      v47 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v48 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v47);
    if ( !*(_BYTE *)(v48 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v47));
    ++*(_DWORD *)(v48 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v48) < *(_WORD *)(v48 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v48, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v48 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v48 + 56))(ListEntry, v48);
    }
    v32 = 0LL;
  }
  v34 = 0;
  v140 = 0LL;
  v131 = 0;
  ListEntry = 0LL;
  if ( v134 )
  {
    LOBYTE(v46) = v132;
    WfpLowerIrqlFromDispatchLevel(v46);
  }
LABEL_27:
  if ( !v34 )
  {
    inserted = WfpReportSysErrorAsNtStatus(v46, "WfpAlepAuthorizeSend", 3221225626LL);
    goto LABEL_190;
  }
LABEL_13:
  memset(v38, 0, 0x230uLL);
  memset(v32, 0, 0x250uLL);
  v42 = *(_QWORD *)(a1 + 440);
  v150[0] = a2;
  v151 = *a3;
  v152 = v38;
  v173 = *(_QWORD *)(v42 + 16);
  v172 = *(unsigned __int16 *)(v42 + 10);
  LODWORD(v38[a3[1]].Next) = 12;
  *((_QWORD *)&v38[a3[1]].Next + 1) = &v172;
  v43 = *(_QWORD *)(a1 + 448);
  v179 = v43 + 104;
  v178 = *(_DWORD *)(v43 + 48);
  LODWORD(v38[a3[2]].Next) = 16;
  *((_QWORD *)&v38[a3[2]].Next + 1) = &v178;
  v44 = *(_QWORD *)(a1 + 448);
  v45 = *(void **)(v44 + 160);
  if ( v45 )
  {
    if ( (*(_DWORD *)(v44 + 148) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x2000000u);
      v32 = v140;
      v38 = ListEntry;
    }
  }
  else
  {
    v45 = &gAleNullSid;
  }
  v32[35].Next = (_SLIST_ENTRY *)a1;
  LODWORD(v38[a3[37]].Next) = 13;
  *((_QWORD *)&v38[a3[37]].Next + 1) = v45;
  v49 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 96LL);
  if ( v49 )
  {
    inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 32LL), &v165);
    if ( inserted )
      goto LABEL_190;
  }
  LODWORD(v38[a3[38]].Next) = 12;
  *((_QWORD *)&v38[a3[38]].Next + 1) = &v165;
  v50 = a12;
  v38[a3[3]] = *a7;
  v38[a3[7]] = *v50;
  v51 = v142;
  LODWORD(v38[a3[6]].Next) = 1;
  *((_BYTE *)&v38[a3[6]].Next + 8) = v51;
  if ( a4 == 2 && v51 == 1 || a4 == 23 && v51 == 58 )
  {
    v52 = v158;
    LODWORD(v38[a3[5]].Next) = 2;
    *((_WORD *)&v38[a3[5]].Next + 4) = *((unsigned __int8 *)v52 + 4);
    LODWORD(v38[a3[8]].Next) = 2;
    *((_WORD *)&v38[a3[8]].Next + 4) = *((unsigned __int8 *)v52 + 5);
    LODWORD(v38[a3[34]].Next) = 2;
    v53 = 16LL * a3[34];
    *(_WORD *)((char *)&v38->Next + v53 + 8) = *((unsigned __int8 *)v52 + 4);
    LOBYTE(v53) = *((_BYTE *)v52 + 4);
    if ( a4 != 2 )
    {
      if ( (unsigned __int8)(v53 + 0x80) > 1u )
        goto LABEL_45;
      goto LABEL_43;
    }
    if ( (unsigned __int8)v53 <= 0x11u )
    {
      v54 = 155905;
      if ( _bittest(&v54, v53) )
      {
LABEL_43:
        LODWORD(v32->Next) |= 0x8000000u;
        *((_DWORD *)&v32[12].Next + 2) = *(_DWORD *)v52;
      }
    }
  }
  else
  {
    LODWORD(v38[a3[5]].Next) = 2;
    *((_WORD *)&v38[a3[5]].Next + 4) = __ROR2__(a8, 8);
    LODWORD(v38[a3[8]].Next) = 2;
    *((_WORD *)&v38[a3[8]].Next + 4) = __ROR2__(v136, 8);
  }
LABEL_45:
  v55 = v153;
  v56 = a3[4];
  Context = 0LL;
  LODWORD(v38[v56].Next) = 1;
  *((_BYTE *)&v38[a3[4]].Next + 8) = a9;
  LODWORD(v38[a3[12]].Next) = 4;
  *((_QWORD *)&v38[a3[12]].Next + 1) = &a10;
  LODWORD(v38[a3[13]].Next) = 3;
  *((_DWORD *)&v38[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 8) + 40LL) + 20LL);
  LODWORD(v38[a3[14]].Next) = 3;
  v57 = a20;
  *((_DWORD *)&v38[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 8) + 40LL) + 24LL);
  LODWORD(v38[a3[11]].Next) = 1;
  *((_BYTE *)&v38[a3[11]].Next + 8) = v57;
  LODWORD(v38[a3[19]].Next) = 3;
  v58 = *(_QWORD *)(v55 + 8);
  v59 = 0;
  *((_DWORD *)&v38[a3[19]].Next + 2) = *(_DWORD *)(v58 + 8);
  v60 = v145;
  if ( v145[5][5] == 131 )
  {
    if ( v144 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v145,
                                             v153,
                                             0,
                                             v144,
                                             (__int64)&Context,
                                             0LL);
      v60 = (int **)Context;
      v63 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v59 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( v63 == -1073741802 || v63 == -1073741267 )
      {
        LOBYTE(v62) = 1;
        IppResolveNeighbor(v144, 0LL, v62);
      }
      if ( !v59 && v145[5][6] == 14 )
        v59 = WfpQueryForSingleProfile();
      v33 = a18;
    }
  }
  else
  {
    v59 = *((_DWORD *)v145 + 12);
  }
  v130 = v59;
  v64 = v145;
  AlepFillEdgeInterfaceRelatedFields(
    (__int64)v60,
    a3,
    0LL,
    0LL,
    (__int64)v145,
    v153,
    v144,
    0,
    a16,
    v130,
    0,
    (__int64)v38);
  v65 = (int)v159;
  LODWORD(v38[a3[35]].Next) = 4;
  *((_QWORD *)&v38[a3[35]].Next + 1) = v64 + 9;
  PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName(a1, a2, v65, v136, (__int64)&v155);
  v69 = 0;
  if ( PeerInformationForPeerName || (v67 = v155) == 0LL )
  {
    v70 = 0LL;
  }
  else
  {
    LODWORD(v38[a3[33]].Next) = 12;
    *((_QWORD *)&v38[a3[33]].Next + 1) = v67[4].Next;
    v70 = BYTE2(v67->Next);
  }
  LOBYTE(v68) = a17;
  if ( !a17 || !v33 )
  {
LABEL_66:
    v72 = 0LL;
LABEL_67:
    LODWORD(v38[a3[36]].Next) = v69;
    goto LABEL_68;
  }
  v71 = v33;
  while ( *(_BYTE *)(v71 + 24) )
  {
    v71 = *(_QWORD *)(v71 + 32);
    if ( !v71 )
      goto LABEL_66;
  }
  OriginalAppId = AleGetOriginalAppId(v33, v67, v68, v70);
  v146 = OriginalAppId;
  v72 = OriginalAppId;
  if ( !OriginalAppId )
    goto LABEL_67;
  v175 = *(_QWORD *)(OriginalAppId + 8);
  v174 = *(unsigned __int16 *)(OriginalAppId + 2);
  LODWORD(v38[a3[36]].Next) = 12;
  *((_QWORD *)&v38[a3[36]].Next + 1) = &v174;
LABEL_68:
  v73 = v69;
  LODWORD(v38[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v74 = *(_DWORD *)(a1 + 168);
    if ( (v74 & 1) != 0 )
      v73 = 2;
    if ( (v74 & 0x800) != 0 )
      v73 |= 0x10000u;
  }
  if ( (_BYTE)v68 )
    v73 |= 1u;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v73 |= 0x10u;
  if ( (_DWORD)v70 )
    v73 |= 0x4000u;
  if ( v138 )
    v73 |= 0x100000u;
  if ( v72 )
    v73 |= 0x200000u;
  *((_DWORD *)&v38[a3[16]].Next + 2) = v73;
  v170[2] = 0LL;
  v170[0] = SpinLock;
  v170[1] = (unsigned __int8)v69;
  if ( *(_DWORD *)(a1 + 640) == 1 )
    HIDWORD(v32->Next) |= 0x80000u;
  LODWORD(v32->Next) |= 0x80u;
  *((_QWORD *)&v32->Next + 1) = v170;
  v75 = (__int64 *)(&v32[6].Next + 1);
  LODWORD(v32->Next) |= 0x20u;
  v76 = a21;
  v32[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 440) + 32LL);
  LODWORD(v32->Next) |= 0x400u;
  *((_DWORD *)&v32[2].Next + 3) = v76;
  LODWORD(v32->Next) |= 0x800u;
  LODWORD(v32[5].Next) = *(_DWORD *)(a1 + 572);
  LODWORD(v32->Next) |= 0x4000u;
  *((_QWORD *)&v32[6].Next + 1) = v156;
  if ( v138 )
  {
    LODWORD(v32->Next) |= 0x20000000u;
    v32[13].Next = (_SLIST_ENTRY *)(v33 + 56);
    if ( *(_DWORD *)(v33 + 312) != v69 )
    {
      LODWORD(v32->Next) |= 0x10000000u;
      *((_DWORD *)&v32[12].Next + 3) = *(_DWORD *)(v33 + 312);
    }
  }
  v77 = *(_QWORD *)(a1 + 440);
  v177 = *(_QWORD *)(v77 + 16);
  v176 = *(unsigned __int16 *)(v77 + 10);
  LODWORD(v32->Next) |= 8u;
  v32[3].Next = (_SLIST_ENTRY *)&v176;
  LODWORD(v32->Next) |= 0x10u;
  *((_QWORD *)&v32[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
  *(_WORD *)(a1 + 384) = a2;
  KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( (*(_DWORD *)(a1 + 32) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    v32 = v140;
  }
  KfdGetLayerCacheEpoch(a2, &v143);
  LODWORD(v32->Next) |= 0x8000u;
  inserted = 0LL;
  v78 = v163;
  v32[7].Next = (_SLIST_ENTRY *)*v163;
  if ( v78[6] )
  {
    LODWORD(v32->Next) |= 0x4000000u;
    v32[12].Next = (_SLIST_ENTRY *)v78[6];
  }
  if ( *((_DWORD *)v78 + 2) )
  {
    LODWORD(v32->Next) |= 0x20000u;
    *((_DWORD *)&v32[7].Next + 2) = *((_DWORD *)v78 + 2);
  }
  if ( v78[2] )
  {
    LODWORD(v32->Next) |= 0x10000u;
    v32[8].Next = (_SLIST_ENTRY *)v78[2];
    *((_DWORD *)&v32[8].Next + 2) = *((_DWORD *)v78 + 6);
  }
  if ( v78[4] )
  {
    LODWORD(v32->Next) |= 0x800000u;
    v32[9].Next = (_SLIST_ENTRY *)v78[4];
    *((_DWORD *)&v32[9].Next + 2) = *((_DWORD *)v78 + 10);
  }
  WORD2(SpinLock[13]) = 256;
  v163 = &SpinLock[13];
  SpinLock[14] = 0LL;
  SpinLock[15] = 0LL;
  LODWORD(SpinLock[13]) = 5;
  KfdAleInitializeFlowTable(&SpinLock[6], 0LL);
  v79 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v167);
  v80 = v140;
  if ( !v79 )
  {
    LODWORD(v140->Next) |= 2u;
    v80[2].Next = v167;
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v81 = v169;
  v82 = KfdClassify(v150[0], v150, v80, v157, 0LL, v169);
  if ( v82 )
  {
    v84 = WfpReportSysErrorAsNtStatus(v83, "KfdClassify", v82);
    v85 = 0;
  }
  else
  {
    v87 = *v75;
    v85 = 0;
    if ( v87 && *(_BYTE *)(v87 + 73) )
    {
      v133 = 1;
      if ( !*(_DWORD *)(v87 + 8) )
        v87 = *(_QWORD *)(v87 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v87 + 76), 0xFFFFFFFF) == 1 )
      {
        v88 = *(void (__fastcall **)(__int64, _QWORD))(v87 + 24);
        *(_BYTE *)(v87 + 73) = 0;
        v88(v87, 0LL);
      }
      v84 = WfpReportSysErrorAsNtStatus(v87, "WfpAleClassify", 259LL);
      v80 = v140;
    }
    else
    {
      if ( *(_DWORD *)v81 != 4097 )
        goto LABEL_116;
      v84 = WfpReportSysErrorAsNtStatus(v87, "WfpAleClassify", 3221225506LL);
    }
  }
  inserted = v84;
  if ( !v84 || (_DWORD)v84 == 259 )
  {
LABEL_116:
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
    {
      if ( v157 )
        v89 = *(_QWORD *)(v157 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      else
        v89 = *((_QWORD *)&v80[31].Next + 1);
      IndicateAleSuccessAudit(v150[0], (unsigned int)v150, (_DWORD)v80, *(_QWORD *)(v81 + 16), v89);
    }
    goto LABEL_121;
  }
  WfpShimIndicateDiscardGeneral(v150[0], (unsigned int)v150, (_DWORD)v80, v157, 0, v81);
LABEL_121:
  if ( inserted )
    WfpReportError(inserted, "WfpAleClassify");
  if ( v133 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x8000u);
    v80 = v140;
  }
  else if ( inserted )
  {
    goto LABEL_190;
  }
  v90 = v153;
  if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 432) = v153;
  if ( (unsigned int)(a20 - 3) <= 1 )
  {
    Next = (int)v80[18].Next;
    if ( Next && (Next != 3 || *((_DWORD *)&v80[18].Next + 2) == 1) )
    {
      v93 = v154;
    }
    else
    {
      v117 = &v160;
      v160 = 0;
      v187 = 0LL;
      v188 = 0;
      v189 = 0;
      v190 = 0;
      v186 = 0;
      v168 = *v158;
      if ( a4 != 2 )
        v117 = (int *)&v186;
      if ( LODWORD(v80[22].Next) )
        v118 = *((_DWORD *)&v80[22].Next + 2);
      else
        v118 = v149;
      if ( Next )
      {
        v119 = 2;
        if ( *((_DWORD *)&v80[18].Next + 2) == 2 )
          v119 = 10;
        LOBYTE(v40) = v119;
      }
      v93 = v154;
      LODWORD(v168) = 0;
      inserted = WfpAleInsertRemoteEndpoint(
                   a1,
                   a4,
                   v142,
                   v145,
                   v90,
                   a8,
                   v117,
                   0,
                   (__int64)&v168,
                   a2,
                   v143,
                   1,
                   v144,
                   0LL,
                   (__int64)SpinLock,
                   v118,
                   0,
                   v40,
                   0,
                   (__int64)v80,
                   v154,
                   v162);
      if ( inserted )
        goto LABEL_190;
      if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
    }
    goto LABEL_187;
  }
  v91 = 0;
  if ( LODWORD(v80[21].Next) )
    v92 = *((_DWORD *)&v80[21].Next + 2);
  else
    v92 = 0;
  if ( LODWORD(v80[19].Next) )
    v91 = *((_DWORD *)&v80[19].Next + 2) == 1;
  if ( LODWORD(v80[20].Next) )
    v85 = *((_DWORD *)&v80[20].Next + 2) == 1;
  if ( v91 || v85 )
  {
    v95 = &v161;
    v96 = v136;
    v182 = 0LL;
    v183 = 0;
    v184 = 0;
    v185 = 0;
    if ( a4 != 2 )
      v95 = (int *)&v181;
    v161 = 0;
    v181 = 0;
    if ( v85 )
    {
      v96 = 0;
      v97 = 2;
    }
    else
    {
      v97 = 1;
    }
    v93 = v154;
    inserted = WfpAleInsertRemoteEndpoint(
                 a1,
                 a4,
                 v142,
                 v145,
                 v90,
                 a8,
                 v95,
                 v96,
                 (__int64)v158,
                 a2,
                 v143,
                 1,
                 v144,
                 0LL,
                 (__int64)SpinLock,
                 0,
                 0,
                 1,
                 v97,
                 (__int64)v80,
                 v154,
                 v162);
    if ( inserted )
      goto LABEL_190;
    LOBYTE(v98) = 1;
    SetEndpointLooseFiltering(a1, v98);
    if ( v85 )
      SetEndpointLocalOnlyFiltering();
    goto LABEL_149;
  }
  v93 = v154;
  inserted = WfpAleInsertRemoteEndpoint(
               a1,
               a4,
               v142,
               v145,
               v90,
               a8,
               v159,
               v136,
               (__int64)v158,
               a2,
               v143,
               1,
               v144,
               0LL,
               (__int64)SpinLock,
               v92,
               0,
               1,
               0,
               (__int64)v80,
               v154,
               v162);
  if ( !inserted )
  {
    v94 = 1;
LABEL_149:
    v99 = *v93;
    if ( v155 && BYTE1(v155->Next) && gAleEnableNameOnSecureSocket )
    {
      v100 = (__int64)v99[14].Next;
      if ( v100 )
      {
        WfpAleDereferencePeerInformation(v100);
        v94 = 1;
      }
      v101 = v155;
      v99[14].Next = v155;
      _InterlockedAdd((volatile signed __int32 *)&v101[1].Next + 2, v94);
      _InterlockedOr((volatile signed __int32 *)&v99[2], 0x10000u);
      _InterlockedAnd((volatile signed __int32 *)&v99[2].Next + 1, 0xFFFFFFFE);
    }
    inserted = 0LL;
    v102 = *v93;
    v103 = (int)(*v93)[2].Next;
    if ( (v103 & 0x4000) != 0 )
    {
      if ( (v103 & 0x8000) == 0 )
      {
        v104 = v156;
        v105 = (int)v159;
        *(_QWORD *)(v156 + 16) = v102;
        v102[16].Next = *(_SLIST_ENTRY **)(v104 + 64);
        if ( !WfpAleAcquirePeerInformation(a1, a4, v105, v136, (__int64)&v102[14]) )
          _InterlockedOr((volatile signed __int32 *)&v102[2], 0x10000u);
        v106 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v139);
        v32 = v139;
        inserted = v106;
        if ( v106 )
          goto LABEL_191;
        memset(v139, 0, 0x148uLL);
        v107 = *((_DWORD *)v78 + 6);
        if ( v107 )
        {
          inserted = WfpPoolAllocNonPaged(v107, 0x55656C41u, &v147);
          if ( inserted )
            goto LABEL_191;
        }
        v108 = *((_DWORD *)v78 + 10);
        if ( v108 )
        {
          inserted = WfpPoolAllocNonPaged(v108, 0x55656C41u, &v148);
          if ( inserted )
            goto LABEL_191;
        }
        v109 = (_OWORD *)v156;
        v110 = v32;
        do
        {
          *v110 = *v109;
          v110[1] = v109[1];
          v110[2] = v109[2];
          v110[3] = v109[3];
          v110[4] = v109[4];
          v110[5] = v109[5];
          v110[6] = v109[6];
          v110 += 8;
          v111 = v109[7];
          v109 += 8;
          *(v110 - 1) = v111;
          --v40;
        }
        while ( v40 );
        *v110 = *v109;
        v110[1] = v109[1];
        v110[2] = v109[2];
        v110[3] = v109[3];
        *((_QWORD *)v110 + 8) = *((_QWORD *)v109 + 8);
        v32[17].Next = (_SLIST_ENTRY *)v157;
        v112 = v147;
        v147 = 0LL;
        *((_QWORD *)&v32[17].Next + 1) = v112;
        LODWORD(v32[18].Next) = *((_DWORD *)v78 + 6);
        v113 = v148;
        v148 = 0LL;
        *((_QWORD *)&v32[18].Next + 1) = v113;
        LODWORD(v32[19].Next) = *((_DWORD *)v78 + 10);
        NetioReferenceNetBufferList(v32[17].Next, 128LL);
        inserted = WfpAleSecureSocketAdd(
                     (_DWORD)v102,
                     *((unsigned __int16 *)&v102[2].Next + 4),
                     (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                     (_DWORD)v32,
                     (__int64)v159);
        if ( inserted )
          goto LABEL_191;
        v139 = 0LL;
        _InterlockedOr((volatile signed __int32 *)&(*v93)[2], 0x8000u);
        v133 = 1;
        *(_BYTE *)(v156 + 73) = 1;
        *v171 = 1;
      }
    }
    else if ( !v133 )
    {
      v114 = v156;
      _InterlockedAdd(*(volatile signed __int32 **)(v156 + 48), v94);
      v115 = *(volatile signed __int32 **)(v114 + 64);
      v102[16].Next = (_SLIST_ENTRY *)v115;
      _InterlockedAdd(v115, v94);
    }
    _InterlockedOr((volatile signed __int32 *)&(*v93)[2], 0x100000u);
LABEL_187:
    if ( *v93 && v146 )
      _InterlockedOr((volatile signed __int32 *)&(*v93)[2].Next + 1, 0x10000u);
  }
LABEL_190:
  v32 = v139;
LABEL_191:
  v28 = v131;
  v35 = v132;
LABEL_192:
  if ( v166 )
    WfpPoolFree(&v166);
  if ( v32 )
  {
    v120 = v32[17].Next;
    if ( v120 )
      NetioDereferenceNetBufferList(v120, 0LL);
    if ( *((_QWORD *)&v32[17].Next + 1) )
      WfpPoolFree((void **)&v32[17].Next + 1);
    if ( *((_QWORD *)&v32[18].Next + 1) )
      WfpPoolFree((void **)&v32[18].Next + 1);
    v121 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v121 >= *(_DWORD *)authorizeContextPPLookasideList )
      v121 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    v122 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v121);
    if ( !*(_BYTE *)(v122 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)authorizeContextPPLookasideList,
        *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v121));
    ++*(_DWORD *)(v122 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v122) < *(_WORD *)(v122 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v122, v139);
    }
    else
    {
      ++*(_DWORD *)(v122 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v122 + 56))(v139, v122);
    }
  }
  if ( v147 )
    WfpPoolFree(&v147);
  if ( v148 )
    WfpPoolFree(&v148);
  if ( v155 )
    WfpAleDerefPeerInformationFromEndpoint(a1, v155);
  if ( SpinLock[27] )
    WfpAlepFreePeerTokenInformation(&SpinLock[27]);
  if ( SpinLock[9] )
    KfdAleNotifyFlowDeletion(&SpinLock[6]);
  HIDWORD(v123) = 0;
  if ( v133 )
    inserted = 259LL;
  if ( v28 )
  {
    LODWORD(v123) = HIDWORD(KeGetPcr()[1].LockArray);
    v124 = gPerProcessorContext;
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * v123 + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * v123 + 32) = 0;
    }
    else
    {
      v125 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v125 >= *(_DWORD *)gMetadataLookasideList )
        v125 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v126 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v125);
      if ( !*(_BYTE *)(v126 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v125));
      ++*(_DWORD *)(v126 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v126) < *(_WORD *)(v126 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v126, v140);
      }
      else
      {
        ++*(_DWORD *)(v126 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v126 + 56))(v140, v126);
      }
      v127 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v127 >= *(_DWORD *)gIncomingValuesLookasideList )
        v127 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v128 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v127);
      if ( !*(_BYTE *)(v128 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v127));
      ++*(_DWORD *)(v128 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v128) < *(_WORD *)(v128 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v128, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v128 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v128 + 56))(ListEntry, v128);
      }
    }
    if ( v134 )
    {
      LOBYTE(v124) = v35;
      WfpLowerIrqlFromDispatchLevel(v124);
    }
  }
  if ( inserted )
    WfpReportError(inserted, "WfpAlepAuthorizeSend");
  return inserted;
}
