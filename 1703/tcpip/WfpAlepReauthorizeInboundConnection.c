/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C0018670
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C001844C (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0018F70 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C0019580 (WfpAlePreClassify.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C013B750 (WfpRaiseIrqlToDispatchLevel.c)
 *     IndicateAleSuccessAudit @ 0x1C013E60C (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014D25C (WfpAleQueryPeerTokenInformation.c)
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
  __int64 CurrentIrql; // rax
  KIRQL v30; // di
  _SLIST_ENTRY *v31; // rsi
  PSLIST_ENTRY v32; // rdi
  _SLIST_ENTRY *v33; // r12
  __int64 IsDiagnoseEventEnabled; // rax
  __int64 v35; // r14
  __int64 v36; // rcx
  __int64 v37; // rcx
  void *v38; // rcx
  __int64 v39; // rax
  _SLIST_ENTRY v40; // xmm0
  __int64 v41; // r14
  int v42; // edx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // ecx
  int v47; // edx
  __int16 v48; // cx
  __int16 v49; // cx
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // r12d
  __int64 v53; // r13
  __int64 v54; // rdx
  int v55; // r8d
  __int64 v56; // r13
  _DWORD **v57; // rdx
  __int64 v58; // rbx
  int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rax
  int v63; // eax
  __int64 v64; // rbx
  __int64 v65; // rsi
  unsigned int v66; // eax
  __int64 v67; // rcx
  char v68; // bl
  PSLIST_ENTRY *v69; // rcx
  __int64 v71; // rdx
  unsigned int v72; // eax
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rbx
  _DWORD *v77; // rcx
  int v78; // ecx
  int v79; // eax
  __int64 EndpointHandle; // rax
  __int64 v81; // r8
  const char *v82; // rdx
  void (__fastcall *v83)(__int64, _QWORD); // rax
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rbx
  __int64 v87; // rax
  __int64 v88; // rbx
  _DWORD *v89; // rcx
  char v90; // [rsp+68h] [rbp-A0h]
  KIRQL v91; // [rsp+69h] [rbp-9Fh]
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-98h] BYREF
  PSLIST_ENTRY v93; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v94[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v95; // [rsp+90h] [rbp-78h]
  __int64 v96; // [rsp+98h] [rbp-70h] BYREF
  __int64 v97; // [rsp+A0h] [rbp-68h] BYREF
  int v98; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v99; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v100[3]; // [rsp+B8h] [rbp-50h] BYREF
  int v101; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v102; // [rsp+D8h] [rbp-30h]
  int v103; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v104; // [rsp+E8h] [rbp-20h]
  int v105; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v106; // [rsp+F8h] [rbp-10h]
  int v107; // [rsp+100h] [rbp-8h] BYREF
  __int64 v108; // [rsp+108h] [rbp+0h]
  int v109; // [rsp+110h] [rbp+8h] BYREF
  __int64 v110; // [rsp+118h] [rbp+10h]

  v98 = 0;
  v99 = 0LL;
  memset((char *)v94 + 4, 0, 12);
  v90 = 0;
  memset(v100, 0, sizeof(v100));
  v96 = 0LL;
  v97 = 0LL;
  LOWORD(v94[0]) = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v30 = CurrentIrql;
    v91 = CurrentIrql;
    v90 = 1;
  }
  else
  {
    v30 = v91;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v31 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v32 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v31;
    v93 = v32;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
LABEL_5:
    v33 = a11;
    IsDiagnoseEventEnabled = WfpAlePreClassify(
                               a1,
                               (_DWORD)v31,
                               (_DWORD)a7,
                               (unsigned int)&a8,
                               (__int64)a11,
                               (__int64)&a12,
                               (__int64)&a22);
    v35 = IsDiagnoseEventEnabled;
    if ( IsDiagnoseEventEnabled )
      goto LABEL_64;
    memset(v31, 0, 0x270uLL);
    memset(v32, 0, 0x250uLL);
    v36 = *(_QWORD *)(a1 + 488);
    LOWORD(v94[0]) = a2;
    HIDWORD(v94[0]) = *a3;
    v94[1] = v31;
    v102 = *(_QWORD *)(v36 + 16);
    v101 = *(unsigned __int16 *)(v36 + 10);
    LODWORD(v31[a3[1]].Next) = 12;
    *((_QWORD *)&v31[a3[1]].Next + 1) = &v101;
    v37 = *(_QWORD *)(a1 + 496);
    v104 = v37 + 104;
    v103 = *(_DWORD *)(v37 + 48);
    LODWORD(v31[a3[2]].Next) = 16;
    *((_QWORD *)&v31[a3[2]].Next + 1) = &v103;
    v38 = *(void **)(*(_QWORD *)(a1 + 496) + 160LL);
    if ( !v38 )
      v38 = &gAleNullSid;
    LODWORD(v31[a3[37]].Next) = 13;
    *((_QWORD *)&v31[a3[37]].Next + 1) = v38;
    v39 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
    if ( v39 )
    {
      IsDiagnoseEventEnabled = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 32LL), &v98);
      v35 = IsDiagnoseEventEnabled;
      if ( IsDiagnoseEventEnabled )
        goto LABEL_64;
    }
    v40 = *a7;
    v41 = a16;
    v42 = 0;
    LODWORD(v31[a3[38]].Next) = 12;
    *((_QWORD *)&v31[a3[38]].Next + 1) = &v98;
    v31[a3[3]] = v40;
    v31[a3[7]] = *v33;
    LODWORD(v31[a3[41]].Next) = 20;
    *((_QWORD *)&v31[a3[41]].Next + 1) = a1 + 445;
    LODWORD(v31[a3[43]].Next) = 20;
    *((_QWORD *)&v31[a3[43]].Next + 1) = a1 + 461;
    LODWORD(v31[a3[6]].Next) = 1;
    *((_BYTE *)&v31[a3[6]].Next + 8) = a5;
    LODWORD(v31[a3[16]].Next) = 3;
    if ( v41 )
      v43 = v41 + 136;
    else
      v43 = a1 + 136;
    if ( v43 )
    {
      if ( v41 )
        v44 = v41 + 136;
      else
        v44 = a1 + 136;
      if ( (*(_DWORD *)(v44 + 32) & 1) != 0 )
        v42 = 2;
      if ( v41 )
        v45 = v41 + 136;
      else
        v45 = a1 + 136;
      if ( (*(_DWORD *)(v45 + 32) & 0x800) != 0 )
        v42 |= 0x10000u;
    }
    if ( a14 )
      v42 |= 1u;
    v46 = *(_DWORD *)(a1 + 32);
    v47 = v42 | 4;
    if ( (v46 & 0x10) != 0 )
      v47 |= 0x10u;
    if ( v41 )
    {
      if ( (*(_DWORD *)(v41 + 32) & 0x4000000) == 0 )
        goto LABEL_26;
    }
    else if ( (v46 & 0x4000000) == 0 )
    {
      goto LABEL_112;
    }
    v47 |= 0x400000u;
LABEL_26:
    if ( v41 )
    {
      if ( (*(_DWORD *)(v41 + 32) & 0x8000000) == 0 )
        goto LABEL_28;
      goto LABEL_83;
    }
LABEL_112:
    if ( (v46 & 0x8000000) == 0 )
      goto LABEL_113;
LABEL_83:
    v47 |= 0x800000u;
LABEL_28:
    if ( v41 )
    {
      if ( *(int *)(v41 + 36) >= 0 )
        goto LABEL_30;
LABEL_114:
      v47 |= 0x1000000u;
LABEL_30:
      *((_DWORD *)&v31[a3[16]].Next + 2) = v47;
      if ( a4 == 2 )
      {
        if ( a5 != 1 )
        {
LABEL_32:
          v48 = __ROR2__(a8, 8);
          LODWORD(v31[a3[5]].Next) = 2;
          *((_WORD *)&v31[a3[5]].Next + 4) = v48;
          v49 = __ROR2__(a12, 8);
          LODWORD(v31[a3[8]].Next) = 2;
          *((_WORD *)&v31[a3[8]].Next + 4) = v49;
          LODWORD(v31[a3[42]].Next) = 20;
          *((_QWORD *)&v31[a3[42]].Next + 1) = a1 + 453;
          LODWORD(v31[a3[44]].Next) = 20;
          *((_QWORD *)&v31[a3[44]].Next + 1) = a1 + 469;
          LODWORD(v31[a3[34]].Next) = 0;
          goto LABEL_33;
        }
      }
      else if ( a5 != 58 || a4 != 23 )
      {
        goto LABEL_32;
      }
      v71 = a13;
      LODWORD(v31[a3[5]].Next) = 2;
      *((_WORD *)&v31[a3[5]].Next + 4) = *(unsigned __int8 *)(v71 + 4);
      LODWORD(v31[a3[8]].Next) = 2;
      *((_WORD *)&v31[a3[8]].Next + 4) = *(unsigned __int8 *)(v71 + 5);
      LODWORD(v31[a3[34]].Next) = 2;
      *((_WORD *)&v31[a3[34]].Next + 4) = *(unsigned __int8 *)(v41 + 570);
      v72 = *(unsigned __int8 *)(v71 + 4);
      if ( a4 == 2 )
      {
        if ( (unsigned __int8)v72 > 0x12u || (v78 = 418049, !_bittest(&v78, v72)) )
        {
LABEL_33:
          v50 = (__int64)a10;
          LODWORD(v31[a3[4]].Next) = 1;
          *((_BYTE *)&v31[a3[4]].Next + 8) = a9;
          LODWORD(v31[a3[12]].Next) = 4;
          *((_QWORD *)&v31[a3[12]].Next + 1) = v50 + 16;
          LODWORD(v31[a3[19]].Next) = 3;
          *((_DWORD *)&v31[a3[19]].Next + 2) = *(_DWORD *)(v50 + 8);
          LODWORD(v31[a3[13]].Next) = 3;
          *((_DWORD *)&v31[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v50 + 40) + 20LL);
          LODWORD(v31[a3[14]].Next) = 3;
          *((_DWORD *)&v31[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v50 + 40) + 24LL);
          if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
            v51 = v41;
          else
            v51 = a1;
          v52 = a23;
          v53 = a20;
          v95 = v51;
          if ( a23 )
          {
            v54 = 0LL;
            if ( a23 == 1 )
            {
              v55 = a20;
              goto LABEL_38;
            }
          }
          else
          {
            v54 = a20;
          }
          v55 = 0;
LABEL_38:
          AlepFillEdgeInterfaceRelatedFields(
            v51,
            (_DWORD)a3,
            v55,
            a25,
            v54,
            a6,
            a24,
            a21,
            a21,
            *(_DWORD *)(v51 + 300),
            a22,
            (__int64)v31);
          if ( v53 )
          {
            LODWORD(v31[a3[35]].Next) = 4;
            *((_QWORD *)&v31[a3[35]].Next + 1) = v53 + 72;
          }
          else
          {
            LODWORD(v31[a3[35]].Next) = 0;
          }
          v56 = v95;
          if ( *(_QWORD *)(v95 + 216) )
          {
            WfpAleQueryPeerTokenInformation(v95, &v97, &v96);
            if ( v96 )
            {
              v106 = v96 + 104;
              v105 = *(_DWORD *)(v96 + 48);
              LODWORD(v31[a3[9]].Next) = 16;
              *((_QWORD *)&v31[a3[9]].Next + 1) = &v105;
            }
            if ( v97 )
            {
              v108 = v97 + 104;
              v107 = *(_DWORD *)(v97 + 48);
              LODWORD(v31[a3[10]].Next) = 16;
              *((_QWORD *)&v31[a3[10]].Next + 1) = &v107;
            }
          }
          if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
          {
            LODWORD(v31[a3[17]].Next) = 3;
            *((_DWORD *)&v31[a3[17]].Next + 2) = *(_DWORD *)(a1 + 516);
          }
          v57 = a10;
          LODWORD(v31[a3[18]].Next) = 3;
          *((_DWORD *)&v31[a3[18]].Next + 2) = *(_DWORD *)(v56 + 264);
          LODWORD(v31[a3[40]].Next) = 3;
          *((_DWORD *)&v31[a3[40]].Next + 2) = **v57;
          if ( *(_DWORD *)(a1 + 688) == 1 )
            HIDWORD(v32->Next) |= 0x80000u;
          LODWORD(v32->Next) |= 0x80u;
          v58 = a26;
          *((_QWORD *)&v32->Next + 1) = v100;
          LODWORD(v32->Next) |= 0x20u;
          v32[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
          LODWORD(v32->Next) |= 0x800u;
          v59 = a18;
          LODWORD(v32[5].Next) = **v57;
          LODWORD(v32->Next) |= 4u;
          *((_DWORD *)&v32[2].Next + 2) = v59;
          LODWORD(v32->Next) |= 0x400u;
          *((_DWORD *)&v32[2].Next + 3) = a19;
          v60 = *(_QWORD *)(a1 + 488);
          v110 = *(_QWORD *)(v60 + 16);
          v109 = *(unsigned __int16 *)(v60 + 10);
          LODWORD(v32->Next) |= 8u;
          v32[3].Next = (_SLIST_ENTRY *)&v109;
          LODWORD(v32->Next) |= 0x10u;
          v61 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
          v62 = a15;
          *((_QWORD *)&v32[3].Next + 1) = v61;
          LODWORD(v32->Next) |= 2u;
          v32[2].Next = (_SLIST_ENTRY *)v62;
          LODWORD(v32->Next) |= 0x40000u;
          *((_DWORD *)&v32[8].Next + 3) = v52;
          if ( v41 )
          {
            v63 = *(_DWORD *)(v41 + 28);
            v100[0] = v41;
            *((_DWORD *)&v32[17].Next + 2) = v63;
          }
          else
          {
            v79 = *(_DWORD *)(a1 + 28);
            v100[0] = a1;
            *((_DWORD *)&v32[17].Next + 2) = v79;
            if ( !v58 )
              goto LABEL_56;
            v61 = *(_QWORD *)(a1 + 552);
            if ( v61 )
              EndpointHandle = WfpAleQueryEndpointHandle(v61);
            else
              EndpointHandle = 0LL;
            *(_QWORD *)(v58 + 48) = EndpointHandle;
          }
          if ( v58 )
          {
            LODWORD(v32->Next) |= 0x8000u;
            v32[7].Next = *(_SLIST_ENTRY **)v58;
            if ( *(_QWORD *)(v58 + 48) )
            {
              LODWORD(v32->Next) |= 0x4000000u;
              v32[12].Next = *(_SLIST_ENTRY **)(v58 + 48);
            }
            if ( *(_DWORD *)(v58 + 8) )
            {
              LODWORD(v32->Next) |= 0x20000u;
              *((_DWORD *)&v32[7].Next + 2) = *(_DWORD *)(v58 + 8);
            }
            if ( *(_QWORD *)(v58 + 16) )
            {
              LODWORD(v32->Next) |= 0x10000u;
              v32[8].Next = *(_SLIST_ENTRY **)(v58 + 16);
              *((_DWORD *)&v32[8].Next + 2) = *(_DWORD *)(v58 + 24);
            }
            if ( *(_QWORD *)(v58 + 32) )
            {
              LODWORD(v32->Next) |= 0x800000u;
              v32[9].Next = *(_SLIST_ENTRY **)(v58 + 32);
              *((_DWORD *)&v32[9].Next + 2) = *(_DWORD *)(v58 + 40);
            }
          }
LABEL_56:
          if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
            *((_QWORD *)&v32[31].Next + 1) = *(_QWORD *)(a1 + 320);
          v35 = 0LL;
          v64 = (__int64)a27;
          if ( !a17 )
          {
            v65 = a25;
            v66 = KfdClassify(LOWORD(v94[0]), v94, v32, a25, 0LL, a27);
            if ( v66 )
            {
              v81 = v66;
              v82 = "KfdClassify";
            }
            else
            {
              v67 = *((_QWORD *)&v32[6].Next + 1);
              if ( v67 && *(_BYTE *)(v67 + 73) )
              {
                if ( !*(_DWORD *)(v67 + 8) )
                  v67 = *(_QWORD *)(v67 + 328);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v67 + 76), 0xFFFFFFFF) == 1 )
                {
                  v83 = *(void (__fastcall **)(__int64, _QWORD))(v67 + 24);
                  *(_BYTE *)(v67 + 73) = 0;
                  v83(v67, 0LL);
                }
                v73 = WfpReportSysErrorAsNtStatus(v67, "WfpAleClassify", 259LL);
                v32 = v93;
LABEL_138:
                v35 = v73;
                if ( v73 && (_DWORD)v73 != 259 )
                {
                  IsDiagnoseEventEnabled = WfpShimIndicateDiscardGeneral(
                                             LOWORD(v94[0]),
                                             (unsigned int)v94,
                                             (_DWORD)v32,
                                             v65,
                                             0,
                                             v64);
LABEL_62:
                  if ( v35 )
                    IsDiagnoseEventEnabled = WfpReportError(v35, "WfpAleClassify");
LABEL_64:
                  v68 = 1;
                  goto LABEL_65;
                }
LABEL_61:
                IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, 16LL);
                if ( (_DWORD)IsDiagnoseEventEnabled )
                {
                  if ( v65 )
                    v84 = *(_QWORD *)(v65 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                  else
                    v84 = *((_QWORD *)&v32[31].Next + 1);
                  IsDiagnoseEventEnabled = IndicateAleSuccessAudit(
                                             LOWORD(v94[0]),
                                             (unsigned int)v94,
                                             (_DWORD)v32,
                                             *(_QWORD *)(v64 + 16),
                                             v84);
                }
                goto LABEL_62;
              }
              if ( *(_DWORD *)v64 != 4097 )
                goto LABEL_61;
              v81 = 3221225506LL;
              v82 = "WfpAleClassify";
            }
            v73 = WfpReportSysErrorAsNtStatus(v67, v82, v81);
            goto LABEL_138;
          }
          *a27 = 4097;
          v73 = WfpReportSysErrorAsNtStatus(v61, "WfpAleClassify", 3221225506LL);
          v65 = a25;
          goto LABEL_138;
        }
      }
      else if ( (unsigned __int8)(v72 + 0x80) > 1u )
      {
        goto LABEL_33;
      }
      LODWORD(v32->Next) |= 0x8000000u;
      *((_DWORD *)&v32[12].Next + 2) = *(_DWORD *)v71;
      goto LABEL_33;
    }
LABEL_113:
    if ( *(int *)(a1 + 36) >= 0 )
      goto LABEL_30;
    goto LABEL_114;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v93) )
    {
      v32 = v93;
      v31 = ListEntry;
      goto LABEL_5;
    }
    v75 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v75 >= *(_DWORD *)gIncomingValuesLookasideList )
      v75 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v76 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v75);
    if ( !*(_BYTE *)(v76 + 112) )
      PplpLazyInitializeLookasideList(
        gIncomingValuesLookasideList,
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
  v68 = 0;
  v93 = 0LL;
  ListEntry = 0LL;
  if ( v90 )
  {
    if ( gWfpPerProContext )
    {
      v77 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v77 == 4 || *v77 == 5 )
        *v77 = 0;
    }
    KeLowerIrql(v30);
  }
  IsDiagnoseEventEnabled = WfpReportSysErrorAsNtStatus(v74, "WfpAlepReauthorizeInboundConnection", 3221225626LL);
  v35 = IsDiagnoseEventEnabled;
LABEL_65:
  if ( v99 )
    IsDiagnoseEventEnabled = WfpPoolFree(&v99);
  if ( v68 )
  {
    LODWORD(IsDiagnoseEventEnabled) = HIDWORD(KeGetPcr()[1].LockArray);
    v69 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * IsDiagnoseEventEnabled);
    if ( ListEntry == v69[3] )
    {
      *((_BYTE *)v69 + 32) = 0;
    }
    else
    {
      v85 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v85 >= *(_DWORD *)gMetadataLookasideList )
        v85 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v86 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v85);
      if ( !*(_BYTE *)(v86 + 112) )
        PplpLazyInitializeLookasideList(
          gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v85));
      ++*(_DWORD *)(v86 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v86) < *(_WORD *)(v86 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v86, v93);
      }
      else
      {
        ++*(_DWORD *)(v86 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v86 + 56))(v93, v86);
      }
      v87 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v87 >= *(_DWORD *)gIncomingValuesLookasideList )
        v87 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v88 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v87);
      if ( !*(_BYTE *)(v88 + 112) )
        PplpLazyInitializeLookasideList(
          gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v87));
      ++*(_DWORD *)(v88 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v88) < *(_WORD *)(v88 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v88, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v88 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v88 + 56))(ListEntry, v88);
      }
    }
    if ( v90 )
    {
      if ( gWfpPerProContext )
      {
        v89 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v89 == 4 || *v89 == 5 )
          *v89 = 0;
      }
      KeLowerIrql(v91);
    }
  }
  if ( v35 )
    WfpReportError(v35, "WfpAlepReauthorizeInboundConnection");
  return v35;
}
