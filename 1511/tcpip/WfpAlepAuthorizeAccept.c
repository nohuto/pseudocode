/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C00532F0
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C000BF60 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000F720 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0052AE0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpHashtableInsert @ 0x1C0057DA8 (WfpHashtableInsert.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0082424 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0082470 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpRestructureHashtable @ 0x1C00A1FE4 (WfpRestructureHashtable.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01377E4 (IndicateAleSuccessAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C013AD44 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C013D244 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C013D338 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0144A3C (WfpAleQueryPeerTokenInformation.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01879F0 (WfpGetProfileIdFromPacketInbound.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int16 a10,
        int a11,
        int a12,
        int **a13,
        int a14,
        char a15,
        char a16,
        __int64 a17,
        __int64 a18,
        _SLIST_ENTRY *a19,
        _SLIST_ENTRY *a20,
        char a21,
        char a22,
        char a23,
        _DWORD *a24)
{
  __int64 v24; // rsi
  __int64 v26; // r13
  _QWORD *v29; // rax
  PVOID v30; // rdx
  _QWORD *v31; // rcx
  _QWORD *v32; // rbx
  __int64 v33; // rax
  const void *v34; // rbx
  __int64 v35; // rdx
  __int64 CurrentIrql; // rax
  unsigned __int8 v37; // di
  _SLIST_ENTRY *v38; // rdi
  PSLIST_ENTRY v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rsi
  PSLIST_ENTRY *v45; // rcx
  __int64 v46; // rcx
  void *v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  _SLIST_ENTRY *v50; // rcx
  __int64 v51; // rax
  int v52; // ecx
  __int64 v53; // rax
  __int64 v54; // rax
  bool v55; // zf
  __int64 v56; // rax
  unsigned int ProfileIdFromPacketInbound; // r12d
  int **v58; // r9
  __int64 v59; // rcx
  int v60; // esi
  int v61; // eax
  int v62; // edx
  int ThreadObjectCompartmentId; // edi
  KIRQL v64; // r13
  _QWORD **v65; // rcx
  _QWORD *v66; // rax
  _QWORD *v67; // rbx
  __int64 v68; // rdx
  KIRQL v69; // r13
  _QWORD *v70; // rax
  _QWORD *v71; // rdi
  int v72; // ebx
  KIRQL v73; // r13
  _QWORD **v74; // rcx
  _QWORD *v75; // rax
  _QWORD *v76; // rdi
  KIRQL v77; // r13
  _QWORD *v78; // rax
  volatile signed __int32 *v79; // rbx
  __int64 v80; // r9
  int **v81; // rsi
  __int64 v82; // rax
  __int64 *v83; // r15
  __int64 v84; // rcx
  int v85; // eax
  __int64 v86; // rcx
  __int64 v87; // rdi
  __int64 v88; // rsi
  char *v89; // rbx
  int v90; // edx
  _DWORD *v91; // rcx
  _SLIST_ENTRY *v92; // rcx
  int v93; // eax
  _SLIST_ENTRY *v94; // rax
  _SLIST_ENTRY *v95; // rax
  __int64 v96; // rcx
  __int64 v97; // r12
  __int64 v98; // rax
  __int64 v99; // rdi
  int v100; // eax
  __int64 v101; // rcx
  int v102; // r8d
  const char *v103; // rdx
  void (__fastcall *v104)(__int64, _QWORD); // rax
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rbx
  __int64 v108; // rax
  __int64 v109; // rbx
  unsigned __int8 v111; // [rsp+68h] [rbp-A0h]
  char v112; // [rsp+69h] [rbp-9Fh]
  char v113; // [rsp+6Ah] [rbp-9Eh]
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-98h] BYREF
  PSLIST_ENTRY v115; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v116; // [rsp+80h] [rbp-88h]
  int v117; // [rsp+84h] [rbp-84h]
  unsigned __int16 v118; // [rsp+8Ch] [rbp-7Ch]
  int v119; // [rsp+90h] [rbp-78h]
  _WORD v120[2]; // [rsp+98h] [rbp-70h] BYREF
  int v121; // [rsp+9Ch] [rbp-6Ch]
  _SLIST_ENTRY *v122; // [rsp+A0h] [rbp-68h]
  __int64 v123; // [rsp+A8h] [rbp-60h]
  int **v124; // [rsp+B0h] [rbp-58h]
  __int64 v125; // [rsp+B8h] [rbp-50h]
  __int64 v126; // [rsp+C0h] [rbp-48h]
  __int64 v127; // [rsp+C8h] [rbp-40h]
  __int64 v128; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v129; // [rsp+D8h] [rbp-30h] BYREF
  int v130; // [rsp+E0h] [rbp-28h] BYREF
  void *v131; // [rsp+E8h] [rbp-20h] BYREF
  _DWORD *v132; // [rsp+F0h] [rbp-18h]
  _SLIST_ENTRY *v133; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v134; // [rsp+100h] [rbp-8h] BYREF
  __int64 v135; // [rsp+108h] [rbp+0h]
  __int64 v136; // [rsp+110h] [rbp+8h]
  __int64 v137; // [rsp+120h] [rbp+18h]
  _SLIST_ENTRY *v138; // [rsp+128h] [rbp+20h]
  __int64 v139; // [rsp+130h] [rbp+28h]
  _SLIST_ENTRY *v140; // [rsp+138h] [rbp+30h]
  __int64 v141; // [rsp+140h] [rbp+38h]
  _SLIST_ENTRY *v142; // [rsp+148h] [rbp+40h]
  int v143; // [rsp+150h] [rbp+48h] BYREF
  __int64 v144; // [rsp+158h] [rbp+50h]
  int v145; // [rsp+160h] [rbp+58h] BYREF
  __int64 v146; // [rsp+168h] [rbp+60h]
  int v147; // [rsp+170h] [rbp+68h] BYREF
  __int64 v148; // [rsp+178h] [rbp+70h]
  int v149; // [rsp+180h] [rbp+78h] BYREF
  __int64 v150; // [rsp+188h] [rbp+80h]
  int v151; // [rsp+190h] [rbp+88h] BYREF
  __int64 v152; // [rsp+198h] [rbp+90h]
  struct _KLOCK_QUEUE_HANDLE v153; // [rsp+1A0h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v154; // [rsp+1B8h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v155; // [rsp+1D0h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E8h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v157; // [rsp+200h] [rbp+F8h] BYREF
  _BYTE Source2[80]; // [rsp+218h] [rbp+110h] BYREF

  v24 = a18;
  v127 = a9;
  v26 = 0LL;
  v124 = a13;
  v132 = a24;
  v131 = 0LL;
  v112 = 0;
  v137 = 0LL;
  v138 = 0LL;
  v139 = 0LL;
  v140 = 0LL;
  v141 = 0LL;
  v142 = 0LL;
  v126 = a4;
  v118 = a2;
  v123 = a18;
  v125 = 0LL;
  v130 = 0;
  v120[0] = 0;
  v121 = 0;
  v122 = 0LL;
  v133 = 0LL;
  v29 = (_QWORD *)WfpNblInfoGet(a18);
  v30 = MmBadPointer;
  if ( !v29 || (v31 = MmBadPointer, v29 == MmBadPointer) )
  {
    v31 = MmBadPointer;
    v32 = 0LL;
    if ( v29 == MmBadPointer )
      v32 = MmBadPointer;
  }
  else
  {
    v32 = (_QWORD *)v29[1];
  }
  if ( a18 && v32 && v32 != v31 )
  {
    memset(Source2, 0, sizeof(Source2));
    v33 = v32[39];
    if ( v33 )
    {
      v32[39] = 0LL;
      v26 = v33;
      _InterlockedDecrement(&gAleASyncCount);
      v125 = v33;
    }
    v34 = v32 + 22;
    if ( RtlCompareMemory(v34, Source2, 0x50uLL) != 80 )
    {
      v35 = a1 + 136;
      if ( v26 )
        v35 = v26 + 136;
      WfpAleTransferAleIpsecContext(v34, v35);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  v113 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql >= 2u )
  {
    v37 = v111;
  }
  else
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(v31, v30);
    v37 = CurrentIrql;
    v111 = CurrentIrql;
    v112 = 1;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v38 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v39 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v38;
    v115 = v39;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
LABEL_40:
    memset(v38, 0, 0x220uLL);
    v46 = *(_QWORD *)(a1 + 440);
    v47 = &gAleNullSid;
    v121 = *a3;
    v120[0] = a2;
    v122 = v38;
    v146 = *(_QWORD *)(v46 + 16);
    v145 = *(unsigned __int16 *)(v46 + 10);
    LODWORD(v38[a3[1]].Next) = 12;
    *((_QWORD *)&v38[a3[1]].Next + 1) = &v145;
    v48 = *(_QWORD *)(a1 + 448);
    v148 = v48 + 104;
    v147 = *(_DWORD *)(v48 + 48);
    LODWORD(v38[a3[2]].Next) = 16;
    *((_QWORD *)&v38[a3[2]].Next + 1) = &v147;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 448) + 160LL) )
      v47 = *(void **)(*(_QWORD *)(a1 + 448) + 160LL);
    LODWORD(v38[a3[37]].Next) = 13;
    *((_QWORD *)&v38[a3[37]].Next + 1) = v47;
    v49 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 96LL);
    if ( v49 )
    {
      v43 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 32LL), &v130);
      v44 = v43;
      if ( v43 )
        goto LABEL_31;
      v24 = v123;
    }
    LODWORD(v38[a3[38]].Next) = 12;
    *((_QWORD *)&v38[a3[38]].Next + 1) = &v130;
    v50 = (_SLIST_ENTRY *)v127;
    v38[a3[3]] = *(_SLIST_ENTRY *)v126;
    v38[a3[7]] = *v50;
    v135 = 0LL;
    v136 = 0LL;
    v51 = v26;
    if ( !v26 )
      v51 = a1;
    LOBYTE(v135) = 0;
    v134 = v51;
    LODWORD(v38[a3[6]].Next) = 1;
    *((_BYTE *)&v38[a3[6]].Next + 8) = *(_BYTE *)(a1 + 24);
    v52 = 0;
    LODWORD(v38[a3[16]].Next) = 3;
    v53 = v26 + 136;
    if ( !v26 )
      v53 = a1 + 136;
    if ( v53 )
    {
      v54 = v26 + 136;
      if ( !v26 )
        v54 = a1 + 136;
      v55 = (*(_BYTE *)(v54 + 32) & 1) == 0;
      v56 = v26 + 136;
      if ( !v55 )
        v52 = 2;
      if ( !v26 )
        v56 = a1 + 136;
      if ( (*(_DWORD *)(v56 + 32) & 0x800) != 0 )
        v52 |= 0x10000u;
    }
    if ( a15 )
      v52 |= 1u;
    if ( a21 )
      v52 |= 0x400000u;
    if ( a22 )
      v52 |= 0x800000u;
    if ( a23 )
      v52 |= 0x1000000u;
    ProfileIdFromPacketInbound = 0;
    v58 = v124;
    *((_DWORD *)&v38[a3[16]].Next + 2) = v52;
    LODWORD(v38[a3[5]].Next) = 2;
    *((_WORD *)&v38[a3[5]].Next + 4) = __ROR2__(a5, 8);
    LODWORD(v38[a3[8]].Next) = 2;
    *((_WORD *)&v38[a3[8]].Next + 4) = __ROR2__(a10, 8);
    LODWORD(v38[a3[4]].Next) = 1;
    *((_BYTE *)&v38[a3[4]].Next + 8) = a6;
    LODWORD(v38[a3[12]].Next) = 4;
    *((_QWORD *)&v38[a3[12]].Next + 1) = a7 + 16;
    LODWORD(v38[a3[13]].Next) = 3;
    *((_DWORD *)&v38[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a7 + 40) + 20LL);
    LODWORD(v38[a3[14]].Next) = 3;
    *((_DWORD *)&v38[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a7 + 40) + 24LL);
    LODWORD(v38[a3[19]].Next) = 3;
    v59 = 2LL * a3[19];
    *((_DWORD *)&v38[a3[19]].Next + 2) = *(_DWORD *)(a7 + 8);
    if ( v58[5][5] == 131 )
    {
      if ( v24 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v58, a7, v24);
LABEL_128:
      v80 = v24;
      v81 = v124;
      AlepFillEdgeInterfaceRelatedFields(
        v59,
        a3,
        v124,
        v80,
        0LL,
        0LL,
        0LL,
        a14,
        0,
        ProfileIdFromPacketInbound,
        0,
        (__int64)v38);
      v82 = a3[34];
      v129 = 0LL;
      v128 = 0LL;
      LODWORD(v38[v82].Next) = 0;
      LODWORD(v38[a3[35]].Next) = 4;
      *((_QWORD *)&v38[a3[35]].Next + 1) = v81 + 9;
      if ( *(_QWORD *)(a1 + 216) )
      {
        WfpAleQueryPeerTokenInformation(a1, &v128, &v129);
        if ( v129 )
        {
          v150 = v129 + 104;
          v149 = *(_DWORD *)(v129 + 48);
          LODWORD(v38[a3[9]].Next) = 16;
          *((_QWORD *)&v38[a3[9]].Next + 1) = &v149;
        }
        if ( v128 )
        {
          v152 = v128 + 104;
          v151 = *(_DWORD *)(v128 + 48);
          LODWORD(v38[a3[10]].Next) = 16;
          *((_QWORD *)&v38[a3[10]].Next + 1) = &v151;
        }
      }
      if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
      {
        LODWORD(v38[a3[17]].Next) = 3;
        *((_DWORD *)&v38[a3[17]].Next + 2) = *(_DWORD *)(a1 + 468);
      }
      LODWORD(v38[a3[18]].Next) = 3;
      *((_DWORD *)&v38[a3[18]].Next + 2) = *(_DWORD *)(a1 + 264);
      memset(v39, 0, 0x250uLL);
      if ( *(_DWORD *)(a1 + 640) == 1 )
        HIDWORD(v39->Next) |= 0x80000u;
      LODWORD(v39->Next) |= 0x80u;
      *((_QWORD *)&v39->Next + 1) = &v134;
      v83 = (__int64 *)(&v39[6].Next + 1);
      LODWORD(v39->Next) |= 0x20u;
      v39[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 440) + 32LL);
      LODWORD(v39->Next) |= 4u;
      *((_DWORD *)&v39[2].Next + 2) = a11;
      LODWORD(v39->Next) |= 0x400u;
      *((_DWORD *)&v39[2].Next + 3) = a12;
      LODWORD(v39->Next) |= 0x800u;
      LODWORD(v39[5].Next) = *(_DWORD *)(a1 + 572);
      v84 = *(_QWORD *)(a1 + 440);
      v144 = *(_QWORD *)(v84 + 16);
      v85 = *(unsigned __int16 *)(v84 + 10);
      v86 = v118;
      v143 = v85;
      LODWORD(v39->Next) |= 8u;
      v39[3].Next = (_SLIST_ENTRY *)&v143;
      LODWORD(v39->Next) |= 0x10u;
      *((_QWORD *)&v39[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
      LODWORD(v39->Next) |= 0x4000u;
      *((_QWORD *)&v39[6].Next + 1) = a17;
      *(_WORD *)(a1 + 384) = v86;
      KfdGetLayerCacheEpoch(v86, a1 + 376);
      v87 = *(_QWORD *)(a1 + 504);
      if ( v87 )
      {
        v88 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v89 = (char *)endpointHandleTable + v88;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v88 + 64), &v154);
        v90 = 0;
        if ( *((int *)v89 + 18) >= 0 )
        {
          v91 = v89 + 128;
          do
          {
            while ( *v91 )
              ;
            ++v90;
            v91 += 16;
          }
          while ( v90 <= *((_DWORD *)v89 + 18) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)(v87 + 496),
                *(_QWORD *)((char *)endpointHandleTable + v88 + 424),
                0LL) )
        {
          *(_QWORD *)((char *)endpointHandleTable + v88 + 424) += *(unsigned int *)endpointHandleTable;
          *(_QWORD *)(v87 + 488) = *(_QWORD *)(v87 + 496);
          WfpHashtableInsert((char *)endpointHandleTable + v88 + 384, v87 + 472);
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v88 + 384));
          v125 = v87 + 104;
          WfpAleIncrementWaitRefEx(v87 + 104, 1LL);
        }
        KeReleaseInStackQueuedSpinLock(&v154);
        v92 = *(_SLIST_ENTRY **)(v87 + 496);
        v39 = v115;
      }
      else
      {
        v92 = 0LL;
      }
      LODWORD(v39->Next) |= 0x8000u;
      v142 = v92;
      v39[7].Next = a19;
      if ( v92 )
      {
        LODWORD(v39->Next) |= 0x4000000u;
        v39[12].Next = v92;
      }
      v93 = v137;
      if ( (_DWORD)v137 )
      {
        LODWORD(v39->Next) |= 0x20000u;
        *((_DWORD *)&v39[7].Next + 2) = v93;
      }
      v94 = v138;
      if ( v138 )
      {
        LODWORD(v39->Next) |= 0x10000u;
        v39[8].Next = v94;
        *((_DWORD *)&v39[8].Next + 2) = v139;
      }
      v95 = v140;
      if ( v140 )
      {
        LODWORD(v39->Next) |= 0x800000u;
        v39[9].Next = v95;
        *((_DWORD *)&v39[9].Next + 2) = v141;
      }
      v39[17].Next = a20;
      if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v133) )
      {
        LODWORD(v39->Next) |= 2u;
        v39[2].Next = v133;
        KfdAleReleaseFlowHandleForFlow(a1);
      }
      v44 = 0LL;
      v97 = (__int64)v132;
      if ( a16 )
      {
        *v132 = 4097;
        v98 = WfpReportSysErrorAsNtStatus(v96, (int)"WfpAleClassify", -1073741790);
        v99 = v123;
        goto LABEL_170;
      }
      v99 = v123;
      v100 = KfdClassify(v120[0], v120, v39, v123, 0LL, v132);
      if ( v100 )
      {
        v102 = v100;
        v103 = "KfdClassify";
      }
      else
      {
        v101 = *v83;
        if ( *v83 && *(_BYTE *)(v101 + 73) )
        {
          if ( !*(_DWORD *)(v101 + 8) )
            v101 = *(_QWORD *)(v101 + 328);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v101 + 76), 0xFFFFFFFF) == 1 )
          {
            v104 = *(void (__fastcall **)(__int64, _QWORD))(v101 + 24);
            *(_BYTE *)(v101 + 73) = 0;
            v104(v101, 0LL);
          }
          v98 = WfpReportSysErrorAsNtStatus(v101, (int)"WfpAleClassify", 259);
          v39 = v115;
LABEL_170:
          v44 = v98;
          if ( v98 && (_DWORD)v98 != 259 )
          {
            WfpShimIndicateDiscardGeneral(v120[0], (int)v120, (int)v39, v99, 0, v97);
LABEL_178:
            if ( v44 )
            {
              v43 = WfpReportError(v44, "WfpAleClassify");
            }
            else
            {
              if ( (*(_DWORD *)(a1 + 168) & 0x2000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(a1 + 168), 0xFFFFEFFF);
              if ( *(_WORD *)(a1 + 40) == 2 )
              {
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                {
                  WPP_SF_S_IPV4_d_IPV4_dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    14,
                    (unsigned int)&WPP_a62706455bc2836408bb041005e6a63d_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
                    v126 + 8,
                    a5,
                    v127 + 8,
                    a10,
                    *(_DWORD *)(a1 + 24));
                }
              }
              else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                     && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                     && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_S_IPV6_d_IPV6_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  15,
                  (unsigned int)&WPP_a62706455bc2836408bb041005e6a63d_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
                  *(_QWORD *)(v126 + 8),
                  a5,
                  *(_QWORD *)(v127 + 8),
                  a10,
                  *(_DWORD *)(a1 + 24));
              }
              v43 = *(unsigned int *)(a1 + 32);
              if ( (v43 & 0x40) == 0 )
                _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
            }
            goto LABEL_31;
          }
LABEL_173:
          if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
          {
            if ( v99 )
              v105 = *(_QWORD *)(v99 + 248) & 0x7FFFFFFFFFFFFFFFLL;
            else
              v105 = *((_QWORD *)&v39[31].Next + 1);
            IndicateAleSuccessAudit(v120[0], (unsigned int)v120, (_DWORD)v39, *(_QWORD *)(v97 + 16), v105);
          }
          goto LABEL_178;
        }
        if ( *(_DWORD *)v97 != 4097 )
          goto LABEL_173;
        v102 = -1073741790;
        v103 = "WfpAleClassify";
      }
      v98 = WfpReportSysErrorAsNtStatus(v101, (int)v103, v102);
      goto LABEL_170;
    }
    if ( !v24 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v58 + 12);
      goto LABEL_128;
    }
    v60 = *(_DWORD *)(v24 + 272);
    v59 = 0LL;
    v61 = 0;
    v116 = 0;
    v62 = 0;
    v119 = 0;
    if ( !v60 )
      goto LABEL_122;
    ThreadObjectCompartmentId = **v58;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL);
    v64 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01B0608);
    if ( !KeTestSpinLock(&qword_1C01B0600) )
    {
      _InterlockedDecrement(dword_1C01B0608);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B0600, &LockHandle);
      _InterlockedIncrement(dword_1C01B0608);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v65 = (_QWORD **)(qword_1C01B05F8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01B05F4 - 1)));
    v66 = *v65;
    if ( *v65 == v65 )
    {
LABEL_78:
      v67 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v67 = v66 - 3;
        if ( *((_DWORD *)v66 - 6) == ThreadObjectCompartmentId )
          break;
        v66 = (_QWORD *)*v66;
        if ( v66 == v65 )
          goto LABEL_78;
      }
      _InterlockedIncrement((volatile signed __int32 *)v67 + 4);
    }
    _InterlockedDecrement(dword_1C01B0608);
    KeLowerIrql(v64);
    if ( v67 )
    {
      v69 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v67 + 34);
      if ( !KeTestSpinLock(v67 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v67 + 34);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v67 + 16, &v153);
        _InterlockedIncrement((volatile signed __int32 *)v67 + 34);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v153);
      }
      v70 = (_QWORD *)v67[18];
      if ( v70 == v67 + 18 )
      {
LABEL_85:
        v71 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v71 = v70 - 21;
          if ( *((_DWORD *)v70 - 40) == v60 )
            break;
          v70 = (_QWORD *)*v70;
          if ( v70 == v67 + 18 )
            goto LABEL_85;
        }
        _InterlockedIncrement((volatile signed __int32 *)v71 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v67 + 34);
      KeLowerIrql(v69);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v67 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v67);
      if ( v71 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v71 + 12);
        v119 = 1;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v71 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v71[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v71);
      }
    }
    v72 = **v124;
    if ( !v72 )
      v72 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v68);
    v73 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01B5808);
    if ( !KeTestSpinLock(&qword_1C01B5800) )
    {
      _InterlockedDecrement(dword_1C01B5808);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B5800, &v155);
      _InterlockedIncrement(dword_1C01B5808);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v155);
    }
    v74 = (_QWORD **)(qword_1C01B57F8 + 16LL * (v72 & (unsigned int)(dword_1C01B57F4 - 1)));
    v75 = *v74;
    if ( *v74 == v74 )
    {
LABEL_98:
      v76 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v76 = v75 - 3;
        if ( *((_DWORD *)v75 - 6) == v72 )
          break;
        v75 = (_QWORD *)*v75;
        if ( v75 == v74 )
          goto LABEL_98;
      }
      _InterlockedIncrement((volatile signed __int32 *)v76 + 4);
    }
    _InterlockedDecrement(dword_1C01B5808);
    KeLowerIrql(v73);
    if ( !v76 )
      goto LABEL_115;
    v77 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v76 + 34);
    if ( !KeTestSpinLock(v76 + 16) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v76 + 34);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v76 + 16, &v157);
      _InterlockedIncrement((volatile signed __int32 *)v76 + 34);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v157);
    }
    v78 = (_QWORD *)v76[18];
    if ( v78 == v76 + 18 )
    {
LABEL_105:
      v79 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v79 = (volatile signed __int32 *)(v78 - 21);
        if ( *((_DWORD *)v78 - 40) == v60 )
          break;
        v78 = (_QWORD *)*v78;
        if ( v78 == v76 + 18 )
          goto LABEL_105;
      }
      _InterlockedIncrement(v79 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v76 + 34);
    KeLowerIrql(v77);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v76 + 4, 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v76);
    if ( v79 )
    {
      v59 = *((unsigned int *)v79 + 12);
      v62 = 1;
      v117 = 1;
      v116 = v59;
      if ( _InterlockedExchangeAdd(v79 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v79 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v79);
        v59 = v116;
        v62 = v117;
      }
    }
    else
    {
LABEL_115:
      v59 = v116;
      v62 = v116;
    }
    v61 = v119;
    if ( v119 )
    {
      if ( !v62 )
      {
        v39 = v115;
        v38 = ListEntry;
        goto LABEL_123;
      }
    }
    else if ( v62 )
    {
      v39 = v115;
      ProfileIdFromPacketInbound = v59;
      v38 = ListEntry;
      goto LABEL_124;
    }
    v39 = v115;
    v38 = ListEntry;
    if ( ProfileIdFromPacketInbound >= (unsigned int)v59 )
LABEL_122:
      ProfileIdFromPacketInbound = v59;
LABEL_123:
    if ( v61 )
    {
LABEL_126:
      v26 = v125;
      v24 = v123;
      goto LABEL_128;
    }
LABEL_124:
    if ( !v62 )
      ProfileIdFromPacketInbound = *((_DWORD *)v124 + 12);
    goto LABEL_126;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v115) )
    {
      v39 = v115;
      v38 = ListEntry;
      goto LABEL_40;
    }
    v41 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v41 >= *(_DWORD *)gIncomingValuesLookasideList )
      v41 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v42 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v41);
    if ( !*(_BYTE *)(v42 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v41));
    ++*(_DWORD *)(v42 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v42) < *(_WORD *)(v42 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v42, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v42 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v42 + 56))(ListEntry, v42);
    }
  }
  v113 = 0;
  v115 = 0LL;
  ListEntry = 0LL;
  if ( v112 )
    WfpLowerIrqlFromDispatchLevel(v37);
  v43 = WfpReportSysErrorAsNtStatus(v40, (int)"WfpAlepAuthorizeAccept", -1073741670);
  v44 = v43;
LABEL_31:
  if ( v131 )
    v43 = WfpPoolFree(&v131);
  if ( v26 )
    v43 = WfpAleDecrementWaitRef(v26 + 104);
  if ( v113 )
  {
    LODWORD(v43) = HIDWORD(KeGetPcr()[1].LockArray);
    v45 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v43);
    if ( ListEntry == v45[3] )
    {
      *((_BYTE *)v45 + 32) = 0;
    }
    else
    {
      v106 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v106 >= *(_DWORD *)gMetadataLookasideList )
        v106 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v107 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v106);
      if ( !*(_BYTE *)(v107 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v106));
      ++*(_DWORD *)(v107 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v107) < *(_WORD *)(v107 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v107, v115);
      }
      else
      {
        ++*(_DWORD *)(v107 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v107 + 56))(v115, v107);
      }
      v108 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v108 >= *(_DWORD *)gIncomingValuesLookasideList )
        v108 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v109 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v108);
      if ( !*(_BYTE *)(v109 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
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
    }
    if ( v112 )
      WfpLowerIrqlFromDispatchLevel(v111);
  }
  if ( v44 )
    WfpReportError(v44, "WfpAlepAuthorizeAccept");
  return v44;
}
