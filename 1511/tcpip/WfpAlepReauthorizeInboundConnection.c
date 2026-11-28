/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C00555BC
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C005539C (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000F720 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0052AE0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0057108 (WfpAleQueryEndpointHandle.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0082424 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0082470 (WfpRaiseIrqlToDispatchLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01377E4 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0144A3C (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeInboundConnection(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        _SLIST_ENTRY *a11,
        __int16 a12,
        __int64 a13,
        char a14,
        _SLIST_ENTRY *a15,
        __int64 a16,
        char a17,
        int a18,
        int a19,
        int **a20,
        int a21,
        unsigned int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27)
{
  char v27; // r13
  __int16 v30; // si
  __int64 CurrentIrql; // rax
  char v33; // di
  __int64 v34; // rax
  _SLIST_ENTRY *v35; // rdi
  PSLIST_ENTRY v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rcx
  void *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 IsDiagnoseEventEnabled; // rax
  __int64 v45; // rsi
  int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // rax
  bool v49; // zf
  __int64 v50; // rax
  int v51; // edx
  int v52; // ecx
  int v53; // eax
  __int64 v54; // rax
  int v55; // ecx
  __int64 v56; // r12
  __int64 v57; // rcx
  int **v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rcx
  int v61; // eax
  int v62; // eax
  __int64 EndpointHandle; // rax
  __int64 v64; // rax
  __int64 v65; // r14
  int v66; // eax
  __int64 v67; // rcx
  int v68; // r8d
  const char *v69; // rdx
  void (__fastcall *v70)(__int64, _QWORD); // rax
  __int64 v71; // rax
  void *v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rbx
  __int64 v75; // rax
  __int64 v76; // rbx
  char v78; // [rsp+68h] [rbp-A0h]
  char v79; // [rsp+6Ah] [rbp-9Eh]
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-98h] BYREF
  PSLIST_ENTRY v81; // [rsp+78h] [rbp-90h] BYREF
  _WORD v82[2]; // [rsp+80h] [rbp-88h] BYREF
  int v83; // [rsp+84h] [rbp-84h]
  _SLIST_ENTRY *v84; // [rsp+88h] [rbp-80h]
  __int64 v85; // [rsp+90h] [rbp-78h] BYREF
  int v86; // [rsp+98h] [rbp-70h] BYREF
  void *v87; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v88; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v89[3]; // [rsp+B0h] [rbp-58h] BYREF
  int v90; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v91; // [rsp+D0h] [rbp-38h]
  int v92; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v93; // [rsp+E0h] [rbp-28h]
  int v94; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v95; // [rsp+F0h] [rbp-18h]
  int v96; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v97; // [rsp+100h] [rbp-8h]
  int v98; // [rsp+108h] [rbp+0h] BYREF
  __int64 v99; // [rsp+110h] [rbp+8h]

  v27 = 1;
  v86 = 0;
  v87 = 0LL;
  v30 = a2;
  v85 = 0LL;
  v88 = 0LL;
  v82[0] = 0;
  v83 = 0;
  v84 = 0LL;
  v78 = 0;
  memset(v89, 0, sizeof(v89));
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    v33 = 1;
    v79 = 1;
  }
  else
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(2LL, a2);
    v33 = CurrentIrql;
    v79 = CurrentIrql;
    v78 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v34 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v34 + 32) )
  {
    v35 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v34 + 3);
    v36 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v34 + 2);
    ListEntry = v35;
    v81 = v36;
    *((_BYTE *)gPerProcessorContext + 8 * v34 + 32) = 1;
    goto LABEL_16;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
LABEL_125:
    v27 = 0;
    v81 = 0LL;
    ListEntry = 0LL;
    if ( v78 )
    {
      LOBYTE(v37) = v33;
      WfpLowerIrqlFromDispatchLevel(v37);
    }
    IsDiagnoseEventEnabled = WfpReportSysErrorAsNtStatus(v37, (int)"WfpAlepReauthorizeInboundConnection", -1073741670);
    v45 = IsDiagnoseEventEnabled;
    goto LABEL_128;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v81) )
  {
    v38 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v38 >= *(_DWORD *)gIncomingValuesLookasideList )
      v38 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v39 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v38);
    if ( !*(_BYTE *)(v39 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v38));
    ++*(_DWORD *)(v39 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v39) < *(_WORD *)(v39 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v39, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v39 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v39 + 56))(ListEntry, v39);
    }
    goto LABEL_125;
  }
  v36 = v81;
  v35 = ListEntry;
LABEL_16:
  memset(v35, 0, 0x220uLL);
  memset(v36, 0, 0x250uLL);
  v40 = *(_QWORD *)(a1 + 440);
  v41 = &gAleNullSid;
  v83 = *a3;
  v82[0] = v30;
  v84 = v35;
  v99 = *(_QWORD *)(v40 + 16);
  v98 = *(unsigned __int16 *)(v40 + 10);
  LODWORD(v35[a3[1]].Next) = 12;
  *((_QWORD *)&v35[a3[1]].Next + 1) = &v98;
  v42 = *(_QWORD *)(a1 + 448);
  v91 = v42 + 104;
  v90 = *(_DWORD *)(v42 + 48);
  LODWORD(v35[a3[2]].Next) = 16;
  *((_QWORD *)&v35[a3[2]].Next + 1) = &v90;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 448) + 160LL) )
    v41 = *(void **)(*(_QWORD *)(a1 + 448) + 160LL);
  LODWORD(v35[a3[37]].Next) = 13;
  *((_QWORD *)&v35[a3[37]].Next + 1) = v41;
  v43 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 96LL);
  if ( !v43
    || (IsDiagnoseEventEnabled = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 32LL), &v86),
        (v45 = IsDiagnoseEventEnabled) == 0) )
  {
    LODWORD(v35[a3[38]].Next) = 12;
    *((_QWORD *)&v35[a3[38]].Next + 1) = &v86;
    v35[a3[3]] = *a7;
    v35[a3[7]] = *a11;
    v46 = 0;
    LODWORD(v35[a3[6]].Next) = 1;
    *((_BYTE *)&v35[a3[6]].Next + 8) = a5;
    LODWORD(v35[a3[16]].Next) = 3;
    v47 = a16 + 136;
    if ( !a16 )
      v47 = a1 + 136;
    if ( v47 )
    {
      v48 = a16 + 136;
      if ( !a16 )
        v48 = a1 + 136;
      v49 = (*(_BYTE *)(v48 + 32) & 1) == 0;
      v50 = a16 + 136;
      if ( !v49 )
        v46 = 2;
      if ( !a16 )
        v50 = a1 + 136;
      if ( (*(_DWORD *)(v50 + 32) & 0x800) != 0 )
        v46 |= 0x10000u;
    }
    if ( a14 )
      v46 |= 1u;
    v51 = *(_DWORD *)(a1 + 32);
    v52 = v46 | 4;
    if ( (v51 & 0x10) != 0 )
      v52 |= 0x10u;
    if ( a16 )
    {
      if ( (*(_DWORD *)(a16 + 32) & 0x4000000) == 0 )
      {
LABEL_40:
        if ( a16 )
        {
          if ( (*(_DWORD *)(a16 + 32) & 0x8000000) == 0 )
          {
LABEL_45:
            if ( a16 )
            {
              v53 = *(_DWORD *)(a16 + 36);
              goto LABEL_47;
            }
LABEL_57:
            v53 = *(_DWORD *)(a1 + 36);
LABEL_47:
            if ( v53 < 0 )
              v52 |= 0x1000000u;
            *((_DWORD *)&v35[a3[16]].Next + 2) = v52;
            if ( (a4 != 2 || a5 != 1) && (a4 != 23 || a5 != 58) )
            {
              LODWORD(v35[a3[5]].Next) = 2;
              *((_WORD *)&v35[a3[5]].Next + 4) = __ROR2__(a8, 8);
              LODWORD(v35[a3[8]].Next) = 2;
              *((_WORD *)&v35[a3[8]].Next + 4) = __ROR2__(a12, 8);
              LODWORD(v35[a3[34]].Next) = 0;
              goto LABEL_61;
            }
            LODWORD(v35[a3[5]].Next) = 2;
            *((_WORD *)&v35[a3[5]].Next + 4) = *(unsigned __int8 *)(a13 + 4);
            LODWORD(v35[a3[8]].Next) = 2;
            *((_WORD *)&v35[a3[8]].Next + 4) = *(unsigned __int8 *)(a13 + 5);
            LODWORD(v35[a3[34]].Next) = 2;
            v54 = 16LL * a3[34];
            *(_WORD *)((char *)&v35->Next + v54 + 8) = *(unsigned __int8 *)(a16 + 522);
            LOBYTE(v54) = *(_BYTE *)(a13 + 4);
            if ( a4 == 2 )
            {
              if ( (unsigned __int8)v54 <= 0x11u )
              {
                v55 = 155905;
                if ( _bittest(&v55, v54) )
                  goto LABEL_59;
              }
            }
            else if ( (unsigned __int8)(v54 + 0x80) <= 1u )
            {
LABEL_59:
              LODWORD(v36->Next) |= 0x8000000u;
              *((_DWORD *)&v36[12].Next + 2) = *(_DWORD *)a13;
            }
LABEL_61:
            LODWORD(v35[a3[4]].Next) = 1;
            *((_BYTE *)&v35[a3[4]].Next + 8) = a9;
            LODWORD(v35[a3[12]].Next) = 4;
            *((_QWORD *)&v35[a3[12]].Next + 1) = a10 + 16;
            LODWORD(v35[a3[19]].Next) = 3;
            *((_DWORD *)&v35[a3[19]].Next + 2) = *(_DWORD *)(a10 + 8);
            LODWORD(v35[a3[13]].Next) = 3;
            *((_DWORD *)&v35[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a10 + 40) + 20LL);
            LODWORD(v35[a3[14]].Next) = 3;
            *((_DWORD *)&v35[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a10 + 40) + 24LL);
            if ( *(_DWORD *)(a1 + 24) != 6 || (v56 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
              v56 = a16;
            if ( a23 )
            {
              v57 = 0LL;
              if ( a23 == 1 )
              {
                v58 = a20;
LABEL_67:
                AlepFillEdgeInterfaceRelatedFields(
                  v57,
                  a3,
                  v58,
                  a25,
                  v57,
                  a6,
                  a24,
                  a21,
                  a21,
                  *(_DWORD *)(v56 + 300),
                  a22,
                  (__int64)v35);
                if ( a20 )
                {
                  LODWORD(v35[a3[35]].Next) = 4;
                  *((_QWORD *)&v35[a3[35]].Next + 1) = a20 + 9;
                }
                else
                {
                  LODWORD(v35[a3[35]].Next) = 0;
                }
                if ( *(_QWORD *)(v56 + 216) )
                {
                  WfpAleQueryPeerTokenInformation(v56, &v88, &v85);
                  if ( v85 )
                  {
                    v97 = v85 + 104;
                    v96 = *(_DWORD *)(v85 + 48);
                    LODWORD(v35[a3[9]].Next) = 16;
                    *((_QWORD *)&v35[a3[9]].Next + 1) = &v96;
                  }
                  if ( v88 )
                  {
                    v93 = v88 + 104;
                    v92 = *(_DWORD *)(v88 + 48);
                    LODWORD(v35[a3[10]].Next) = 16;
                    *((_QWORD *)&v35[a3[10]].Next + 1) = &v92;
                  }
                }
                if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
                {
                  LODWORD(v35[a3[17]].Next) = 3;
                  *((_DWORD *)&v35[a3[17]].Next + 2) = *(_DWORD *)(a1 + 468);
                }
                LODWORD(v35[a3[18]].Next) = 3;
                *((_DWORD *)&v35[a3[18]].Next + 2) = *(_DWORD *)(v56 + 264);
                if ( *(_DWORD *)(a1 + 640) == 1 )
                  HIDWORD(v36->Next) |= 0x80000u;
                LODWORD(v36->Next) |= 0x80u;
                *((_QWORD *)&v36->Next + 1) = v89;
                LODWORD(v36->Next) |= 0x20u;
                v36[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 440) + 32LL);
                LODWORD(v36->Next) |= 0x800u;
                LODWORD(v36[5].Next) = *(_DWORD *)(a1 + 572);
                LODWORD(v36->Next) |= 4u;
                *((_DWORD *)&v36[2].Next + 2) = a18;
                LODWORD(v36->Next) |= 0x400u;
                *((_DWORD *)&v36[2].Next + 3) = a19;
                v59 = *(_QWORD *)(a1 + 440);
                v95 = *(_QWORD *)(v59 + 16);
                v94 = *(unsigned __int16 *)(v59 + 10);
                LODWORD(v36->Next) |= 8u;
                v36[3].Next = (_SLIST_ENTRY *)&v94;
                LODWORD(v36->Next) |= 0x10u;
                *((_QWORD *)&v36[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
                v60 = 2LL;
                LODWORD(v36->Next) |= 2u;
                v36[2].Next = a15;
                LODWORD(v36->Next) |= 0x40000u;
                *((_DWORD *)&v36[8].Next + 3) = a23;
                if ( a16 )
                {
                  v61 = *(_DWORD *)(a16 + 28);
                  v89[0] = a16;
                  *((_DWORD *)&v36[17].Next + 2) = v61;
                }
                else
                {
                  v62 = *(_DWORD *)(a1 + 28);
                  v89[0] = a1;
                  *((_DWORD *)&v36[17].Next + 2) = v62;
                  if ( !a26 )
                    goto LABEL_97;
                  v60 = *(_QWORD *)(a1 + 504);
                  if ( v60 )
                    EndpointHandle = WfpAleQueryEndpointHandle(v60);
                  else
                    EndpointHandle = 0LL;
                  *(_QWORD *)(a26 + 48) = EndpointHandle;
                }
                if ( a26 )
                {
                  LODWORD(v36->Next) |= 0x8000u;
                  v36[7].Next = *(_SLIST_ENTRY **)a26;
                  if ( *(_QWORD *)(a26 + 48) )
                  {
                    LODWORD(v36->Next) |= 0x4000000u;
                    v36[12].Next = *(_SLIST_ENTRY **)(a26 + 48);
                  }
                  if ( *(_DWORD *)(a26 + 8) )
                  {
                    LODWORD(v36->Next) |= 0x20000u;
                    *((_DWORD *)&v36[7].Next + 2) = *(_DWORD *)(a26 + 8);
                  }
                  if ( *(_QWORD *)(a26 + 16) )
                  {
                    LODWORD(v36->Next) |= 0x10000u;
                    v36[8].Next = *(_SLIST_ENTRY **)(a26 + 16);
                    *((_DWORD *)&v36[8].Next + 2) = *(_DWORD *)(a26 + 24);
                  }
                  if ( *(_QWORD *)(a26 + 32) )
                  {
                    LODWORD(v36->Next) |= 0x800000u;
                    v36[9].Next = *(_SLIST_ENTRY **)(a26 + 32);
                    *((_DWORD *)&v36[9].Next + 2) = *(_DWORD *)(a26 + 40);
                  }
                }
LABEL_97:
                if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
                  *((_QWORD *)&v36[31].Next + 1) = *(_QWORD *)(a1 + 320);
                v45 = 0LL;
                if ( a17 )
                {
                  *(_DWORD *)a27 = 4097;
                  v64 = WfpReportSysErrorAsNtStatus(v60, (int)"WfpAleClassify", -1073741790);
                  v65 = a25;
                  goto LABEL_114;
                }
                v65 = a25;
                v66 = KfdClassify(v82[0], v82, v36, a25, 0LL, a27);
                if ( v66 )
                {
                  v68 = v66;
                  v69 = "KfdClassify";
                }
                else
                {
                  v67 = *((_QWORD *)&v36[6].Next + 1);
                  if ( v67 && *(_BYTE *)(v67 + 73) )
                  {
                    if ( !*(_DWORD *)(v67 + 8) )
                      v67 = *(_QWORD *)(v67 + 328);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v67 + 76), 0xFFFFFFFF) == 1 )
                    {
                      v70 = *(void (__fastcall **)(__int64, _QWORD))(v67 + 24);
                      *(_BYTE *)(v67 + 73) = 0;
                      v70(v67, 0LL);
                    }
                    v64 = WfpReportSysErrorAsNtStatus(v67, (int)"WfpAleClassify", 259);
                    v36 = v81;
LABEL_114:
                    v45 = v64;
                    if ( v64 && (_DWORD)v64 != 259 )
                    {
                      IsDiagnoseEventEnabled = WfpShimIndicateDiscardGeneral(v82[0], (int)v82, (int)v36, v65, 0, a27);
LABEL_122:
                      if ( v45 )
                        IsDiagnoseEventEnabled = (__int64)WfpReportError(v45, (int)"WfpAleClassify");
                      v27 = 1;
                      goto LABEL_128;
                    }
LABEL_117:
                    IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, 16LL);
                    if ( (_DWORD)IsDiagnoseEventEnabled )
                    {
                      if ( v65 )
                        v71 = *(_QWORD *)(v65 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                      else
                        v71 = *((_QWORD *)&v36[31].Next + 1);
                      IsDiagnoseEventEnabled = IndicateAleSuccessAudit(
                                                 v82[0],
                                                 (unsigned int)v82,
                                                 (_DWORD)v36,
                                                 *(_QWORD *)(a27 + 16),
                                                 v71);
                    }
                    goto LABEL_122;
                  }
                  if ( *(_DWORD *)a27 != 4097 )
                    goto LABEL_117;
                  v68 = -1073741790;
                  v69 = "WfpAleClassify";
                }
                v64 = WfpReportSysErrorAsNtStatus(v67, (int)v69, v68);
                goto LABEL_114;
              }
            }
            else
            {
              v57 = (__int64)a20;
            }
            v58 = 0LL;
            goto LABEL_67;
          }
LABEL_44:
          v52 |= 0x800000u;
          goto LABEL_45;
        }
LABEL_43:
        if ( (v51 & 0x8000000) == 0 )
          goto LABEL_57;
        goto LABEL_44;
      }
    }
    else if ( (v51 & 0x4000000) == 0 )
    {
      goto LABEL_43;
    }
    v52 |= 0x400000u;
    goto LABEL_40;
  }
LABEL_128:
  if ( v87 )
    IsDiagnoseEventEnabled = WfpPoolFree(&v87);
  if ( v27 )
  {
    LODWORD(IsDiagnoseEventEnabled) = HIDWORD(KeGetPcr()[1].LockArray);
    v72 = gPerProcessorContext;
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * IsDiagnoseEventEnabled + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * IsDiagnoseEventEnabled + 32) = 0;
    }
    else
    {
      v73 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v73 >= *(_DWORD *)gMetadataLookasideList )
        v73 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v74 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v73);
      if ( !*(_BYTE *)(v74 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v73));
      ++*(_DWORD *)(v74 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v74) < *(_WORD *)(v74 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v74, v81);
      }
      else
      {
        ++*(_DWORD *)(v74 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v74 + 56))(v81, v74);
      }
      v75 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v75 >= *(_DWORD *)gIncomingValuesLookasideList )
        v75 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v76 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v75);
      if ( !*(_BYTE *)(v76 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v75));
      ++*(_DWORD *)(v76 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v76) < *(_WORD *)(v76 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v76, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v76 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v76 + 56))(ListEntry, v76);
      }
    }
    if ( v78 )
    {
      LOBYTE(v72) = v79;
      WfpLowerIrqlFromDispatchLevel(v72);
    }
  }
  if ( v45 )
    WfpReportError(v45, (int)"WfpAlepReauthorizeInboundConnection");
  return v45;
}
