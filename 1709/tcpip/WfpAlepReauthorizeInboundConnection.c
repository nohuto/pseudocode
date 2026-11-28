/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C0078BDC
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C007882C (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0003DE4 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C007AF60 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C007B568 (WfpAlePreClassify.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0157CB0 (WfpAleQueryPeerTokenInformation.c)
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
        _DWORD **a10,
        _SLIST_ENTRY *a11,
        __int16 a12,
        __int64 a13,
        char a14,
        __int64 a15,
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
        _DWORD *a27)
{
  __int64 v27; // r13
  __int64 CurrentIrql; // rax
  KIRQL v31; // di
  __int64 v32; // rax
  _SLIST_ENTRY *v33; // rdi
  PSLIST_ENTRY v34; // rbx
  _SLIST_ENTRY *v35; // r12
  __int64 IsDiagnoseEventEnabled; // rax
  __int64 v37; // r14
  __int64 v38; // rcx
  void *v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // edx
  __int64 v43; // rax
  __int64 v44; // rax
  int v45; // edx
  __int64 v46; // rax
  int v47; // r9d
  int v48; // ecx
  int v49; // ecx
  int v50; // edx
  __int16 v51; // cx
  __int16 v52; // cx
  __int64 v53; // rdx
  __int64 v54; // r12
  __int64 v55; // r14
  __int64 v56; // rcx
  int v57; // r8d
  __int64 v58; // r9
  _DWORD **v59; // rdx
  __int64 v60; // rdi
  int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  int v65; // eax
  __int64 v66; // rdi
  __int64 v67; // rsi
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // rdx
  char v71; // bl
  __int64 v73; // rdx
  __int64 v74; // rax
  int v75; // r8d
  const char *v76; // rdx
  __int64 v77; // rax
  __int64 v78; // rcx
  unsigned int v79; // r8d
  __int64 v80; // r9
  __int64 v81; // rax
  __int64 v82; // rbx
  _DWORD *v83; // rcx
  int v84; // ecx
  int v85; // eax
  __int64 EndpointHandle; // rax
  void (__fastcall *v87)(__int64, _QWORD); // rax
  __int64 v88; // rax
  unsigned int v89; // r8d
  __int64 v90; // r9
  __int64 v91; // rax
  __int64 v92; // rbx
  unsigned int v93; // r8d
  __int64 v94; // r9
  __int64 v95; // rax
  __int64 v96; // rbx
  _DWORD *v97; // rcx
  char NewIrql_1; // [rsp+69h] [rbp-9Fh]
  KIRQL NewIrql_2; // [rsp+6Ah] [rbp-9Eh]
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-98h] BYREF
  PSLIST_ENTRY v101; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v102[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v103; // [rsp+90h] [rbp-78h] BYREF
  __int64 v104; // [rsp+98h] [rbp-70h] BYREF
  int v105; // [rsp+A0h] [rbp-68h] BYREF
  void *v106; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v107[3]; // [rsp+B0h] [rbp-58h] BYREF
  int v108; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v109; // [rsp+D0h] [rbp-38h]
  int v110; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v111; // [rsp+E0h] [rbp-28h]
  int v112; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v113; // [rsp+F0h] [rbp-18h]
  int v114; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v115; // [rsp+100h] [rbp-8h]
  int v116; // [rsp+108h] [rbp+0h] BYREF
  __int64 v117; // [rsp+110h] [rbp+8h]

  v27 = a16;
  v105 = 0;
  v106 = 0LL;
  memset((char *)v102 + 4, 0, 12);
  memset(v107, 0, sizeof(v107));
  v103 = 0LL;
  v104 = 0LL;
  LOWORD(v102[0]) = 0;
  NewIrql_1 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    v31 = WfpRaiseIrqlToDispatchLevel();
    NewIrql_2 = v31;
    NewIrql_1 = 1;
  }
  else
  {
    v31 = NewIrql_2;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v32 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v32 + 32) )
  {
    v33 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v32 + 3);
    v34 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v32 + 2);
    ListEntry = v33;
    v101 = v34;
    *((_BYTE *)gPerProcessorContext + 8 * v32 + 32) = 1;
LABEL_5:
    v35 = a11;
    IsDiagnoseEventEnabled = WfpAlePreClassify(
                               a1,
                               (_DWORD)v33,
                               (_DWORD)a7,
                               (unsigned int)&a8,
                               (__int64)a11,
                               (__int64)&a12,
                               (__int64)&a22);
    v37 = IsDiagnoseEventEnabled;
    if ( IsDiagnoseEventEnabled )
      goto LABEL_64;
    memset(v33, 0, 0x270uLL);
    memset(v34, 0, 0x250uLL);
    v38 = *(_QWORD *)(a1 + 488);
    v39 = &gAleNullSid;
    LOWORD(v102[0]) = a2;
    HIDWORD(v102[0]) = *a3;
    v102[1] = v33;
    v109 = *(_QWORD *)(v38 + 16);
    v108 = *(unsigned __int16 *)(v38 + 10);
    LODWORD(v33[a3[1]].Next) = 12;
    *((_QWORD *)&v33[a3[1]].Next + 1) = &v108;
    v40 = *(_QWORD *)(a1 + 496);
    v111 = v40 + 104;
    v110 = *(_DWORD *)(v40 + 48);
    LODWORD(v33[a3[2]].Next) = 16;
    *((_QWORD *)&v33[a3[2]].Next + 1) = &v110;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
      v39 = *(void **)(*(_QWORD *)(a1 + 496) + 160LL);
    LODWORD(v33[a3[37]].Next) = 13;
    *((_QWORD *)&v33[a3[37]].Next + 1) = v39;
    v41 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
    if ( v41 )
    {
      IsDiagnoseEventEnabled = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 32LL), &v105);
      v37 = IsDiagnoseEventEnabled;
      if ( IsDiagnoseEventEnabled )
        goto LABEL_64;
    }
    v42 = 0;
    LODWORD(v33[a3[38]].Next) = 12;
    *((_QWORD *)&v33[a3[38]].Next + 1) = &v105;
    v33[a3[3]] = *a7;
    v33[a3[7]] = *v35;
    LODWORD(v33[a3[41]].Next) = 20;
    *((_QWORD *)&v33[a3[41]].Next + 1) = a1 + 445;
    LODWORD(v33[a3[43]].Next) = 20;
    *((_QWORD *)&v33[a3[43]].Next + 1) = a1 + 461;
    LODWORD(v33[a3[6]].Next) = 1;
    *((_BYTE *)&v33[a3[6]].Next + 8) = a5;
    LODWORD(v33[a3[16]].Next) = 3;
    v43 = a1;
    if ( v27 )
      v43 = v27;
    if ( v43 != -136 )
    {
      v44 = a1;
      if ( v27 )
        v44 = v27;
      v45 = *(_DWORD *)(v44 + 168);
      v46 = a1;
      v42 = 2 * (v45 & 1);
      if ( v27 )
        v46 = v27;
      if ( (*(_DWORD *)(v46 + 168) & 0x800) != 0 )
        v42 |= 0x10000u;
    }
    v47 = *(_DWORD *)(a1 + 32);
    v48 = v42 | 1;
    if ( !a14 )
      v48 = v42;
    v49 = v48 | 4;
    v50 = v49 | 0x10;
    if ( (v47 & 0x10) == 0 )
      v50 = v49;
    if ( v27 )
    {
      if ( (*(_DWORD *)(v27 + 32) & 0x4000000) == 0 )
        goto LABEL_24;
    }
    else if ( (v47 & 0x4000000) == 0 )
    {
      goto LABEL_114;
    }
    v50 |= 0x400000u;
LABEL_24:
    if ( v27 )
    {
      if ( (*(_DWORD *)(v27 + 32) & 0x8000000) == 0 )
        goto LABEL_26;
      goto LABEL_85;
    }
LABEL_114:
    if ( (v47 & 0x8000000) == 0 )
      goto LABEL_115;
LABEL_85:
    v50 |= 0x800000u;
LABEL_26:
    if ( v27 )
    {
      if ( *(int *)(v27 + 36) >= 0 )
        goto LABEL_28;
LABEL_116:
      v50 |= 0x1000000u;
LABEL_28:
      *((_DWORD *)&v33[a3[16]].Next + 2) = v50;
      if ( a5 == 1 && a4 == 2 || a4 == 23 && a5 == 58 )
      {
        v73 = a13;
        LODWORD(v33[a3[5]].Next) = 2;
        *((_WORD *)&v33[a3[5]].Next + 4) = *(unsigned __int8 *)(v73 + 4);
        LODWORD(v33[a3[8]].Next) = 2;
        *((_WORD *)&v33[a3[8]].Next + 4) = *(unsigned __int8 *)(v73 + 5);
        LODWORD(v33[a3[34]].Next) = 2;
        v74 = 16LL * a3[34];
        *(_WORD *)((char *)&v33->Next + v74 + 8) = *(unsigned __int8 *)(v27 + 570);
        LOBYTE(v74) = *(_BYTE *)(v73 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v74 <= 0x12u )
          {
            v84 = 418049;
            if ( _bittest(&v84, v74) )
              goto LABEL_119;
          }
        }
        else if ( (unsigned __int8)(v74 + 0x80) <= 1u )
        {
LABEL_119:
          LODWORD(v34->Next) |= 0x8000000u;
          *((_DWORD *)&v34[12].Next + 2) = *(_DWORD *)v73;
        }
      }
      else
      {
        v51 = __ROR2__(a8, 8);
        LODWORD(v33[a3[5]].Next) = 2;
        *((_WORD *)&v33[a3[5]].Next + 4) = v51;
        v52 = __ROR2__(a12, 8);
        LODWORD(v33[a3[8]].Next) = 2;
        *((_WORD *)&v33[a3[8]].Next + 4) = v52;
        LODWORD(v33[a3[42]].Next) = 20;
        *((_QWORD *)&v33[a3[42]].Next + 1) = a1 + 453;
        LODWORD(v33[a3[44]].Next) = 20;
        *((_QWORD *)&v33[a3[44]].Next + 1) = a1 + 469;
        LODWORD(v33[a3[34]].Next) = 0;
      }
      v53 = (__int64)a10;
      LODWORD(v33[a3[4]].Next) = 1;
      *((_BYTE *)&v33[a3[4]].Next + 8) = a9;
      LODWORD(v33[a3[12]].Next) = 4;
      *((_QWORD *)&v33[a3[12]].Next + 1) = v53 + 16;
      LODWORD(v33[a3[19]].Next) = 3;
      *((_DWORD *)&v33[a3[19]].Next + 2) = *(_DWORD *)(v53 + 8);
      LODWORD(v33[a3[13]].Next) = 3;
      *((_DWORD *)&v33[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v53 + 40) + 20LL);
      LODWORD(v33[a3[14]].Next) = 3;
      *((_DWORD *)&v33[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v53 + 40) + 24LL);
      if ( *(_DWORD *)(a1 + 24) != 6 || (v54 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
        v54 = v27;
      v55 = a20;
      if ( a23 )
      {
        v56 = 0LL;
        if ( a23 == 1 )
        {
          v57 = a20;
          goto LABEL_36;
        }
      }
      else
      {
        v56 = a20;
      }
      v57 = 0;
LABEL_36:
      AlepFillEdgeInterfaceRelatedFields(
        v56,
        (_DWORD)a3,
        v57,
        a25,
        v56,
        a6,
        a24,
        a21,
        a21,
        *(_DWORD *)(v54 + 300),
        a22,
        (__int64)v33);
      if ( v55 )
      {
        LODWORD(v33[a3[35]].Next) = 4;
        *((_QWORD *)&v33[a3[35]].Next + 1) = v55 + 72;
      }
      else
      {
        LODWORD(v33[a3[35]].Next) = 0;
      }
      if ( *(_QWORD *)(v54 + 216) )
      {
        WfpAleQueryPeerTokenInformation(v54, &v104, &v103, v58);
        if ( v103 )
        {
          v113 = v103 + 104;
          v112 = *(_DWORD *)(v103 + 48);
          LODWORD(v33[a3[9]].Next) = 16;
          *((_QWORD *)&v33[a3[9]].Next + 1) = &v112;
        }
        if ( v104 )
        {
          v115 = v104 + 104;
          v114 = *(_DWORD *)(v104 + 48);
          LODWORD(v33[a3[10]].Next) = 16;
          *((_QWORD *)&v33[a3[10]].Next + 1) = &v114;
        }
      }
      if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
      {
        LODWORD(v33[a3[17]].Next) = 3;
        *((_DWORD *)&v33[a3[17]].Next + 2) = *(_DWORD *)(a1 + 516);
      }
      v59 = a10;
      LODWORD(v33[a3[18]].Next) = 3;
      *((_DWORD *)&v33[a3[18]].Next + 2) = *(_DWORD *)(v54 + 264);
      LODWORD(v33[a3[40]].Next) = 3;
      *((_DWORD *)&v33[a3[40]].Next + 2) = **v59;
      if ( *(_DWORD *)(a1 + 688) == 1 )
        HIDWORD(v34->Next) |= 0x80000u;
      LODWORD(v34->Next) |= 0x80u;
      *((_QWORD *)&v34->Next + 1) = v107;
      LODWORD(v34->Next) |= 0x20u;
      v60 = a26;
      v34[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
      LODWORD(v34->Next) |= 0x800u;
      v61 = a18;
      LODWORD(v34[5].Next) = **v59;
      LODWORD(v34->Next) |= 4u;
      *((_DWORD *)&v34[2].Next + 2) = v61;
      LODWORD(v34->Next) |= 0x400u;
      *((_DWORD *)&v34[2].Next + 3) = a19;
      v62 = *(_QWORD *)(a1 + 488);
      v117 = *(_QWORD *)(v62 + 16);
      v116 = *(unsigned __int16 *)(v62 + 10);
      LODWORD(v34->Next) |= 8u;
      v34[3].Next = (_SLIST_ENTRY *)&v116;
      LODWORD(v34->Next) |= 0x10u;
      v63 = a15;
      *((_QWORD *)&v34[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
      v64 = 2LL;
      LODWORD(v34->Next) |= 2u;
      v34[2].Next = (_SLIST_ENTRY *)v63;
      LODWORD(v34->Next) |= 0x40000u;
      *((_DWORD *)&v34[8].Next + 3) = a23;
      if ( v27 )
      {
        v65 = *(_DWORD *)(v27 + 28);
        v107[0] = v27;
        *((_DWORD *)&v34[17].Next + 2) = v65;
      }
      else
      {
        v85 = *(_DWORD *)(a1 + 28);
        v107[0] = a1;
        *((_DWORD *)&v34[17].Next + 2) = v85;
        if ( !v60 )
          goto LABEL_54;
        v64 = *(_QWORD *)(a1 + 552);
        if ( v64 )
          EndpointHandle = WfpAleQueryEndpointHandle(v64);
        else
          EndpointHandle = 0LL;
        *(_QWORD *)(v60 + 48) = EndpointHandle;
      }
      if ( v60 )
      {
        LODWORD(v34->Next) |= 0x8000u;
        v34[7].Next = *(_SLIST_ENTRY **)v60;
        if ( *(_QWORD *)(v60 + 48) )
        {
          LODWORD(v34->Next) |= 0x4000000u;
          v34[12].Next = *(_SLIST_ENTRY **)(v60 + 48);
        }
        if ( *(_DWORD *)(v60 + 8) )
        {
          LODWORD(v34->Next) |= 0x20000u;
          *((_DWORD *)&v34[7].Next + 2) = *(_DWORD *)(v60 + 8);
        }
        if ( *(_QWORD *)(v60 + 16) )
        {
          LODWORD(v34->Next) |= 0x10000u;
          v34[8].Next = *(_SLIST_ENTRY **)(v60 + 16);
          *((_DWORD *)&v34[8].Next + 2) = *(_DWORD *)(v60 + 24);
        }
        if ( *(_QWORD *)(v60 + 32) )
        {
          LODWORD(v34->Next) |= 0x800000u;
          v34[9].Next = *(_SLIST_ENTRY **)(v60 + 32);
          *((_DWORD *)&v34[9].Next + 2) = *(_DWORD *)(v60 + 40);
        }
      }
LABEL_54:
      if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        *((_QWORD *)&v34[31].Next + 1) = *(_QWORD *)(a1 + 320);
      v66 = (__int64)a27;
      v37 = 0LL;
      if ( a17 )
      {
        *a27 = 4097;
        v77 = WfpReportSysErrorAsNtStatus(v64, (int)"WfpAleClassify", -1073741790);
        v67 = a25;
        goto LABEL_82;
      }
      v67 = a25;
      v68 = KfdClassify(LOWORD(v102[0]), v102, v34, a25, 0LL, a27);
      if ( v68 )
      {
        v75 = v68;
        v76 = "KfdClassify";
      }
      else
      {
        v69 = *((_QWORD *)&v34[6].Next + 1);
        if ( v69 && *(_BYTE *)(v69 + 73) )
        {
          if ( !*(_DWORD *)(v69 + 8) )
            v69 = *(_QWORD *)(v69 + 328);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v69 + 76), 0xFFFFFFFF) == 1 )
          {
            v87 = *(void (__fastcall **)(__int64, _QWORD))(v69 + 24);
            *(_BYTE *)(v69 + 73) = 0;
            v87(v69, 0LL);
          }
          v77 = WfpReportSysErrorAsNtStatus(v69, (int)"WfpAleClassify", 259);
          v34 = v101;
LABEL_82:
          v37 = v77;
          if ( v77 && (_DWORD)v77 != 259 )
          {
            IsDiagnoseEventEnabled = WfpShimIndicateDiscardGeneral(LOWORD(v102[0]), (int)v102, (int)v34, v67, 0, v66);
LABEL_62:
            if ( v37 )
              IsDiagnoseEventEnabled = WfpReportError(v37, "WfpAleClassify");
LABEL_64:
            v71 = 1;
            goto LABEL_65;
          }
LABEL_59:
          v70 = 0LL;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
            v70 = 16LL;
          IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, v70);
          if ( (_DWORD)IsDiagnoseEventEnabled )
          {
            if ( v67 )
              v88 = *(_QWORD *)(v67 + 248) & 0x7FFFFFFFFFFFFFFFLL;
            else
              v88 = *((_QWORD *)&v34[31].Next + 1);
            IsDiagnoseEventEnabled = IndicateAleSuccessAudit(
                                       LOWORD(v102[0]),
                                       (unsigned int)v102,
                                       (_DWORD)v34,
                                       *(_QWORD *)(v66 + 16),
                                       v88);
          }
          goto LABEL_62;
        }
        if ( *(_DWORD *)v66 != 4097 )
          goto LABEL_59;
        v75 = -1073741790;
        v76 = "WfpAleClassify";
      }
      v77 = WfpReportSysErrorAsNtStatus(v69, (int)v76, v75);
      goto LABEL_82;
    }
LABEL_115:
    if ( *(int *)(a1 + 36) >= 0 )
      goto LABEL_28;
    goto LABEL_116;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v101) )
    {
      v34 = v101;
      v33 = ListEntry;
      goto LABEL_5;
    }
    v79 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v80 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v81 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v79 < *(_DWORD *)gIncomingValuesLookasideList )
      v81 = v79;
    v82 = *(_QWORD *)(v80 + 8 * v81);
    if ( !*(_BYTE *)(v82 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v80 + 8 * v81));
    ++*(_DWORD *)(v82 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v82) < *(_WORD *)(v82 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v82, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v82 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v82 + 56))(ListEntry, v82);
    }
  }
  v101 = 0LL;
  ListEntry = 0LL;
  if ( NewIrql_1 )
  {
    if ( gWfpPerProContext )
    {
      v83 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v83 == 4 || *v83 == 5 )
        *v83 = 0;
    }
    KeLowerIrql(v31);
  }
  IsDiagnoseEventEnabled = WfpReportSysErrorAsNtStatus(v78, (int)"WfpAlepReauthorizeInboundConnection", -1073741670);
  v37 = IsDiagnoseEventEnabled;
  v71 = 0;
LABEL_65:
  if ( v106 )
    IsDiagnoseEventEnabled = WfpPoolFree(&v106);
  if ( v71 )
  {
    LODWORD(IsDiagnoseEventEnabled) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * IsDiagnoseEventEnabled + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * IsDiagnoseEventEnabled + 32) = 0;
    }
    else
    {
      v89 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v90 = *((_QWORD *)gMetadataLookasideList + 4);
      v91 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v89 < *(_DWORD *)gMetadataLookasideList )
        v91 = v89;
      v92 = *(_QWORD *)(v90 + 8 * v91);
      if ( !*(_BYTE *)(v92 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v90 + 8 * v91));
      ++*(_DWORD *)(v92 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v92) < *(_WORD *)(v92 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v92, v101);
      }
      else
      {
        ++*(_DWORD *)(v92 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v92 + 56))(v101, v92);
      }
      v93 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v94 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v95 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v93 < *(_DWORD *)gIncomingValuesLookasideList )
        v95 = v93;
      v96 = *(_QWORD *)(v94 + 8 * v95);
      if ( !*(_BYTE *)(v96 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v94 + 8 * v95));
      ++*(_DWORD *)(v96 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v96) < *(_WORD *)(v96 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v96, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v96 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v96 + 56))(ListEntry, v96);
      }
    }
    if ( NewIrql_1 )
    {
      if ( gWfpPerProContext )
      {
        v97 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v97 == 4 || *v97 == 5 )
          *v97 = 0;
      }
      KeLowerIrql(NewIrql_2);
    }
  }
  if ( v37 )
    WfpReportError(v37, "WfpAlepReauthorizeInboundConnection");
  return v37;
}
