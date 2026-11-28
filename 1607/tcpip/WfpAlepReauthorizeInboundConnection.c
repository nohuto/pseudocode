/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C003195C
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C003173C (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0032180 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C013CB08 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C013CB50 (WfpRaiseIrqlToDispatchLevel.c)
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014E1D0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeInboundConnection(
        __int64 a1,
        __int16 a2,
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
        __int64 a20,
        int a21,
        int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27)
{
  char v27; // r13
  __int64 CurrentIrql; // rax
  char v33; // di
  __int64 v34; // rax
  _SLIST_ENTRY *v35; // rdi
  PSLIST_ENTRY v36; // rbx
  __int64 v37; // rcx
  void *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // ecx
  __int64 v42; // rax
  __int64 v43; // rax
  bool v44; // zf
  __int64 v45; // rax
  int v46; // edx
  int v47; // ecx
  int v48; // eax
  __int64 v49; // r12
  __int64 v50; // rcx
  int v51; // r8d
  __int64 v52; // r9
  __int64 v53; // rcx
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rsi
  __int64 v57; // r14
  unsigned int v58; // eax
  __int64 v59; // rcx
  __int64 IsDiagnoseEventEnabled; // rax
  void *v61; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rbx
  int v67; // ecx
  int v68; // eax
  __int64 EndpointHandle; // rax
  __int64 v70; // rax
  __int64 v71; // r8
  const char *v72; // rdx
  void (__fastcall *v73)(__int64, _QWORD); // rax
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 v76; // rbx
  __int64 v77; // rax
  __int64 v78; // rbx
  char v79; // [rsp+68h] [rbp-A0h]
  char v80; // [rsp+69h] [rbp-9Fh]
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-98h] BYREF
  PSLIST_ENTRY v82; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v83[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v84; // [rsp+90h] [rbp-78h] BYREF
  __int64 v85; // [rsp+98h] [rbp-70h] BYREF
  int v86; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v87; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v88[3]; // [rsp+B0h] [rbp-58h] BYREF
  int v89; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v90; // [rsp+D0h] [rbp-38h]
  int v91; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v92; // [rsp+E0h] [rbp-28h]
  int v93; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v94; // [rsp+F0h] [rbp-18h]
  int v95; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v96; // [rsp+100h] [rbp-8h]
  int v97; // [rsp+108h] [rbp+0h] BYREF
  __int64 v98; // [rsp+110h] [rbp+8h]

  v27 = 1;
  v86 = 0;
  v87 = 0LL;
  memset((char *)v83 + 4, 0, 12);
  v84 = 0LL;
  v85 = 0LL;
  LOWORD(v83[0]) = 0;
  v79 = 0;
  memset(v88, 0, sizeof(v88));
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v33 = CurrentIrql;
    v80 = CurrentIrql;
    v79 = 1;
  }
  else
  {
    v33 = 1;
    v80 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v34 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v34 + 32) )
  {
    v35 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v34 + 3);
    v36 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v34 + 2);
    ListEntry = v35;
    v82 = v36;
    *((_BYTE *)gPerProcessorContext + 8 * v34 + 32) = 1;
    goto LABEL_5;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v82) )
    {
      v36 = v82;
      v35 = ListEntry;
LABEL_5:
      memset(v35, 0, 0x220uLL);
      memset(v36, 0, 0x250uLL);
      v37 = *(_QWORD *)(a1 + 440);
      v38 = &gAleNullSid;
      HIDWORD(v83[0]) = *a3;
      LOWORD(v83[0]) = a2;
      v83[1] = v35;
      v90 = *(_QWORD *)(v37 + 16);
      v89 = *(unsigned __int16 *)(v37 + 10);
      LODWORD(v35[a3[1]].Next) = 12;
      *((_QWORD *)&v35[a3[1]].Next + 1) = &v89;
      v39 = *(_QWORD *)(a1 + 448);
      v92 = v39 + 104;
      v91 = *(_DWORD *)(v39 + 48);
      LODWORD(v35[a3[2]].Next) = 16;
      *((_QWORD *)&v35[a3[2]].Next + 1) = &v91;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 448) + 160LL) )
        v38 = *(void **)(*(_QWORD *)(a1 + 448) + 160LL);
      LODWORD(v35[a3[37]].Next) = 13;
      *((_QWORD *)&v35[a3[37]].Next + 1) = v38;
      v40 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 96LL);
      if ( v40 )
      {
        IsDiagnoseEventEnabled = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v40 + 8) + 32LL), &v86);
        v56 = IsDiagnoseEventEnabled;
        if ( IsDiagnoseEventEnabled )
          goto LABEL_66;
      }
      LODWORD(v35[a3[38]].Next) = 12;
      *((_QWORD *)&v35[a3[38]].Next + 1) = &v86;
      v35[a3[3]] = *a7;
      v35[a3[7]] = *a11;
      v41 = 0;
      LODWORD(v35[a3[6]].Next) = 1;
      *((_BYTE *)&v35[a3[6]].Next + 8) = a5;
      LODWORD(v35[a3[16]].Next) = 3;
      v42 = a16 + 136;
      if ( !a16 )
        v42 = a1 + 136;
      if ( v42 )
      {
        v43 = a16 + 136;
        if ( !a16 )
          v43 = a1 + 136;
        v44 = (*(_BYTE *)(v43 + 32) & 1) == 0;
        v45 = a16 + 136;
        if ( !v44 )
          v41 = 2;
        if ( !a16 )
          v45 = a1 + 136;
        if ( (*(_DWORD *)(v45 + 32) & 0x800) != 0 )
          v41 |= 0x10000u;
      }
      if ( a14 )
        v41 |= 1u;
      v46 = *(_DWORD *)(a1 + 32);
      v47 = v41 | 4;
      if ( (v46 & 0x10) != 0 )
        v47 |= 0x10u;
      if ( a16 )
      {
        if ( (*(_DWORD *)(a16 + 32) & 0x4000000) == 0 )
          goto LABEL_25;
      }
      else if ( (v46 & 0x4000000) == 0 )
      {
        goto LABEL_105;
      }
      v47 |= 0x400000u;
LABEL_25:
      if ( a16 )
      {
        if ( (*(_DWORD *)(a16 + 32) & 0x8000000) == 0 )
          goto LABEL_27;
        goto LABEL_82;
      }
LABEL_105:
      if ( (v46 & 0x8000000) == 0 )
        goto LABEL_106;
LABEL_82:
      v47 |= 0x800000u;
LABEL_27:
      if ( a16 )
      {
        v48 = *(_DWORD *)(a16 + 36);
        goto LABEL_29;
      }
LABEL_106:
      v48 = *(_DWORD *)(a1 + 36);
LABEL_29:
      if ( v48 < 0 )
        v47 |= 0x1000000u;
      *((_DWORD *)&v35[a3[16]].Next + 2) = v47;
      if ( a5 == 1 && a4 == 2 || a4 == 23 && a5 == 58 )
      {
        LODWORD(v35[a3[5]].Next) = 2;
        *((_WORD *)&v35[a3[5]].Next + 4) = *(unsigned __int8 *)(a13 + 4);
        LODWORD(v35[a3[8]].Next) = 2;
        *((_WORD *)&v35[a3[8]].Next + 4) = *(unsigned __int8 *)(a13 + 5);
        LODWORD(v35[a3[34]].Next) = 2;
        v63 = 16LL * a3[34];
        *(_WORD *)((char *)&v35->Next + v63 + 8) = *(unsigned __int8 *)(a16 + 522);
        LOBYTE(v63) = *(_BYTE *)(a13 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v63 <= 0x11u )
          {
            v67 = 155905;
            if ( _bittest(&v67, v63) )
              goto LABEL_109;
          }
        }
        else if ( (unsigned __int8)(v63 + 0x80) <= 1u )
        {
LABEL_109:
          LODWORD(v36->Next) |= 0x8000000u;
          *((_DWORD *)&v36[12].Next + 2) = *(_DWORD *)a13;
        }
      }
      else
      {
        LODWORD(v35[a3[5]].Next) = 2;
        *((_WORD *)&v35[a3[5]].Next + 4) = __ROR2__(a8, 8);
        LODWORD(v35[a3[8]].Next) = 2;
        *((_WORD *)&v35[a3[8]].Next + 4) = __ROR2__(a12, 8);
        LODWORD(v35[a3[34]].Next) = 0;
      }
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
      if ( *(_DWORD *)(a1 + 24) != 6 || (v49 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
        v49 = a16;
      if ( a23 )
      {
        v50 = 0LL;
        if ( a23 == 1 )
        {
          v51 = a20;
          goto LABEL_39;
        }
      }
      else
      {
        v50 = a20;
      }
      v51 = 0;
LABEL_39:
      AlepFillEdgeInterfaceRelatedFields(
        v50,
        (_DWORD)a3,
        v51,
        a25,
        v50,
        a6,
        a24,
        a21,
        a21,
        *(_DWORD *)(v49 + 300),
        a22,
        (__int64)v35);
      if ( a20 )
      {
        LODWORD(v35[a3[35]].Next) = 4;
        *((_QWORD *)&v35[a3[35]].Next + 1) = a20 + 72;
      }
      else
      {
        LODWORD(v35[a3[35]].Next) = 0;
      }
      if ( *(_QWORD *)(v49 + 216) )
      {
        WfpAleQueryPeerTokenInformation(v49, &v85, &v84, v52);
        if ( v84 )
        {
          v94 = v84 + 104;
          v93 = *(_DWORD *)(v84 + 48);
          LODWORD(v35[a3[9]].Next) = 16;
          *((_QWORD *)&v35[a3[9]].Next + 1) = &v93;
        }
        if ( v85 )
        {
          v96 = v85 + 104;
          v95 = *(_DWORD *)(v85 + 48);
          LODWORD(v35[a3[10]].Next) = 16;
          *((_QWORD *)&v35[a3[10]].Next + 1) = &v95;
        }
      }
      if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
      {
        LODWORD(v35[a3[17]].Next) = 3;
        *((_DWORD *)&v35[a3[17]].Next + 2) = *(_DWORD *)(a1 + 468);
      }
      LODWORD(v35[a3[18]].Next) = 3;
      *((_DWORD *)&v35[a3[18]].Next + 2) = *(_DWORD *)(v49 + 264);
      if ( *(_DWORD *)(a1 + 640) == 1 )
        HIDWORD(v36->Next) |= 0x80000u;
      LODWORD(v36->Next) |= 0x80u;
      *((_QWORD *)&v36->Next + 1) = v88;
      LODWORD(v36->Next) |= 0x20u;
      v36[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 440) + 32LL);
      LODWORD(v36->Next) |= 0x800u;
      LODWORD(v36[5].Next) = *(_DWORD *)(a1 + 572);
      LODWORD(v36->Next) |= 4u;
      *((_DWORD *)&v36[2].Next + 2) = a18;
      LODWORD(v36->Next) |= 0x400u;
      *((_DWORD *)&v36[2].Next + 3) = a19;
      v53 = *(_QWORD *)(a1 + 440);
      v98 = *(_QWORD *)(v53 + 16);
      v97 = *(unsigned __int16 *)(v53 + 10);
      LODWORD(v36->Next) |= 8u;
      v36[3].Next = (_SLIST_ENTRY *)&v97;
      LODWORD(v36->Next) |= 0x10u;
      *((_QWORD *)&v36[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
      v54 = 2LL;
      LODWORD(v36->Next) |= 2u;
      v36[2].Next = a15;
      LODWORD(v36->Next) |= 0x40000u;
      *((_DWORD *)&v36[8].Next + 3) = a23;
      if ( a16 )
      {
        v55 = *(_DWORD *)(a16 + 28);
        v88[0] = a16;
        *((_DWORD *)&v36[17].Next + 2) = v55;
      }
      else
      {
        v68 = *(_DWORD *)(a1 + 28);
        v88[0] = a1;
        *((_DWORD *)&v36[17].Next + 2) = v68;
        if ( !a26 )
          goto LABEL_57;
        v54 = *(_QWORD *)(a1 + 504);
        if ( v54 )
          EndpointHandle = WfpAleQueryEndpointHandle(v54);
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
LABEL_57:
      if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        *((_QWORD *)&v36[31].Next + 1) = *(_QWORD *)(a1 + 320);
      v56 = 0LL;
      if ( !a17 )
      {
        v57 = a25;
        v58 = KfdClassify(LOWORD(v83[0]), v83, v36, a25, 0LL, a27);
        if ( v58 )
        {
          v71 = v58;
          v72 = "KfdClassify";
        }
        else
        {
          v59 = *((_QWORD *)&v36[6].Next + 1);
          if ( v59 && *(_BYTE *)(v59 + 73) )
          {
            if ( !*(_DWORD *)(v59 + 8) )
              v59 = *(_QWORD *)(v59 + 328);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v59 + 76), 0xFFFFFFFF) == 1 )
            {
              v73 = *(void (__fastcall **)(__int64, _QWORD))(v59 + 24);
              *(_BYTE *)(v59 + 73) = 0;
              v73(v59, 0LL);
            }
            v70 = WfpReportSysErrorAsNtStatus(v59, "WfpAleClassify", 259LL);
            v36 = v82;
LABEL_130:
            v56 = v70;
            if ( v70 && (_DWORD)v70 != 259 )
            {
              IsDiagnoseEventEnabled = WfpShimIndicateDiscardGeneral(
                                         LOWORD(v83[0]),
                                         (unsigned int)v83,
                                         (_DWORD)v36,
                                         v57,
                                         0,
                                         a27);
LABEL_63:
              if ( v56 )
                IsDiagnoseEventEnabled = WfpReportError(v56, "WfpAleClassify");
              v27 = 1;
              goto LABEL_66;
            }
LABEL_62:
            IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, 16LL);
            if ( (_DWORD)IsDiagnoseEventEnabled )
            {
              if ( v57 )
                v74 = *(_QWORD *)(v57 + 248) & 0x7FFFFFFFFFFFFFFFLL;
              else
                v74 = *((_QWORD *)&v36[31].Next + 1);
              IsDiagnoseEventEnabled = IndicateAleSuccessAudit(
                                         LOWORD(v83[0]),
                                         (unsigned int)v83,
                                         (_DWORD)v36,
                                         *(_QWORD *)(a27 + 16),
                                         v74);
            }
            goto LABEL_63;
          }
          if ( *(_DWORD *)a27 != 4097 )
            goto LABEL_62;
          v71 = 3221225506LL;
          v72 = "WfpAleClassify";
        }
        v70 = WfpReportSysErrorAsNtStatus(v59, v72, v71);
        goto LABEL_130;
      }
      *(_DWORD *)a27 = 4097;
      v70 = WfpReportSysErrorAsNtStatus(v54, "WfpAleClassify", 3221225506LL);
      v57 = a25;
      goto LABEL_130;
    }
    v65 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v65 >= *(_DWORD *)gIncomingValuesLookasideList )
      v65 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v66 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v65);
    if ( !*(_BYTE *)(v66 + 112) )
      PplpLazyInitializeLookasideList(
        gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v65));
    ++*(_DWORD *)(v66 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v66) < *(_WORD *)(v66 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v66, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v66 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v66 + 56))(ListEntry, v66);
    }
  }
  v27 = 0;
  v82 = 0LL;
  ListEntry = 0LL;
  if ( v79 )
  {
    LOBYTE(v64) = v33;
    WfpLowerIrqlFromDispatchLevel(v64);
  }
  IsDiagnoseEventEnabled = WfpReportSysErrorAsNtStatus(v64, "WfpAlepReauthorizeInboundConnection", 3221225626LL);
  v56 = IsDiagnoseEventEnabled;
LABEL_66:
  if ( v87 )
    IsDiagnoseEventEnabled = WfpPoolFree(&v87);
  if ( v27 )
  {
    LODWORD(IsDiagnoseEventEnabled) = HIDWORD(KeGetPcr()[1].LockArray);
    v61 = gPerProcessorContext;
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * IsDiagnoseEventEnabled + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * IsDiagnoseEventEnabled + 32) = 0;
    }
    else
    {
      v75 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v75 >= *(_DWORD *)gMetadataLookasideList )
        v75 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v76 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v75);
      if ( !*(_BYTE *)(v76 + 112) )
        PplpLazyInitializeLookasideList(
          gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v75));
      ++*(_DWORD *)(v76 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v76) < *(_WORD *)(v76 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v76, v82);
      }
      else
      {
        ++*(_DWORD *)(v76 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v76 + 56))(v82, v76);
      }
      v77 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v77 >= *(_DWORD *)gIncomingValuesLookasideList )
        v77 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v78 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v77);
      if ( !*(_BYTE *)(v78 + 112) )
        PplpLazyInitializeLookasideList(
          gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v77));
      ++*(_DWORD *)(v78 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v78) < *(_WORD *)(v78 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v78, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v78 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v78 + 56))(ListEntry, v78);
      }
    }
    if ( v79 )
    {
      LOBYTE(v61) = v80;
      WfpLowerIrqlFromDispatchLevel(v61);
    }
  }
  if ( v56 )
    WfpReportError(v56, "WfpAlepReauthorizeInboundConnection");
  return v56;
}
