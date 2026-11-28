/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C0035D98
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C00356D4 (WfpAleAuthorizeSend.c)
 * Callees:
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0003DE4 (WfpRaiseIrqlToDispatchLevel.c)
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     WfpAlepFreePeerInformation @ 0x1C0012320 (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0036B88 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C007AF60 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C007B568 (WfpAlePreClassify.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C014C364 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C014FDA0 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleSecureSocketAdd @ 0x1C014FF98 (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0158134 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C01589C0 (WfpAleAcquirePeerInformation.c)
 *     SetEndpointLooseFiltering @ 0x1C01599A8 (SetEndpointLooseFiltering.c)
 *     WfpQueryForSingleProfile @ 0x1C01B3CF0 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01B3D94 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
  _DWORD *v28; // rsi
  PSLIST_ENTRY v31; // rbx
  __int64 v32; // rcx
  char v33; // r12
  int v34; // eax
  __int64 CurrentIrql; // rax
  KIRQL v36; // r13
  __int64 v37; // rax
  _SLIST_ENTRY *v38; // rsi
  _SLIST_ENTRY *v39; // r12
  __int64 inserted; // rdi
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  void *v44; // rcx
  __int64 v45; // rax
  _SLIST_ENTRY v46; // xmm0
  unsigned __int16 v47; // r8
  _SLIST_ENTRY v48; // xmm0
  __int64 v49; // r12
  int v50; // ecx
  __int16 v51; // cx
  __int16 v52; // cx
  __int64 v53; // r10
  __int64 v54; // rax
  int v55; // r13d
  int v56; // edi
  int v57; // ecx
  __int64 v58; // rdi
  int v59; // r9d
  __int64 v60; // rcx
  int v61; // r8d
  int v62; // edx
  __int64 v63; // rdx
  __int64 v64; // r9
  int v65; // r10d
  __int64 v66; // r8
  __int64 v67; // r11
  int v68; // ecx
  int v69; // edx
  int v70; // ecx
  int v71; // eax
  int v72; // ecx
  bool v73; // zf
  __int64 *v74; // rsi
  int v75; // eax
  __int64 v76; // rcx
  unsigned __int16 v77; // di
  KSPIN_LOCK *v78; // r15
  __int64 v79; // rax
  PSLIST_ENTRY v80; // rbx
  unsigned int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rsi
  __int64 v85; // rdx
  __int64 v86; // r8
  bool v87; // al
  bool v88; // si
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
  __int64 v105; // rax
  __int64 v106; // rcx
  unsigned int v107; // edx
  __int64 v108; // r8
  __int64 v109; // rax
  __int64 v110; // rbx
  _DWORD *v111; // rcx
  int v112; // ecx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  int v114; // r12d
  __int64 v115; // rax
  __int64 OriginalAppId; // rax
  void (__fastcall *v117)(__int64, _QWORD); // rax
  __int64 v118; // rax
  int *v119; // rcx
  __int16 v120; // dx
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
  _SLIST_ENTRY *v134; // rcx
  char v135; // al
  _SLIST_ENTRY *v136; // rcx
  unsigned int v137; // edx
  __int64 v138; // r8
  __int64 v139; // rax
  __int64 v140; // rbx
  unsigned int v141; // r8d
  __int64 v142; // r9
  __int64 v143; // rax
  __int64 v144; // rbx
  unsigned int v145; // r8d
  __int64 v146; // r9
  __int64 v147; // rax
  __int64 v148; // rbx
  _DWORD *v149; // rcx
  int v150; // [rsp+48h] [rbp-E8h]
  char v151; // [rsp+B0h] [rbp-80h]
  KIRQL v152; // [rsp+B1h] [rbp-7Fh]
  char v153; // [rsp+B2h] [rbp-7Eh]
  KIRQL NewIrql; // [rsp+B3h] [rbp-7Dh]
  unsigned __int16 v155; // [rsp+B8h] [rbp-78h] BYREF
  unsigned __int16 v156; // [rsp+C0h] [rbp-70h]
  unsigned __int16 v157; // [rsp+C2h] [rbp-6Eh]
  PSLIST_ENTRY v158; // [rsp+C8h] [rbp-68h] BYREF
  PSLIST_ENTRY v159; // [rsp+D0h] [rbp-60h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+D8h] [rbp-58h] BYREF
  int v161; // [rsp+E0h] [rbp-50h]
  int v162; // [rsp+E4h] [rbp-4Ch] BYREF
  __int64 v163; // [rsp+E8h] [rbp-48h]
  __int64 v164; // [rsp+F0h] [rbp-40h]
  int v165; // [rsp+F8h] [rbp-38h]
  int v166; // [rsp+FCh] [rbp-34h]
  __int64 v167; // [rsp+100h] [rbp-30h] BYREF
  _QWORD v168[2]; // [rsp+108h] [rbp-28h] BYREF
  __int64 v169; // [rsp+118h] [rbp-18h]
  _QWORD *v170; // [rsp+120h] [rbp-10h]
  __int64 v171; // [rsp+128h] [rbp-8h]
  void *v172; // [rsp+130h] [rbp+0h] BYREF
  void *v173; // [rsp+138h] [rbp+8h] BYREF
  __int64 v174; // [rsp+140h] [rbp+10h]
  __int64 v175; // [rsp+148h] [rbp+18h]
  __int64 v176; // [rsp+150h] [rbp+20h]
  _QWORD *v177; // [rsp+158h] [rbp+28h]
  _DWORD *v178; // [rsp+160h] [rbp+30h]
  int v179; // [rsp+168h] [rbp+38h] BYREF
  int v180; // [rsp+16Ch] [rbp+3Ch] BYREF
  __int64 v181; // [rsp+170h] [rbp+40h]
  KSPIN_LOCK *v182; // [rsp+178h] [rbp+48h]
  PVOID Context; // [rsp+180h] [rbp+50h] BYREF
  _SLIST_ENTRY *v184; // [rsp+188h] [rbp+58h] BYREF
  __int64 v185; // [rsp+190h] [rbp+60h] BYREF
  int v186; // [rsp+198h] [rbp+68h] BYREF
  void *v187; // [rsp+1A0h] [rbp+70h] BYREF
  _BYTE *v188; // [rsp+1A8h] [rbp+78h]
  _QWORD v189[3]; // [rsp+1B0h] [rbp+80h] BYREF
  int v190; // [rsp+1C8h] [rbp+98h] BYREF
  __int64 v191; // [rsp+1D0h] [rbp+A0h]
  int v192; // [rsp+1D8h] [rbp+A8h] BYREF
  __int64 v193; // [rsp+1E0h] [rbp+B0h]
  int v194; // [rsp+1E8h] [rbp+B8h] BYREF
  __int64 v195; // [rsp+1F0h] [rbp+C0h]
  int v196; // [rsp+1F8h] [rbp+C8h] BYREF
  __int64 v197; // [rsp+200h] [rbp+D0h]
  KSPIN_LOCK SpinLock[60]; // [rsp+208h] [rbp+D8h] BYREF
  _QWORD v199[2]; // [rsp+3E8h] [rbp+2B8h] BYREF
  _QWORD v200[2]; // [rsp+3F8h] [rbp+2C8h] BYREF

  v28 = a25;
  v174 = a6;
  v31 = 0LL;
  v176 = a11;
  v155 = a13;
  v177 = a14;
  v163 = a15;
  v169 = a19;
  v164 = a22;
  v175 = a23;
  v182 = a24;
  v181 = a27;
  v188 = a28;
  v156 = a2;
  v161 = a5;
  v187 = 0LL;
  memset((char *)v168 + 4, 0, 12);
  v157 = a4;
  v178 = a25;
  v170 = a26;
  v158 = 0LL;
  v153 = 0;
  v186 = 0;
  LOWORD(v168[0]) = 0;
  NewIrql = 0;
  memset(SpinLock, 0, sizeof(SpinLock));
  *a26 = 0LL;
  v33 = 0;
  v166 = 0;
  v167 = 0LL;
  v165 = 0;
  v184 = 0LL;
  v172 = 0LL;
  v173 = 0LL;
  v171 = 0LL;
  if ( !a17 || !a18 || *(_DWORD *)(a18 + 312) && *(_QWORD *)(a18 + 320) )
  {
    KeInitializeSpinLock(SpinLock);
    v34 = *(_DWORD *)(a1 + 32);
    LODWORD(SpinLock[1]) = 0;
    if ( (v34 & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x10u);
    v33 = 1;
    v151 = 1;
    CurrentIrql = KeGetCurrentIrql();
    if ( (unsigned __int8)CurrentIrql < 2u )
    {
      v36 = WfpRaiseIrqlToDispatchLevel();
      v152 = v36;
      NewIrql = 1;
    }
    else
    {
      v36 = 0;
      v152 = 0;
    }
    LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
    v37 = 9 * CurrentIrql;
    if ( !*((_BYTE *)gPerProcessorContext + 8 * v37 + 32) )
    {
      v38 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v37 + 3);
      v31 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v37 + 2);
      ListEntry = v38;
      v159 = v31;
      *((_BYTE *)gPerProcessorContext + 8 * v37 + 32) = 1;
      v151 = 1;
      goto LABEL_8;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v159) )
      {
        v31 = v159;
        v38 = ListEntry;
        goto LABEL_151;
      }
      v107 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v108 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v109 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v107 < *(_DWORD *)gIncomingValuesLookasideList )
        v109 = v107;
      v110 = *(_QWORD *)(v108 + 8 * v109);
      if ( !*(_BYTE *)(v110 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v108 + 8 * v109));
      ++*(_DWORD *)(v110 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v110) < *(_WORD *)(v110 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v110, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v110 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v110 + 56))(ListEntry, v110);
      }
      v31 = 0LL;
    }
    v38 = 0LL;
    v159 = 0LL;
    v33 = 0;
    ListEntry = 0LL;
    v151 = 0;
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v111 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v111 == 4 || *v111 == 5 )
          *v111 = 0;
      }
      KeLowerIrql(v36);
      v33 = 0;
      v151 = 0;
    }
LABEL_151:
    if ( !v33 )
    {
      v105 = WfpReportSysErrorAsNtStatus(v106, "WfpAlepAuthorizeSend", 3221225626LL);
      v31 = v158;
      goto LABEL_133;
    }
LABEL_8:
    v39 = a12;
    inserted = WfpAlePreClassify(a1, (_DWORD)v38, (_DWORD)a7, (unsigned int)&a8, (__int64)a12, (__int64)&v155, 0LL);
    if ( inserted )
      goto LABEL_127;
    memset(v38, 0, 0x290uLL);
    memset(v31, 0, 0x250uLL);
    v41 = *(_QWORD *)(a1 + 488);
    LOWORD(v168[0]) = v156;
    HIDWORD(v168[0]) = *a3;
    v168[1] = v38;
    v191 = *(_QWORD *)(v41 + 16);
    v190 = *(unsigned __int16 *)(v41 + 10);
    LODWORD(v38[a3[1]].Next) = 12;
    *((_QWORD *)&v38[a3[1]].Next + 1) = &v190;
    v42 = *(_QWORD *)(a1 + 496);
    v193 = v42 + 104;
    v192 = *(_DWORD *)(v42 + 48);
    LODWORD(v38[a3[2]].Next) = 16;
    *((_QWORD *)&v38[a3[2]].Next + 1) = &v192;
    v43 = *(_QWORD *)(a1 + 496);
    v44 = *(void **)(v43 + 160);
    if ( v44 )
    {
      if ( (*(_DWORD *)(v43 + 148) & 0x4000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x2000000u);
        v31 = v159;
        v38 = ListEntry;
      }
    }
    else
    {
      v44 = &gAleNullSid;
    }
    v31[35].Next = (_SLIST_ENTRY *)a1;
    LODWORD(v38[a3[37]].Next) = 13;
    *((_QWORD *)&v38[a3[37]].Next + 1) = v44;
    v45 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
    if ( v45 )
    {
      inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v45 + 8) + 32LL), &v186);
      if ( inserted )
        goto LABEL_127;
    }
    v46 = *a7;
    v47 = v157;
    LODWORD(v38[a3[38]].Next) = 12;
    *((_QWORD *)&v38[a3[38]].Next + 1) = &v186;
    v38[a3[3]] = v46;
    v48 = *v39;
    v49 = 2LL;
    v38[a3[7]] = v48;
    LODWORD(v38[a3[41]].Next) = 20;
    *((_QWORD *)&v38[a3[41]].Next + 1) = a1 + 445;
    LODWORD(v38[a3[43]].Next) = 20;
    *((_QWORD *)&v38[a3[43]].Next + 1) = a1 + 461;
    v50 = v161;
    LODWORD(v38[a3[6]].Next) = 1;
    *((_BYTE *)&v38[a3[6]].Next + 8) = v50;
    if ( (v50 != 1 || v47 != 2) && (v47 != 23 || v50 != 58) )
    {
      v51 = __ROR2__(a8, 8);
      LODWORD(v38[a3[5]].Next) = 2;
      *((_WORD *)&v38[a3[5]].Next + 4) = v51;
      v52 = __ROR2__(v155, 8);
      LODWORD(v38[a3[8]].Next) = 2;
      *((_WORD *)&v38[a3[8]].Next + 4) = v52;
      LODWORD(v38[a3[42]].Next) = 20;
      *((_QWORD *)&v38[a3[42]].Next + 1) = a1 + 453;
      LODWORD(v38[a3[44]].Next) = 20;
      *((_QWORD *)&v38[a3[44]].Next + 1) = a1 + 469;
      goto LABEL_15;
    }
    v102 = v177;
    LODWORD(v38[a3[5]].Next) = 2;
    *((_WORD *)&v38[a3[5]].Next + 4) = *((unsigned __int8 *)v102 + 4);
    LODWORD(v38[a3[8]].Next) = 2;
    *((_WORD *)&v38[a3[8]].Next + 4) = *((unsigned __int8 *)v102 + 5);
    LODWORD(v38[a3[34]].Next) = 2;
    v103 = 16LL * a3[34];
    *(_WORD *)((char *)&v38->Next + v103 + 8) = *((unsigned __int8 *)v102 + 4);
    LOBYTE(v103) = *((_BYTE *)v102 + 4);
    if ( v47 == 2 )
    {
      if ( (unsigned __int8)v103 > 0x12u || (v112 = 418049, !_bittest(&v112, v103)) )
      {
LABEL_15:
        v53 = v174;
        v54 = a3[4];
        v55 = a20;
        v56 = 0;
        Context = 0LL;
        LODWORD(v38[v54].Next) = 1;
        *((_BYTE *)&v38[a3[4]].Next + 8) = a9;
        LODWORD(v38[a3[12]].Next) = 4;
        *((_QWORD *)&v38[a3[12]].Next + 1) = &a10;
        LODWORD(v38[a3[13]].Next) = 3;
        *((_DWORD *)&v38[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v53 + 8) + 40LL) + 20LL);
        LODWORD(v38[a3[14]].Next) = 3;
        *((_DWORD *)&v38[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v53 + 8) + 40LL) + 24LL);
        LODWORD(v38[a3[11]].Next) = 1;
        *((_BYTE *)&v38[a3[11]].Next + 8) = v55;
        LODWORD(v38[a3[19]].Next) = 3;
        *((_DWORD *)&v38[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v53 + 8) + 8LL);
        v57 = v163;
        if ( *(_DWORD *)(*(_QWORD *)(v163 + 40) + 20LL) == 131 )
        {
          if ( v164 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v163,
                                                   v53,
                                                   0,
                                                   v164,
                                                   (__int64)&Context,
                                                   0LL);
            v57 = (int)Context;
            v114 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v56 = *((_DWORD *)Context + 12);
              IppDereferenceInterface(Context);
            }
            if ( v114 == -1073741802 || v114 == -1073741267 )
              IppResolveNeighbor(v164, 0LL, 1, 0);
            if ( !v56 && *(_DWORD *)(*(_QWORD *)(v163 + 40) + 24LL) == 14 )
              v56 = WfpQueryForSingleProfile();
            v49 = 2LL;
          }
        }
        else
        {
          v56 = *(_DWORD *)(v163 + 48);
        }
        v150 = v56;
        v58 = v174;
        AlepFillEdgeInterfaceRelatedFields(v57, (_DWORD)a3, 0, 0, v163, v174, v164, 0, a16, v150, 0, (__int64)v38);
        v59 = v155;
        v60 = v163 + 72;
        v61 = v176;
        v62 = v156;
        LODWORD(v38[a3[35]].Next) = 4;
        *((_QWORD *)&v38[a3[35]].Next + 1) = v60;
        if ( WfpAleFindPeerInformationForPeerName(a1, v62, v61, v59, (__int64)&v167) || (v63 = v167) == 0 )
        {
          v65 = v165;
        }
        else
        {
          LODWORD(v38[a3[33]].Next) = 12;
          *((_QWORD *)&v38[a3[33]].Next + 1) = *(_QWORD *)(v63 + 64);
          v65 = *(unsigned __int8 *)(v63 + 2);
        }
        LOBYTE(v64) = a17;
        v66 = a18;
        if ( a17 && a18 )
        {
          v115 = a18;
          while ( *(_BYTE *)(v115 + 24) )
          {
            v115 = *(_QWORD *)(v115 + 32);
            if ( !v115 )
              goto LABEL_20;
          }
          OriginalAppId = AleGetOriginalAppId(a18, v63, a18, v64);
          v171 = OriginalAppId;
          v67 = OriginalAppId;
          if ( OriginalAppId )
          {
            v195 = *(_QWORD *)(OriginalAppId + 8);
            v194 = *(unsigned __int16 *)(OriginalAppId + 2);
            LODWORD(v38[a3[36]].Next) = 12;
            *((_QWORD *)&v38[a3[36]].Next + 1) = &v194;
            goto LABEL_22;
          }
        }
        else
        {
LABEL_20:
          v67 = v171;
        }
        LODWORD(v38[a3[36]].Next) = 0;
LABEL_22:
        v68 = 0;
        LODWORD(v38[a3[16]].Next) = 3;
        if ( a1 != -136 )
        {
          v68 = 2 * (*(_DWORD *)(a1 + 168) & 1);
          if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
            v68 |= 0x10000u;
        }
        v69 = v68 | 1;
        if ( !(_BYTE)v64 )
          v69 = v68;
        v70 = v69 | 0x10;
        if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
          v70 = v69;
        v71 = v70 | 0x4000;
        if ( !v65 )
          v71 = v70;
        v72 = v71 | 0x100000;
        if ( !v66 )
          v72 = v71;
        if ( v67 )
          v72 |= 0x200000u;
        *((_DWORD *)&v38[a3[16]].Next + 2) = v72;
        LODWORD(v38[a3[40]].Next) = 3;
        *((_DWORD *)&v38[a3[40]].Next + 2) = ***(_DWORD ***)(v58 + 8);
        v73 = *(_DWORD *)(a1 + 688) == 1;
        v189[1] = 0LL;
        v189[2] = 0LL;
        v189[0] = SpinLock;
        if ( v73 )
          HIDWORD(v31->Next) |= 0x80000u;
        LODWORD(v31->Next) |= 0x80u;
        *((_QWORD *)&v31->Next + 1) = v189;
        v74 = (__int64 *)(&v31[6].Next + 1);
        LODWORD(v31->Next) |= 0x20u;
        v75 = a21;
        v31[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
        LODWORD(v31->Next) |= 0x400u;
        *((_DWORD *)&v31[2].Next + 3) = v75;
        LODWORD(v31->Next) |= 0x800u;
        LODWORD(v31[5].Next) = ***(_DWORD ***)(v58 + 8);
        LODWORD(v31->Next) |= 0x4000u;
        *((_QWORD *)&v31[6].Next + 1) = v169;
        if ( v66 )
        {
          LODWORD(v31->Next) |= 0x20000000u;
          v31[13].Next = (_SLIST_ENTRY *)(v66 + 56);
          if ( *(_DWORD *)(v66 + 312) )
          {
            LODWORD(v31->Next) |= 0x10000000u;
            *((_DWORD *)&v31[12].Next + 3) = *(_DWORD *)(v66 + 312);
          }
        }
        v76 = *(_QWORD *)(a1 + 488);
        v77 = v156;
        v197 = *(_QWORD *)(v76 + 16);
        v196 = *(unsigned __int16 *)(v76 + 10);
        LODWORD(v31->Next) |= 8u;
        v31[3].Next = (_SLIST_ENTRY *)&v196;
        LODWORD(v31->Next) |= 0x10u;
        *((_QWORD *)&v31[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
        *(_WORD *)(a1 + 400) = v77;
        KfdGetLayerCacheEpoch(v77, a1 + 376);
        if ( (*(_DWORD *)(a1 + 32) & 0x40) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
          v31 = v159;
        }
        KfdGetLayerCacheEpoch(v77, &v162);
        LODWORD(v31->Next) |= 0x8000u;
        inserted = 0LL;
        v78 = v182;
        v31[7].Next = (_SLIST_ENTRY *)*v182;
        if ( v78[6] )
        {
          LODWORD(v31->Next) |= 0x4000000u;
          v31[12].Next = (_SLIST_ENTRY *)v78[6];
        }
        if ( *((_DWORD *)v78 + 2) )
        {
          LODWORD(v31->Next) |= 0x20000u;
          *((_DWORD *)&v31[7].Next + 2) = *((_DWORD *)v78 + 2);
        }
        if ( v78[2] )
        {
          LODWORD(v31->Next) |= 0x10000u;
          v31[8].Next = (_SLIST_ENTRY *)v78[2];
          *((_DWORD *)&v31[8].Next + 2) = *((_DWORD *)v78 + 6);
        }
        if ( v78[4] )
        {
          LODWORD(v31->Next) |= 0x800000u;
          v31[9].Next = (_SLIST_ENTRY *)v78[4];
          *((_DWORD *)&v31[9].Next + 2) = *((_DWORD *)v78 + 10);
        }
        WORD2(SpinLock[13]) = 256;
        SpinLock[14] = 0LL;
        v182 = &SpinLock[13];
        SpinLock[15] = 0LL;
        LODWORD(SpinLock[13]) = 5;
        KfdAleInitializeFlowTable(&SpinLock[6], 0LL);
        v79 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v184);
        v80 = v159;
        if ( !v79 )
        {
          LODWORD(v159->Next) |= 2u;
          v80[2].Next = v184;
          KfdAleReleaseFlowHandleForFlow(a1);
        }
        v81 = KfdClassify(LOWORD(v168[0]), v168, v80, v175, 0LL, v178);
        if ( v81 )
        {
          v104 = WfpReportSysErrorAsNtStatus(v82, "KfdClassify", v81);
        }
        else
        {
          v83 = *v74;
          if ( !*v74 || !*(_BYTE *)(v83 + 73) )
          {
            v84 = (__int64)v178;
            if ( *v178 != 4097 )
              goto LABEL_54;
            v104 = WfpReportSysErrorAsNtStatus(v83, "WfpAleClassify", 3221225506LL);
LABEL_124:
            inserted = v104;
            if ( v104 && (_DWORD)v104 != 259 )
            {
              WfpShimIndicateDiscardGeneral(LOWORD(v168[0]), (unsigned int)v168, (_DWORD)v80, v175, 0, v84);
              goto LABEL_57;
            }
LABEL_54:
            v85 = 0LL;
            if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
              v85 = 16LL;
            if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v85) )
            {
              if ( v175 )
                v118 = *(_QWORD *)(v175 + 248) & 0x7FFFFFFFFFFFFFFFLL;
              else
                v118 = *((_QWORD *)&v80[31].Next + 1);
              IndicateAleSuccessAudit(LOWORD(v168[0]), (unsigned int)v168, (_DWORD)v80, *(_QWORD *)(v84 + 16), v118);
            }
LABEL_57:
            if ( inserted )
              WfpReportError(inserted, "WfpAleClassify");
            if ( v153 )
            {
              _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x8000u);
              v80 = v159;
            }
            else if ( inserted )
            {
              goto LABEL_127;
            }
            v86 = v174;
            if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
              *(_QWORD *)(a1 + 480) = v174;
            if ( (unsigned int)(v55 - 3) <= 1 )
            {
              Next = (int)v80[18].Next;
              if ( Next && (Next != 3 || *((_DWORD *)&v80[18].Next + 2) == 1) )
              {
                v90 = (__int64)v170;
              }
              else
              {
                v100 = (int *)v200;
                v180 = 0;
                v200[0] = 0LL;
                v200[1] = 0LL;
                v185 = *v177;
                if ( v157 == 2 )
                  v100 = &v180;
                if ( LODWORD(v80[22].Next) )
                  v101 = *((_DWORD *)&v80[22].Next + 2);
                else
                  v101 = 0;
                if ( Next )
                {
                  v135 = 2;
                  if ( *((_DWORD *)&v80[18].Next + 2) == 2 )
                    v135 = 10;
                  LOBYTE(v49) = v135;
                }
                v90 = (__int64)v170;
                LODWORD(v185) = 0;
                inserted = WfpAleInsertRemoteEndpoint(
                             a1,
                             v157,
                             v161,
                             v163,
                             v86,
                             a8,
                             (__int64)v100,
                             0,
                             (__int64)&v185,
                             v156,
                             v162,
                             1,
                             v164,
                             0LL,
                             (__int64)SpinLock,
                             v101,
                             0,
                             v49,
                             0,
                             (__int64)v80,
                             (__int64)v170,
                             v181);
                if ( inserted )
                  goto LABEL_82;
                if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
              }
LABEL_79:
              if ( *(_QWORD *)v90 && v171 )
                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v90 + 36LL), 0x10000u);
LABEL_82:
              v31 = v158;
LABEL_83:
              v36 = v152;
              v33 = v151;
              goto LABEL_84;
            }
            v87 = 0;
            v88 = 0;
            if ( LODWORD(v80[21].Next) )
              v89 = *((_DWORD *)&v80[21].Next + 2);
            else
              v89 = v166;
            if ( LODWORD(v80[19].Next) )
              v87 = *((_DWORD *)&v80[19].Next + 2) == 1;
            if ( LODWORD(v80[20].Next) )
              v88 = *((_DWORD *)&v80[20].Next + 2) == 1;
            if ( v87 || v88 )
            {
              v119 = (int *)v199;
              v120 = v155;
              v199[0] = 0LL;
              v199[1] = 0LL;
              if ( v157 == 2 )
                v119 = &v179;
              v179 = 0;
              if ( v88 )
                v120 = 0;
              v90 = (__int64)v170;
              inserted = WfpAleInsertRemoteEndpoint(
                           a1,
                           v157,
                           v161,
                           v163,
                           v86,
                           a8,
                           (__int64)v119,
                           v120,
                           (__int64)v177,
                           v156,
                           v162,
                           1,
                           v164,
                           0LL,
                           (__int64)SpinLock,
                           0,
                           0,
                           1,
                           v88 + 1,
                           (__int64)v80,
                           (__int64)v170,
                           v181);
              if ( !inserted )
              {
                LOBYTE(v121) = 1;
                SetEndpointLooseFiltering(a1, v121);
                if ( v88 && (*(_DWORD *)(a1 + 36) & 0x40000) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x40000u);
                goto LABEL_74;
              }
            }
            else
            {
              v90 = (__int64)v170;
              inserted = WfpAleInsertRemoteEndpoint(
                           a1,
                           v157,
                           v161,
                           v163,
                           v86,
                           a8,
                           v176,
                           v155,
                           (__int64)v177,
                           v156,
                           v162,
                           1,
                           v164,
                           0LL,
                           (__int64)SpinLock,
                           v89,
                           0,
                           1,
                           0,
                           (__int64)v80,
                           (__int64)v170,
                           v181);
              if ( !inserted )
              {
                v91 = 1;
LABEL_74:
                v92 = *(_QWORD *)v90;
                if ( v167 && *(_BYTE *)(v167 + 1) && gAleEnableNameOnSecureSocket )
                {
                  v122 = *(_QWORD *)(v92 + 224);
                  if ( v122 && _InterlockedExchangeAdd((volatile signed __int32 *)(v122 + 24), 0xFFFFFFFF) == 1 )
                  {
                    WfpAlepFreePeerInformation((PSLIST_ENTRY)v122);
                    v91 = 1;
                  }
                  v123 = v167;
                  *(_QWORD *)(v92 + 224) = v167;
                  _InterlockedAdd((volatile signed __int32 *)(v123 + 24), v91);
                  _InterlockedOr((volatile signed __int32 *)(v92 + 32), 0x10000u);
                  _InterlockedAnd((volatile signed __int32 *)(v92 + 36), 0xFFFFFFFE);
                }
                v93 = *(_QWORD *)v90;
                inserted = 0LL;
                v94 = *(_DWORD *)(*(_QWORD *)v90 + 32LL);
                if ( (v94 & 0x4000) != 0 )
                {
                  if ( (v94 & 0x8000) == 0 )
                  {
                    v124 = v169;
                    v125 = v155;
                    v126 = v176;
                    v127 = v157;
                    *(_QWORD *)(v169 + 16) = v93;
                    *(_QWORD *)(v93 + 256) = *(_QWORD *)(v124 + 64);
                    if ( !WfpAleAcquirePeerInformation(a1, v127, v126, v125, v93 + 224) )
                      _InterlockedOr((volatile signed __int32 *)(v93 + 32), 0x10000u);
                    v128 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v158);
                    v31 = v158;
                    inserted = v128;
                    if ( v128 )
                      goto LABEL_83;
                    memset(v158, 0, 0x148uLL);
                    v129 = *((_DWORD *)v78 + 6);
                    if ( v129 )
                    {
                      inserted = WfpPoolAllocNonPaged(v129, 0x55656C41u, &v172);
                      if ( inserted )
                        goto LABEL_83;
                    }
                    v130 = *((_DWORD *)v78 + 10);
                    if ( v130 )
                    {
                      inserted = WfpPoolAllocNonPaged(v130, 0x55656C41u, &v173);
                      if ( inserted )
                        goto LABEL_83;
                    }
                    v131 = (_OWORD *)v169;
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
                      --v49;
                    }
                    while ( v49 );
                    *v132 = *v131;
                    v132[1] = v131[1];
                    v132[2] = v131[2];
                    v132[3] = v131[3];
                    *((_QWORD *)v132 + 8) = *((_QWORD *)v131 + 8);
                    v31[17].Next = (_SLIST_ENTRY *)v175;
                    *((_QWORD *)&v31[17].Next + 1) = v172;
                    LODWORD(v31[18].Next) = *((_DWORD *)v78 + 6);
                    *((_QWORD *)&v31[18].Next + 1) = v173;
                    LODWORD(v31[19].Next) = *((_DWORD *)v78 + 10);
                    v134 = v31[17].Next;
                    v172 = 0LL;
                    v173 = 0LL;
                    NetioReferenceNetBufferList(v134);
                    inserted = WfpAleSecureSocketAdd(
                                 v93,
                                 *(unsigned __int16 *)(v93 + 40),
                                 (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                                 (_DWORD)v31,
                                 v176);
                    if ( inserted )
                      goto LABEL_83;
                    v158 = 0LL;
                    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v90 + 32LL), 0x8000u);
                    v153 = 1;
                    *(_BYTE *)(v169 + 73) = 1;
                    *v188 = 1;
                  }
                }
                else if ( !v153 )
                {
                  v95 = v169;
                  _InterlockedAdd(*(volatile signed __int32 **)(v169 + 48), v91);
                  v96 = *(volatile signed __int32 **)(v95 + 64);
                  *(_QWORD *)(v93 + 256) = v96;
                  _InterlockedAdd(v96, v91);
                }
                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v90 + 32LL), 0x100000u);
                goto LABEL_79;
              }
            }
LABEL_127:
            v31 = v158;
            goto LABEL_83;
          }
          v153 = 1;
          if ( !*(_DWORD *)(v83 + 8) )
            v83 = *(_QWORD *)(v83 + 328);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v83 + 76), 0xFFFFFFFF) == 1 )
          {
            v117 = *(void (__fastcall **)(__int64, _QWORD))(v83 + 24);
            *(_BYTE *)(v83 + 73) = 0;
            v117(v83, 0LL);
          }
          v104 = WfpReportSysErrorAsNtStatus(v83, "WfpAleClassify", 259LL);
          v80 = v159;
        }
        v84 = (__int64)v178;
        goto LABEL_124;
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
  *v28 = 4097;
  v105 = WfpReportSysErrorAsNtStatus(v32, "WfpAlepAuthorizeSend", 3221225506LL);
  v36 = 0;
LABEL_133:
  inserted = v105;
LABEL_84:
  if ( v187 )
    WfpPoolFree(&v187);
  if ( v31 )
  {
    v136 = v31[17].Next;
    if ( v136 )
      NetioDereferenceNetBufferList(v136, 0LL);
    if ( *((_QWORD *)&v31[17].Next + 1) )
      WfpPoolFree((void **)&v31[17].Next + 1);
    if ( *((_QWORD *)&v31[18].Next + 1) )
      WfpPoolFree((void **)&v31[18].Next + 1);
    v137 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v138 = *((_QWORD *)authorizeContextPPLookasideList + 4);
    v139 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    if ( v137 < *(_DWORD *)authorizeContextPPLookasideList )
      v139 = v137;
    v140 = *(_QWORD *)(v138 + 8 * v139);
    if ( !*(_BYTE *)(v140 + 112) )
      PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v138 + 8 * v139));
    ++*(_DWORD *)(v140 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v140) < *(_WORD *)(v140 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v140, v158);
    }
    else
    {
      ++*(_DWORD *)(v140 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v140 + 56))(v158, v140);
    }
  }
  if ( v172 )
    WfpPoolFree(&v172);
  if ( v173 )
    WfpPoolFree(&v173);
  if ( v167 )
    WfpAleDerefPeerInformationFromEndpoint(a1);
  if ( SpinLock[27] )
    WfpAlepFreePeerTokenInformation(&SpinLock[27]);
  if ( SpinLock[9] )
    KfdAleNotifyFlowDeletion(&SpinLock[6]);
  if ( v153 )
    inserted = 259LL;
  if ( v33 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * LockArray_high + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * LockArray_high + 32) = 0;
    }
    else
    {
      v141 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v142 = *((_QWORD *)gMetadataLookasideList + 4);
      v143 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v141 < *(_DWORD *)gMetadataLookasideList )
        v143 = v141;
      v144 = *(_QWORD *)(v142 + 8 * v143);
      if ( !*(_BYTE *)(v144 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v142 + 8 * v143));
      ++*(_DWORD *)(v144 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v144) < *(_WORD *)(v144 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v144, v159);
      }
      else
      {
        ++*(_DWORD *)(v144 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v144 + 56))(v159, v144);
      }
      v145 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v146 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v147 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v145 < *(_DWORD *)gIncomingValuesLookasideList )
        v147 = v145;
      v148 = *(_QWORD *)(v146 + 8 * v147);
      if ( !*(_BYTE *)(v148 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v146 + 8 * v147));
      ++*(_DWORD *)(v148 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v148) < *(_WORD *)(v148 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v148, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v148 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v148 + 56))(ListEntry, v148);
      }
    }
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v149 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v149 == 4 || *v149 == 5 )
          *v149 = 0;
      }
      KeLowerIrql(v36);
    }
  }
  if ( inserted )
    WfpReportError(inserted, "WfpAlepAuthorizeSend");
  return inserted;
}
