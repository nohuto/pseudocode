/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C000E9E0
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C000E34C (WfpAleAuthorizeSend.c)
 * Callees:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000F804 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0010518 (WfpAleInsertRemoteEndpoint.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0018F70 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C0019580 (WfpAlePreClassify.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpAlepFreePeerInformation @ 0x1C0057AF4 (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C007F19C (SetEndpointLocalOnlyFiltering.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C013B750 (WfpRaiseIrqlToDispatchLevel.c)
 *     IndicateAleSuccessAudit @ 0x1C013E60C (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C014259C (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C0146024 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleSecureSocketAdd @ 0x1C0146354 (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014D6E4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C014E7FC (WfpAleAcquirePeerInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01A136C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A1410 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
        __int64 a11,
        _SLIST_ENTRY *a12,
        unsigned __int16 a13,
        _QWORD *a14,
        __int64 a15,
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
        _QWORD *a26,
        __int64 a27,
        _BYTE *a28)
{
  _DWORD *v28; // rdi
  PSLIST_ENTRY v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rax
  char v34; // r12
  bool v35; // zf
  _SLIST_ENTRY *v36; // rsi
  int v37; // eax
  __int64 CurrentIrql; // rax
  KIRQL v39; // r13
  __int64 v40; // rax
  _SLIST_ENTRY *v41; // r12
  __int64 inserted; // rdi
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  void *v47; // rcx
  __int64 v48; // rax
  _SLIST_ENTRY v49; // xmm0
  unsigned __int16 v50; // r8
  _SLIST_ENTRY v51; // xmm0
  __int64 v52; // r12
  int v53; // ecx
  __int16 v54; // cx
  __int16 v55; // cx
  __int64 v56; // r10
  __int64 v57; // rax
  int v58; // r13d
  int v59; // edi
  int v60; // ecx
  __int64 v61; // rdi
  int v62; // r9d
  __int64 v63; // rcx
  int v64; // r8d
  int v65; // edx
  __int64 PeerInformationForPeerName; // rax
  int v67; // r11d
  int v68; // r9d
  char v69; // dl
  __int64 v70; // r8
  __int64 v71; // r10
  int v72; // ecx
  int v73; // eax
  bool v74; // r9
  __int64 *v75; // rsi
  int v76; // eax
  __int64 v77; // rcx
  unsigned __int16 v78; // di
  __int64 v79; // r8
  KSPIN_LOCK *v80; // r15
  __int64 v81; // rax
  PSLIST_ENTRY v82; // rbx
  unsigned int v83; // eax
  __int64 v84; // rcx
  __int64 v85; // rcx
  _DWORD *v86; // rsi
  bool v87; // si
  bool v88; // al
  int v89; // ecx
  __int64 v90; // r13
  unsigned int v91; // r10d
  __int64 v92; // rbx
  __int64 v93; // rsi
  int v94; // eax
  __int64 v95; // rcx
  volatile signed __int32 *v96; // rax
  __int64 LockArray_high; // rax
  int Next; // ecx
  int *v100; // rdx
  int v101; // r9d
  _QWORD *v102; // rdx
  __int64 v103; // rax
  __int64 v104; // rax
  int v105; // ecx
  __int64 v106; // rax
  __int64 v107; // rcx
  __int64 v108; // rax
  __int64 v109; // rbx
  _DWORD *v110; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v112; // r8
  int v113; // r12d
  __int64 v114; // rdx
  __int64 OriginalAppId; // rax
  void (*v116)(void); // rax
  __int64 v117; // rax
  int *v118; // rcx
  __int16 v119; // dx
  char v120; // al
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rax
  int v125; // r9d
  int v126; // r8d
  int v127; // edx
  __int64 v128; // rax
  unsigned int v129; // eax
  unsigned int v130; // eax
  _OWORD *v131; // rax
  _OWORD *v132; // rcx
  __int128 v133; // xmm1
  __int64 v134; // rax
  __int64 v135; // rax
  char v136; // al
  _SLIST_ENTRY *v137; // rcx
  __int64 v138; // rax
  __int64 v139; // rbx
  __int64 v140; // rax
  __int64 v141; // rbx
  __int64 v142; // rax
  __int64 v143; // rbx
  _DWORD *v144; // rcx
  __int64 v145; // [rsp+28h] [rbp-108h]
  int v146; // [rsp+48h] [rbp-E8h]
  char v147; // [rsp+B0h] [rbp-80h]
  KIRQL v148; // [rsp+B1h] [rbp-7Fh]
  char v149; // [rsp+B2h] [rbp-7Eh]
  KIRQL NewIrql; // [rsp+B3h] [rbp-7Dh]
  unsigned __int16 v151; // [rsp+B8h] [rbp-78h] BYREF
  unsigned __int16 v152; // [rsp+C0h] [rbp-70h]
  unsigned __int16 v153; // [rsp+C2h] [rbp-6Eh]
  bool v154; // [rsp+C4h] [rbp-6Ch]
  PSLIST_ENTRY v155; // [rsp+C8h] [rbp-68h] BYREF
  PSLIST_ENTRY v156; // [rsp+D0h] [rbp-60h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+D8h] [rbp-58h] BYREF
  int v158; // [rsp+E0h] [rbp-50h]
  int v159; // [rsp+E4h] [rbp-4Ch] BYREF
  __int64 v160; // [rsp+E8h] [rbp-48h]
  __int64 v161; // [rsp+F0h] [rbp-40h]
  int v162; // [rsp+FCh] [rbp-34h]
  __int64 v163; // [rsp+100h] [rbp-30h] BYREF
  _QWORD v164[2]; // [rsp+108h] [rbp-28h] BYREF
  __int64 v165; // [rsp+118h] [rbp-18h]
  _QWORD *v166; // [rsp+120h] [rbp-10h]
  __int64 v167; // [rsp+128h] [rbp-8h]
  __int64 v168; // [rsp+130h] [rbp+0h] BYREF
  __int64 v169; // [rsp+138h] [rbp+8h] BYREF
  __int64 v170; // [rsp+140h] [rbp+10h]
  __int64 v171; // [rsp+148h] [rbp+18h]
  __int64 v172; // [rsp+150h] [rbp+20h]
  _QWORD *v173; // [rsp+158h] [rbp+28h]
  _DWORD *v174; // [rsp+160h] [rbp+30h]
  int v175; // [rsp+168h] [rbp+38h] BYREF
  int v176; // [rsp+16Ch] [rbp+3Ch] BYREF
  __int64 v177; // [rsp+170h] [rbp+40h]
  KSPIN_LOCK *v178; // [rsp+178h] [rbp+48h]
  PVOID Context; // [rsp+180h] [rbp+50h] BYREF
  _SLIST_ENTRY *v180; // [rsp+188h] [rbp+58h] BYREF
  __int64 v181; // [rsp+190h] [rbp+60h] BYREF
  int v182; // [rsp+198h] [rbp+68h] BYREF
  __int64 v183; // [rsp+1A0h] [rbp+70h] BYREF
  _BYTE *v184; // [rsp+1A8h] [rbp+78h]
  _QWORD v185[3]; // [rsp+1B0h] [rbp+80h] BYREF
  int v186; // [rsp+1C8h] [rbp+98h] BYREF
  __int64 v187; // [rsp+1D0h] [rbp+A0h]
  int v188; // [rsp+1D8h] [rbp+A8h] BYREF
  __int64 v189; // [rsp+1E0h] [rbp+B0h]
  int v190; // [rsp+1E8h] [rbp+B8h] BYREF
  __int64 v191; // [rsp+1F0h] [rbp+C0h]
  int v192; // [rsp+1F8h] [rbp+C8h] BYREF
  __int64 v193; // [rsp+200h] [rbp+D0h]
  KSPIN_LOCK SpinLock[60]; // [rsp+208h] [rbp+D8h] BYREF
  _QWORD v195[2]; // [rsp+3E8h] [rbp+2B8h] BYREF
  _QWORD v196[2]; // [rsp+3F8h] [rbp+2C8h] BYREF

  v28 = a25;
  v170 = a6;
  v31 = 0LL;
  v172 = a11;
  v151 = a13;
  v173 = a14;
  v160 = a15;
  v165 = a19;
  v161 = a22;
  v171 = a23;
  v178 = a24;
  v177 = a27;
  v184 = a28;
  v152 = a2;
  v158 = a5;
  v183 = 0LL;
  memset((char *)v164 + 4, 0, 12);
  v153 = a4;
  v174 = a25;
  v166 = a26;
  v155 = 0LL;
  v149 = 0;
  v182 = 0;
  LOWORD(v164[0]) = 0;
  NewIrql = 0;
  memset(SpinLock, 0, sizeof(SpinLock));
  v33 = a18;
  v34 = 0;
  v35 = a18 == 0;
  *a26 = 0LL;
  v162 = 0;
  v154 = !v35;
  v163 = 0LL;
  v36 = 0LL;
  v180 = 0LL;
  v168 = 0LL;
  v169 = 0LL;
  v167 = 0LL;
  if ( a17 && v33 && (!*(_DWORD *)(v33 + 312) || !*(_QWORD *)(v33 + 320)) )
  {
    *v28 = 4097;
    v39 = 0;
    inserted = WfpReportSysErrorAsNtStatus(v32, "WfpAlepAuthorizeSend", 3221225506LL);
    goto LABEL_85;
  }
  KeInitializeSpinLock(SpinLock);
  v37 = *(_DWORD *)(a1 + 32);
  LODWORD(SpinLock[1]) = 0;
  if ( (v37 & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x10u);
  v34 = 1;
  v147 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v39 = CurrentIrql;
    v148 = CurrentIrql;
    NewIrql = 1;
  }
  else
  {
    v39 = 0;
    v148 = 0;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v40 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v40 + 32) )
  {
    v36 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v40 + 3);
    v31 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v40 + 2);
    ListEntry = v36;
    v156 = v31;
    *((_BYTE *)gPerProcessorContext + 8 * v40 + 32) = 1;
    v147 = 1;
LABEL_8:
    v41 = a12;
    inserted = WfpAlePreClassify(a1, (_DWORD)v36, (_DWORD)a7, (unsigned int)&a8, (__int64)a12, (__int64)&v151, 0LL);
    if ( inserted )
      goto LABEL_159;
    memset(v36, 0, 0x290uLL);
    memset(v31, 0, 0x250uLL);
    v44 = *(_QWORD *)(a1 + 488);
    LOWORD(v164[0]) = v152;
    HIDWORD(v164[0]) = *a3;
    v164[1] = v36;
    v187 = *(_QWORD *)(v44 + 16);
    v186 = *(unsigned __int16 *)(v44 + 10);
    LODWORD(v36[a3[1]].Next) = 12;
    *((_QWORD *)&v36[a3[1]].Next + 1) = &v186;
    v45 = *(_QWORD *)(a1 + 496);
    v189 = v45 + 104;
    v188 = *(_DWORD *)(v45 + 48);
    LODWORD(v36[a3[2]].Next) = 16;
    *((_QWORD *)&v36[a3[2]].Next + 1) = &v188;
    v46 = *(_QWORD *)(a1 + 496);
    v47 = *(void **)(v46 + 160);
    if ( v47 )
    {
      if ( (*(_DWORD *)(v46 + 148) & 0x4000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x2000000u);
        v31 = v156;
        v36 = ListEntry;
      }
    }
    else
    {
      v47 = &gAleNullSid;
    }
    v31[35].Next = (_SLIST_ENTRY *)a1;
    LODWORD(v36[a3[37]].Next) = 13;
    *((_QWORD *)&v36[a3[37]].Next + 1) = v47;
    v48 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
    if ( v48 )
    {
      inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v48 + 8) + 32LL), &v182);
      if ( inserted )
      {
LABEL_159:
        v31 = v155;
        goto LABEL_84;
      }
    }
    v49 = *a7;
    v50 = v153;
    LODWORD(v36[a3[38]].Next) = 12;
    *((_QWORD *)&v36[a3[38]].Next + 1) = &v182;
    v36[a3[3]] = v49;
    v51 = *v41;
    v52 = 2LL;
    v36[a3[7]] = v51;
    LODWORD(v36[a3[41]].Next) = 20;
    *((_QWORD *)&v36[a3[41]].Next + 1) = a1 + 445;
    LODWORD(v36[a3[43]].Next) = 20;
    *((_QWORD *)&v36[a3[43]].Next + 1) = a1 + 461;
    v53 = v158;
    LODWORD(v36[a3[6]].Next) = 1;
    *((_BYTE *)&v36[a3[6]].Next + 8) = v53;
    if ( (v53 != 1 || v50 != 2) && (v50 != 23 || v53 != 58) )
    {
      v54 = __ROR2__(a8, 8);
      LODWORD(v36[a3[5]].Next) = 2;
      *((_WORD *)&v36[a3[5]].Next + 4) = v54;
      v55 = __ROR2__(v151, 8);
      LODWORD(v36[a3[8]].Next) = 2;
      *((_WORD *)&v36[a3[8]].Next + 4) = v55;
      LODWORD(v36[a3[42]].Next) = 20;
      *((_QWORD *)&v36[a3[42]].Next + 1) = a1 + 453;
      LODWORD(v36[a3[44]].Next) = 20;
      *((_QWORD *)&v36[a3[44]].Next + 1) = a1 + 469;
      goto LABEL_15;
    }
    v102 = v173;
    LODWORD(v36[a3[5]].Next) = 2;
    *((_WORD *)&v36[a3[5]].Next + 4) = *((unsigned __int8 *)v102 + 4);
    LODWORD(v36[a3[8]].Next) = 2;
    *((_WORD *)&v36[a3[8]].Next + 4) = *((unsigned __int8 *)v102 + 5);
    LODWORD(v36[a3[34]].Next) = 2;
    v103 = 16LL * a3[34];
    *(_WORD *)((char *)&v36->Next + v103 + 8) = *((unsigned __int8 *)v102 + 4);
    LOBYTE(v103) = *((_BYTE *)v102 + 4);
    if ( v50 == 2 )
    {
      if ( (unsigned __int8)v103 > 0x12u || (v105 = 418049, !_bittest(&v105, v103)) )
      {
LABEL_15:
        v56 = v170;
        v57 = a3[4];
        v58 = a20;
        v59 = 0;
        Context = 0LL;
        LODWORD(v36[v57].Next) = 1;
        *((_BYTE *)&v36[a3[4]].Next + 8) = a9;
        LODWORD(v36[a3[12]].Next) = 4;
        *((_QWORD *)&v36[a3[12]].Next + 1) = &a10;
        LODWORD(v36[a3[13]].Next) = 3;
        *((_DWORD *)&v36[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 40LL) + 20LL);
        LODWORD(v36[a3[14]].Next) = 3;
        *((_DWORD *)&v36[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 40LL) + 24LL);
        LODWORD(v36[a3[11]].Next) = 1;
        *((_BYTE *)&v36[a3[11]].Next + 8) = v58;
        LODWORD(v36[a3[19]].Next) = 3;
        *((_DWORD *)&v36[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v56 + 8) + 8LL);
        v60 = v160;
        if ( *(_DWORD *)(*(_QWORD *)(v160 + 40) + 20LL) == 131 )
        {
          if ( v161 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v160,
                                                   v56,
                                                   0,
                                                   v161,
                                                   (__int64)&Context,
                                                   0LL);
            v60 = (int)Context;
            v113 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v59 = *((_DWORD *)Context + 12);
              IppDereferenceInterface(Context);
            }
            if ( v113 == -1073741802 || v113 == -1073741267 )
            {
              LOBYTE(v112) = 1;
              IppResolveNeighbor(v161, 0LL, v112, 0LL);
            }
            if ( !v59 && *(_DWORD *)(*(_QWORD *)(v160 + 40) + 24LL) == 14 )
              v59 = WfpQueryForSingleProfile();
            v52 = 2LL;
          }
        }
        else
        {
          v59 = *(_DWORD *)(v160 + 48);
        }
        v146 = v59;
        v61 = v170;
        AlepFillEdgeInterfaceRelatedFields(v60, (_DWORD)a3, 0, 0, v160, v170, v161, 0, a16, v146, 0, (__int64)v36);
        v62 = v151;
        v63 = v160 + 72;
        v64 = v172;
        v65 = v152;
        LODWORD(v36[a3[35]].Next) = 4;
        *((_QWORD *)&v36[a3[35]].Next + 1) = v63;
        PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName(a1, v65, v64, v62, (__int64)&v163);
        v67 = 0;
        if ( PeerInformationForPeerName || (v114 = v163) == 0 )
        {
          v68 = 0;
        }
        else
        {
          LODWORD(v36[a3[33]].Next) = 12;
          *((_QWORD *)&v36[a3[33]].Next + 1) = *(_QWORD *)(v114 + 64);
          v68 = *(unsigned __int8 *)(v114 + 2);
        }
        v69 = a17;
        v70 = a18;
        if ( a17 && a18 )
        {
          v106 = a18;
          while ( *(_BYTE *)(v106 + 24) )
          {
            v106 = *(_QWORD *)(v106 + 32);
            if ( !v106 )
              goto LABEL_20;
          }
          OriginalAppId = AleGetOriginalAppId(a18);
          v167 = OriginalAppId;
          v71 = OriginalAppId;
          if ( OriginalAppId )
          {
            v191 = *(_QWORD *)(OriginalAppId + 8);
            v190 = *(unsigned __int16 *)(OriginalAppId + 2);
            LODWORD(v36[a3[36]].Next) = 12;
            *((_QWORD *)&v36[a3[36]].Next + 1) = &v190;
LABEL_22:
            v72 = v67;
            LODWORD(v36[a3[16]].Next) = 3;
            if ( a1 != -136 )
            {
              v73 = *(_DWORD *)(a1 + 168);
              if ( (v73 & 1) != 0 )
                v72 = 2;
              if ( (v73 & 0x800) != 0 )
                v72 |= 0x10000u;
            }
            if ( v69 )
              v72 |= 1u;
            if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
              v72 |= 0x10u;
            if ( v68 )
              v72 |= 0x4000u;
            v74 = v154;
            if ( v154 )
              v72 |= 0x100000u;
            if ( v71 )
              v72 |= 0x200000u;
            *((_DWORD *)&v36[a3[16]].Next + 2) = v72;
            LODWORD(v36[a3[40]].Next) = 3;
            *((_DWORD *)&v36[a3[40]].Next + 2) = ***(_DWORD ***)(v61 + 8);
            v35 = *(_DWORD *)(a1 + 688) == 1;
            v185[2] = 0LL;
            v185[0] = SpinLock;
            v185[1] = (unsigned __int8)v67;
            if ( v35 )
              HIDWORD(v31->Next) |= 0x80000u;
            LODWORD(v31->Next) |= 0x80u;
            *((_QWORD *)&v31->Next + 1) = v185;
            v75 = (__int64 *)(&v31[6].Next + 1);
            LODWORD(v31->Next) |= 0x20u;
            v76 = a21;
            v31[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
            LODWORD(v31->Next) |= 0x400u;
            *((_DWORD *)&v31[2].Next + 3) = v76;
            LODWORD(v31->Next) |= 0x800u;
            LODWORD(v31[5].Next) = ***(_DWORD ***)(v61 + 8);
            LODWORD(v31->Next) |= 0x4000u;
            *((_QWORD *)&v31[6].Next + 1) = v165;
            if ( v74 )
            {
              LODWORD(v31->Next) |= 0x20000000u;
              v31[13].Next = (_SLIST_ENTRY *)(v70 + 56);
              if ( *(_DWORD *)(v70 + 312) != v67 )
              {
                LODWORD(v31->Next) |= 0x10000000u;
                *((_DWORD *)&v31[12].Next + 3) = *(_DWORD *)(v70 + 312);
              }
            }
            v77 = *(_QWORD *)(a1 + 488);
            v78 = v152;
            v193 = *(_QWORD *)(v77 + 16);
            v192 = *(unsigned __int16 *)(v77 + 10);
            LODWORD(v31->Next) |= 8u;
            v31[3].Next = (_SLIST_ENTRY *)&v192;
            LODWORD(v31->Next) |= 0x10u;
            *((_QWORD *)&v31[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
            *(_WORD *)(a1 + 400) = v78;
            KfdGetLayerCacheEpoch(v78, a1 + 376, v70);
            if ( (*(_DWORD *)(a1 + 32) & 0x40) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
              v31 = v156;
            }
            KfdGetLayerCacheEpoch(v78, &v159, v79);
            LODWORD(v31->Next) |= 0x8000u;
            inserted = 0LL;
            v80 = v178;
            v31[7].Next = (_SLIST_ENTRY *)*v178;
            if ( v80[6] )
            {
              LODWORD(v31->Next) |= 0x4000000u;
              v31[12].Next = (_SLIST_ENTRY *)v80[6];
            }
            if ( *((_DWORD *)v80 + 2) )
            {
              LODWORD(v31->Next) |= 0x20000u;
              *((_DWORD *)&v31[7].Next + 2) = *((_DWORD *)v80 + 2);
            }
            if ( v80[2] )
            {
              LODWORD(v31->Next) |= 0x10000u;
              v31[8].Next = (_SLIST_ENTRY *)v80[2];
              *((_DWORD *)&v31[8].Next + 2) = *((_DWORD *)v80 + 6);
            }
            if ( v80[4] )
            {
              LODWORD(v31->Next) |= 0x800000u;
              v31[9].Next = (_SLIST_ENTRY *)v80[4];
              *((_DWORD *)&v31[9].Next + 2) = *((_DWORD *)v80 + 10);
            }
            WORD2(SpinLock[13]) = 256;
            v178 = &SpinLock[13];
            SpinLock[14] = 0LL;
            SpinLock[15] = 0LL;
            LODWORD(SpinLock[13]) = 5;
            KfdAleInitializeFlowTable(&SpinLock[6], 0LL);
            v81 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v180);
            v82 = v156;
            if ( !v81 )
            {
              LODWORD(v156->Next) |= 2u;
              v82[2].Next = v180;
              KfdAleReleaseFlowHandleForFlow(a1);
            }
            v83 = KfdClassify(LOWORD(v164[0]), v164, v82, v171, 0LL, v174);
            if ( v83 )
            {
              v104 = WfpReportSysErrorAsNtStatus(v84, "KfdClassify", v83);
            }
            else
            {
              v85 = *v75;
              if ( !*v75 || !*(_BYTE *)(v85 + 73) )
              {
                v86 = v174;
                if ( *v174 != 4097 )
                  goto LABEL_56;
                v104 = WfpReportSysErrorAsNtStatus(v85, "WfpAleClassify", 3221225506LL);
LABEL_125:
                inserted = v104;
                if ( v104 && (_DWORD)v104 != 259 )
                {
                  v145 = (__int64)v86;
                  v87 = 0;
                  WfpShimIndicateDiscardGeneral(LOWORD(v164[0]), (unsigned int)v164, (_DWORD)v82, v171, 0, v145);
                  goto LABEL_58;
                }
LABEL_56:
                if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
                {
                  if ( v171 )
                    v117 = *(_QWORD *)(v171 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                  else
                    v117 = *((_QWORD *)&v82[31].Next + 1);
                  IndicateAleSuccessAudit(LOWORD(v164[0]), (unsigned int)v164, (_DWORD)v82, *((_QWORD *)v86 + 2), v117);
                }
                v87 = 0;
LABEL_58:
                if ( inserted )
                  WfpReportError(inserted, "WfpAleClassify");
                if ( v149 )
                {
                  _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x8000u);
                  v82 = v156;
                }
                else if ( inserted )
                {
                  goto LABEL_83;
                }
                v43 = v170;
                if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
                  *(_QWORD *)(a1 + 480) = v170;
                if ( (unsigned int)(v58 - 3) <= 1 )
                {
                  Next = (int)v82[18].Next;
                  if ( Next && (Next != 3 || *((_DWORD *)&v82[18].Next + 2) == 1) )
                  {
                    v90 = (__int64)v166;
                  }
                  else
                  {
                    v100 = &v176;
                    v176 = 0;
                    v196[0] = 0LL;
                    v196[1] = 0LL;
                    v181 = *v173;
                    if ( v153 != 2 )
                      v100 = (int *)v196;
                    if ( LODWORD(v82[22].Next) )
                      v101 = *((_DWORD *)&v82[22].Next + 2);
                    else
                      v101 = v162;
                    if ( Next )
                    {
                      v136 = 2;
                      if ( *((_DWORD *)&v82[18].Next + 2) == 2 )
                        v136 = 10;
                      LOBYTE(v52) = v136;
                    }
                    v90 = (__int64)v166;
                    LODWORD(v181) = 0;
                    inserted = WfpAleInsertRemoteEndpoint(
                                 a1,
                                 v153,
                                 v158,
                                 v160,
                                 v43,
                                 a8,
                                 (__int64)v100,
                                 0,
                                 (__int64)&v181,
                                 v152,
                                 v159,
                                 1,
                                 v161,
                                 0LL,
                                 (__int64)SpinLock,
                                 v101,
                                 0,
                                 v52,
                                 0,
                                 (__int64)v82,
                                 (__int64)v166,
                                 v177);
                    if ( inserted )
                      goto LABEL_83;
                    if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
                      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
                  }
                  goto LABEL_80;
                }
                v88 = 0;
                if ( LODWORD(v82[21].Next) )
                  v89 = *((_DWORD *)&v82[21].Next + 2);
                else
                  v89 = 0;
                if ( LODWORD(v82[19].Next) )
                  v88 = *((_DWORD *)&v82[19].Next + 2) == 1;
                if ( LODWORD(v82[20].Next) )
                  v87 = *((_DWORD *)&v82[20].Next + 2) == 1;
                if ( v88 || v87 )
                {
                  v118 = &v175;
                  v119 = v151;
                  v195[0] = 0LL;
                  v195[1] = 0LL;
                  if ( v153 != 2 )
                    v118 = (int *)v195;
                  v175 = 0;
                  if ( v87 )
                  {
                    v119 = 0;
                    v120 = 2;
                  }
                  else
                  {
                    v120 = 1;
                  }
                  v90 = (__int64)v166;
                  inserted = WfpAleInsertRemoteEndpoint(
                               a1,
                               v153,
                               v158,
                               v160,
                               v43,
                               a8,
                               (__int64)v118,
                               v119,
                               (__int64)v173,
                               v152,
                               v159,
                               1,
                               v161,
                               0LL,
                               (__int64)SpinLock,
                               0,
                               0,
                               1,
                               v120,
                               (__int64)v82,
                               (__int64)v166,
                               v177);
                  if ( inserted )
                    goto LABEL_83;
                  if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
                    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
                  if ( v87 )
                  {
                    LOBYTE(v121) = 1;
                    SetEndpointLocalOnlyFiltering(a1, v121);
LABEL_75:
                    v92 = *(_QWORD *)v90;
                    if ( v163 && *(_BYTE *)(v163 + 1) && gAleEnableNameOnSecureSocket )
                    {
                      v122 = *(_QWORD *)(v92 + 224);
                      if ( v122 && _InterlockedExchangeAdd((volatile signed __int32 *)(v122 + 24), 0xFFFFFFFF) == 1 )
                      {
                        WfpAlepFreePeerInformation((PSLIST_ENTRY)v122);
                        v91 = 1;
                      }
                      v123 = v163;
                      *(_QWORD *)(v92 + 224) = v163;
                      _InterlockedAdd((volatile signed __int32 *)(v123 + 24), v91);
                      _InterlockedOr((volatile signed __int32 *)(v92 + 32), 0x10000u);
                      _InterlockedAnd((volatile signed __int32 *)(v92 + 36), 0xFFFFFFFE);
                    }
                    inserted = 0LL;
                    v93 = *(_QWORD *)v90;
                    v94 = *(_DWORD *)(*(_QWORD *)v90 + 32LL);
                    if ( (v94 & 0x4000) != 0 )
                    {
                      if ( (v94 & 0x8000) == 0 )
                      {
                        v124 = v165;
                        v125 = v151;
                        v126 = v172;
                        v127 = v153;
                        *(_QWORD *)(v165 + 16) = v93;
                        *(_QWORD *)(v93 + 256) = *(_QWORD *)(v124 + 64);
                        if ( !WfpAleAcquirePeerInformation(a1, v127, v126, v125, v93 + 224) )
                          _InterlockedOr((volatile signed __int32 *)(v93 + 32), 0x10000u);
                        v128 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v155);
                        v31 = v155;
                        inserted = v128;
                        if ( v128 )
                          goto LABEL_84;
                        memset(v155, 0, 0x148uLL);
                        v129 = *((_DWORD *)v80 + 6);
                        if ( v129 )
                        {
                          inserted = WfpPoolAllocNonPaged(v129, 0x55656C41u);
                          if ( inserted )
                            goto LABEL_84;
                        }
                        v130 = *((_DWORD *)v80 + 10);
                        if ( v130 )
                        {
                          inserted = WfpPoolAllocNonPaged(v130, 0x55656C41u);
                          if ( inserted )
                            goto LABEL_84;
                        }
                        v131 = (_OWORD *)v165;
                        v132 = v31;
                        do
                        {
                          *v132 = *v131;
                          v132[1] = v131[1];
                          v132[2] = v131[2];
                          v132[3] = v131[3];
                          v132[4] = v131[4];
                          v132[5] = v131[5];
                          v132[6] = v131[6];
                          v132 += 8;
                          v133 = v131[7];
                          v131 += 8;
                          *(v132 - 1) = v133;
                          --v52;
                        }
                        while ( v52 );
                        *v132 = *v131;
                        v132[1] = v131[1];
                        v132[2] = v131[2];
                        v132[3] = v131[3];
                        *((_QWORD *)v132 + 8) = *((_QWORD *)v131 + 8);
                        v31[17].Next = (_SLIST_ENTRY *)v171;
                        v134 = v168;
                        v168 = 0LL;
                        *((_QWORD *)&v31[17].Next + 1) = v134;
                        LODWORD(v31[18].Next) = *((_DWORD *)v80 + 6);
                        v135 = v169;
                        v169 = 0LL;
                        *((_QWORD *)&v31[18].Next + 1) = v135;
                        LODWORD(v31[19].Next) = *((_DWORD *)v80 + 10);
                        NetioReferenceNetBufferList(v31[17].Next, 128LL);
                        inserted = WfpAleSecureSocketAdd(
                                     v93,
                                     *(unsigned __int16 *)(v93 + 40),
                                     (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                                     (_DWORD)v31,
                                     v172);
                        if ( inserted )
                          goto LABEL_84;
                        v155 = 0LL;
                        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v90 + 32LL), 0x8000u);
                        v149 = 1;
                        *(_BYTE *)(v165 + 73) = 1;
                        *v184 = 1;
                      }
                    }
                    else if ( !v149 )
                    {
                      v95 = v165;
                      _InterlockedAdd(*(volatile signed __int32 **)(v165 + 48), v91);
                      v96 = *(volatile signed __int32 **)(v95 + 64);
                      *(_QWORD *)(v93 + 256) = v96;
                      _InterlockedAdd(v96, v91);
                    }
                    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v90 + 32LL), 0x100000u);
LABEL_80:
                    if ( *(_QWORD *)v90 && v167 )
                      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v90 + 36LL), 0x10000u);
                    goto LABEL_83;
                  }
LABEL_74:
                  v91 = 1;
                  goto LABEL_75;
                }
                v90 = (__int64)v166;
                inserted = WfpAleInsertRemoteEndpoint(
                             a1,
                             v153,
                             v158,
                             v160,
                             v43,
                             a8,
                             v172,
                             v151,
                             (__int64)v173,
                             v152,
                             v159,
                             1,
                             v161,
                             0LL,
                             (__int64)SpinLock,
                             v89,
                             0,
                             1,
                             0,
                             (__int64)v82,
                             (__int64)v166,
                             v177);
                if ( !inserted )
                  goto LABEL_74;
LABEL_83:
                v31 = v155;
LABEL_84:
                v39 = v148;
                v34 = v147;
                goto LABEL_85;
              }
              v149 = 1;
              if ( !*(_DWORD *)(v85 + 8) )
                v85 = *(_QWORD *)(v85 + 328);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v85 + 76), 0xFFFFFFFF) == 1 )
              {
                v116 = *(void (**)(void))(v85 + 24);
                *(_BYTE *)(v85 + 73) = 0;
                v116();
              }
              v104 = WfpReportSysErrorAsNtStatus(v85, "WfpAleClassify", 259LL);
              v82 = v156;
            }
            v86 = v174;
            goto LABEL_125;
          }
        }
        else
        {
LABEL_20:
          v71 = 0LL;
        }
        LODWORD(v36[a3[36]].Next) = v67;
        goto LABEL_22;
      }
    }
    else if ( (unsigned __int8)(v103 + 0x80) > 1u )
    {
      goto LABEL_15;
    }
    LODWORD(v31->Next) |= 0x8000000u;
    *((_DWORD *)&v31[12].Next + 2) = *(_DWORD *)v102;
    goto LABEL_15;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v156) )
    {
      v31 = v156;
      v36 = ListEntry;
      goto LABEL_155;
    }
    v108 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v108 >= *(_DWORD *)gIncomingValuesLookasideList )
      v108 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v109 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v108);
    if ( !*(_BYTE *)(v109 + 112) )
      PplpLazyInitializeLookasideList(
        gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v108));
    ++*(_DWORD *)(v109 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v109) < *(_WORD *)(v109 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v109, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v109 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v109 + 56))(ListEntry, v109);
    }
    v31 = 0LL;
  }
  v34 = 0;
  v156 = 0LL;
  v147 = 0;
  ListEntry = 0LL;
  if ( NewIrql )
  {
    if ( gWfpPerProContext )
    {
      v110 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v110 == 4 || *v110 == 5 )
        *v110 = 0;
    }
    KeLowerIrql(v39);
  }
LABEL_155:
  if ( v34 )
    goto LABEL_8;
  v31 = v155;
  inserted = WfpReportSysErrorAsNtStatus(v107, "WfpAlepAuthorizeSend", 3221225626LL);
LABEL_85:
  if ( v183 )
    WfpPoolFree(&v183);
  if ( v31 )
  {
    v137 = v31[17].Next;
    if ( v137 )
      NetioDereferenceNetBufferList(v137, 0LL, v43);
    if ( *((_QWORD *)&v31[17].Next + 1) )
      WfpPoolFree(&v31[17].Next + 1);
    if ( *((_QWORD *)&v31[18].Next + 1) )
      WfpPoolFree(&v31[18].Next + 1);
    v138 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v138 >= *(_DWORD *)authorizeContextPPLookasideList )
      v138 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    v139 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v138);
    if ( !*(_BYTE *)(v139 + 112) )
      PplpLazyInitializeLookasideList(
        authorizeContextPPLookasideList,
        *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v138));
    ++*(_DWORD *)(v139 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v139) < *(_WORD *)(v139 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v139, v155);
    }
    else
    {
      ++*(_DWORD *)(v139 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v139 + 56))(v155, v139);
    }
  }
  if ( v168 )
    WfpPoolFree(&v168);
  if ( v169 )
    WfpPoolFree(&v169);
  if ( v163 )
    WfpAleDerefPeerInformationFromEndpoint(a1);
  if ( SpinLock[27] )
    WfpAlepFreePeerTokenInformation(&SpinLock[27]);
  if ( SpinLock[9] )
    KfdAleNotifyFlowDeletion(&SpinLock[6]);
  if ( v149 )
    inserted = 259LL;
  if ( v34 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * LockArray_high + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * LockArray_high + 32) = 0;
    }
    else
    {
      v140 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v140 >= *(_DWORD *)gMetadataLookasideList )
        v140 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v141 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v140);
      if ( !*(_BYTE *)(v141 + 112) )
        PplpLazyInitializeLookasideList(
          gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v140));
      ++*(_DWORD *)(v141 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v141) < *(_WORD *)(v141 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v141, v156);
      }
      else
      {
        ++*(_DWORD *)(v141 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v141 + 56))(v156, v141);
      }
      v142 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v142 >= *(_DWORD *)gIncomingValuesLookasideList )
        v142 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v143 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v142);
      if ( !*(_BYTE *)(v143 + 112) )
        PplpLazyInitializeLookasideList(
          gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v142));
      ++*(_DWORD *)(v143 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v143) < *(_WORD *)(v143 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v143, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v143 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v143 + 56))(ListEntry, v143);
      }
    }
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v144 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v144 == 4 || *v144 == 5 )
          *v144 = 0;
      }
      KeLowerIrql(v39);
    }
  }
  if ( inserted )
    WfpReportError(inserted, "WfpAlepAuthorizeSend");
  return inserted;
}
