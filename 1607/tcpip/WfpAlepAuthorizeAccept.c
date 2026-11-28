/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C008A610
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0089880 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001E894 (WfpGetProfileIdFromPacketInbound.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0032180 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C013CB08 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C013CB50 (WfpRaiseIrqlToDispatchLevel.c)
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C014326C (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0145A94 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0145B70 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014E1D0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _SLIST_ENTRY *a5,
        __int16 a6,
        char a7,
        __int64 a8,
        __int64 a9,
        _SLIST_ENTRY *a10,
        __int16 a11,
        int a12,
        int a13,
        int **a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        _SLIST_ENTRY *a20,
        _SLIST_ENTRY *a21,
        char a22,
        char a23,
        char a24,
        _DWORD *a25)
{
  __int64 v25; // rdi
  __int64 v27; // r12
  __int64 v29; // r13
  _QWORD *v30; // rax
  PVOID v31; // rdx
  _QWORD *v32; // rcx
  _QWORD *v33; // rbx
  __int64 CurrentIrql; // rax
  unsigned __int8 v35; // si
  _SLIST_ENTRY *v36; // rsi
  PSLIST_ENTRY v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rcx
  void *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  unsigned int ProfileIdFromPacketInbound; // r13d
  __int64 v48; // rcx
  int v49; // edi
  int v50; // eax
  int v51; // edx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v53; // r12
  _QWORD **v54; // rcx
  _QWORD *v55; // rax
  _QWORD *v56; // rsi
  KIRQL v57; // r12
  _QWORD *v58; // rax
  _QWORD *v59; // rbx
  bool v60; // cc
  int v61; // ebx
  KIRQL v62; // r12
  _QWORD **v63; // rcx
  _QWORD *v64; // rax
  _QWORD *v65; // rsi
  KIRQL v66; // r12
  _QWORD *v67; // rax
  volatile signed __int32 *v68; // rbx
  __int64 v69; // r9
  __int64 v70; // rax
  __int64 *v71; // r15
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rdi
  __int64 v75; // rsi
  char *v76; // rbx
  int v77; // edx
  _DWORD *v78; // rcx
  _SLIST_ENTRY *v79; // rcx
  int v80; // eax
  _SLIST_ENTRY *v81; // rax
  _SLIST_ENTRY *v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rdi
  __int64 v85; // rsi
  int v86; // eax
  __int64 v87; // rax
  char v88; // bl
  PSLIST_ENTRY *v89; // rcx
  int v91; // r8d
  const char *v92; // rdx
  __int64 v93; // rax
  __int64 v94; // rax
  const void *v95; // rbx
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rbx
  void (__fastcall *v100)(__int64, _QWORD); // rax
  __int64 v101; // rax
  __int64 v102; // rax
  __int64 v103; // rbx
  __int64 v104; // rax
  __int64 v105; // rbx
  char v106; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v107; // [rsp+61h] [rbp-9Fh]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  PSLIST_ENTRY v109; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v110; // [rsp+78h] [rbp-88h]
  unsigned int v111; // [rsp+7Ch] [rbp-84h]
  int v112; // [rsp+80h] [rbp-80h]
  int **v113; // [rsp+88h] [rbp-78h]
  __int64 v114; // [rsp+90h] [rbp-70h]
  int v115; // [rsp+98h] [rbp-68h]
  _QWORD v116[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v117; // [rsp+B0h] [rbp-50h]
  __int64 v118; // [rsp+B8h] [rbp-48h] BYREF
  _SLIST_ENTRY *v119; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD *v120; // [rsp+C8h] [rbp-38h]
  __int64 v121; // [rsp+D0h] [rbp-30h]
  __int64 v122; // [rsp+D8h] [rbp-28h]
  __int64 v123; // [rsp+E0h] [rbp-20h] BYREF
  int v124; // [rsp+E8h] [rbp-18h] BYREF
  void *v125; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v126; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v127; // [rsp+100h] [rbp+0h]
  __int64 v128; // [rsp+108h] [rbp+8h]
  int v129; // [rsp+110h] [rbp+10h] BYREF
  __int64 v130; // [rsp+118h] [rbp+18h]
  int v131; // [rsp+120h] [rbp+20h] BYREF
  __int64 v132; // [rsp+128h] [rbp+28h]
  int v133; // [rsp+130h] [rbp+30h] BYREF
  __int64 v134; // [rsp+138h] [rbp+38h]
  int v135; // [rsp+140h] [rbp+40h] BYREF
  __int64 v136; // [rsp+148h] [rbp+48h]
  int v137; // [rsp+150h] [rbp+50h] BYREF
  __int64 v138; // [rsp+158h] [rbp+58h]
  _QWORD v139[6]; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v140; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v141; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v143; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1F8h] [rbp+F8h] BYREF
  _BYTE Source2[80]; // [rsp+210h] [rbp+110h] BYREF
  __int16 v146; // [rsp+2E8h] [rbp+1E8h]
  __int16 v147; // [rsp+310h] [rbp+210h]

  v25 = (__int64)a14;
  v27 = a19;
  v122 = a9;
  v120 = a25;
  v29 = 0LL;
  v110 = a2;
  v125 = 0LL;
  memset((char *)v116 + 4, 0, 12);
  v106 = 0;
  v121 = a4;
  v113 = a14;
  v114 = a19;
  v117 = 0LL;
  v124 = 0;
  LOWORD(v116[0]) = 0;
  memset(v139, 0, sizeof(v139));
  v119 = 0LL;
  v30 = (_QWORD *)WfpNblInfoGet(a19);
  v31 = MmBadPointer;
  if ( !v30 || (v32 = MmBadPointer, v30 == MmBadPointer) )
  {
    v32 = MmBadPointer;
    v33 = 0LL;
    if ( v30 == MmBadPointer )
      v33 = MmBadPointer;
  }
  else
  {
    v33 = (_QWORD *)v30[1];
  }
  if ( a19 && v33 && v33 != v32 )
  {
    memset(Source2, 0, sizeof(Source2));
    v94 = v33[39];
    if ( v94 )
    {
      v33[39] = 0LL;
      v29 = v94;
      _InterlockedDecrement(&gAleASyncCount);
      v117 = v94;
    }
    v95 = v33 + 22;
    if ( RtlCompareMemory(v95, Source2, 0x50uLL) != 80 )
    {
      v96 = a1 + 136;
      if ( v29 )
        v96 = v29 + 136;
      WfpAleTransferAleIpsecContext(v95, v96);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(v32, v31);
    v35 = CurrentIrql;
    v107 = CurrentIrql;
    v106 = 1;
  }
  else
  {
    v35 = v107;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v36 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v37 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v36;
    v109 = v37;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
    goto LABEL_10;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    ListEntry = 0LL;
    v109 = 0LL;
  }
  else
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v109) )
    {
      v37 = v109;
      v36 = ListEntry;
LABEL_10:
      memset(v36, 0, 0x220uLL);
      v38 = *(_QWORD *)(a1 + 440);
      LOWORD(v116[0]) = v110;
      HIDWORD(v116[0]) = *a3;
      v116[1] = v36;
      v130 = *(_QWORD *)(v38 + 16);
      v129 = *(unsigned __int16 *)(v38 + 10);
      LODWORD(v36[a3[1]].Next) = 12;
      *((_QWORD *)&v36[a3[1]].Next + 1) = &v129;
      v39 = *(_QWORD *)(a1 + 448);
      v132 = v39 + 104;
      v131 = *(_DWORD *)(v39 + 48);
      LODWORD(v36[a3[2]].Next) = 16;
      *((_QWORD *)&v36[a3[2]].Next + 1) = &v131;
      v40 = *(void **)(*(_QWORD *)(a1 + 448) + 160LL);
      if ( !v40 )
        v40 = &gAleNullSid;
      LODWORD(v36[a3[37]].Next) = 13;
      *((_QWORD *)&v36[a3[37]].Next + 1) = v40;
      v41 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 96LL);
      if ( v41 )
      {
        v87 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 32LL), &v124);
        v84 = v87;
        if ( v87 )
          goto LABEL_147;
        v25 = (__int64)v113;
      }
      LODWORD(v36[a3[38]].Next) = 12;
      *((_QWORD *)&v36[a3[38]].Next + 1) = &v124;
      v36[a3[3]] = *a5;
      v36[a3[7]] = *a10;
      v127 = 0LL;
      v128 = 0LL;
      v42 = v29;
      if ( !v29 )
        v42 = a1;
      LOBYTE(v127) = 0;
      v126 = v42;
      LODWORD(v36[a3[6]].Next) = 1;
      *((_BYTE *)&v36[a3[6]].Next + 8) = *(_BYTE *)(a1 + 24);
      v43 = 0;
      LODWORD(v36[a3[16]].Next) = 3;
      if ( v29 )
        v44 = v29 + 136;
      else
        v44 = a1 + 136;
      if ( v44 )
      {
        if ( v29 )
          v45 = v29 + 136;
        else
          v45 = a1 + 136;
        if ( (*(_DWORD *)(v45 + 32) & 1) != 0 )
          v43 = 2;
        if ( v29 )
          v46 = v29 + 136;
        else
          v46 = a1 + 136;
        if ( (*(_DWORD *)(v46 + 32) & 0x800) != 0 )
          v43 |= 0x10000u;
      }
      if ( a16 )
        v43 |= 1u;
      if ( a22 )
        v43 |= 0x400000u;
      if ( a23 )
        v43 |= 0x800000u;
      if ( a24 )
        v43 |= 0x1000000u;
      ProfileIdFromPacketInbound = 0;
      *((_DWORD *)&v36[a3[16]].Next + 2) = v43;
      v146 = __ROR2__(a6, 8);
      LODWORD(v36[a3[5]].Next) = 2;
      *((_WORD *)&v36[a3[5]].Next + 4) = v146;
      v147 = __ROR2__(a11, 8);
      LODWORD(v36[a3[8]].Next) = 2;
      *((_WORD *)&v36[a3[8]].Next + 4) = v147;
      LODWORD(v36[a3[4]].Next) = 1;
      *((_BYTE *)&v36[a3[4]].Next + 8) = a7;
      LODWORD(v36[a3[12]].Next) = 4;
      *((_QWORD *)&v36[a3[12]].Next + 1) = a8 + 16;
      LODWORD(v36[a3[13]].Next) = 3;
      *((_DWORD *)&v36[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 40) + 20LL);
      LODWORD(v36[a3[14]].Next) = 3;
      *((_DWORD *)&v36[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a8 + 40) + 24LL);
      LODWORD(v36[a3[19]].Next) = 3;
      v48 = 2LL * a3[19];
      *((_DWORD *)&v36[a3[19]].Next + 2) = *(_DWORD *)(a8 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v25 + 40) + 20LL) == 131 )
      {
        if ( a19 )
          ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)v25, a8, a19);
LABEL_87:
        AlepFillEdgeInterfaceRelatedFields(
          v48,
          a3,
          (int **)v25,
          v27,
          0LL,
          0LL,
          0LL,
          a15,
          0,
          ProfileIdFromPacketInbound,
          0,
          (__int64)v36);
        v70 = a3[34];
        v123 = 0LL;
        v118 = 0LL;
        LODWORD(v36[v70].Next) = 0;
        LODWORD(v36[a3[35]].Next) = 4;
        *((_QWORD *)&v36[a3[35]].Next + 1) = v25 + 72;
        if ( *(_QWORD *)(a1 + 216) )
        {
          WfpAleQueryPeerTokenInformation(a1, &v118, &v123, v69);
          if ( v123 )
          {
            v134 = v123 + 104;
            v133 = *(_DWORD *)(v123 + 48);
            LODWORD(v36[a3[9]].Next) = 16;
            *((_QWORD *)&v36[a3[9]].Next + 1) = &v133;
          }
          if ( v118 )
          {
            v136 = v118 + 104;
            v135 = *(_DWORD *)(v118 + 48);
            LODWORD(v36[a3[10]].Next) = 16;
            *((_QWORD *)&v36[a3[10]].Next + 1) = &v135;
          }
        }
        if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
        {
          LODWORD(v36[a3[17]].Next) = 3;
          *((_DWORD *)&v36[a3[17]].Next + 2) = *(_DWORD *)(a1 + 468);
        }
        LODWORD(v36[a3[18]].Next) = 3;
        *((_DWORD *)&v36[a3[18]].Next + 2) = *(_DWORD *)(a1 + 264);
        memset(v37, 0, 0x250uLL);
        if ( *(_DWORD *)(a1 + 640) == 1 )
          HIDWORD(v37->Next) |= 0x80000u;
        LODWORD(v37->Next) |= 0x80u;
        *((_QWORD *)&v37->Next + 1) = &v126;
        v71 = (__int64 *)(&v37[6].Next + 1);
        LODWORD(v37->Next) |= 0x20u;
        v37[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 440) + 32LL);
        LODWORD(v37->Next) |= 4u;
        *((_DWORD *)&v37[2].Next + 2) = a12;
        LODWORD(v37->Next) |= 0x400u;
        *((_DWORD *)&v37[2].Next + 3) = a13;
        LODWORD(v37->Next) |= 0x800u;
        LODWORD(v37[5].Next) = *(_DWORD *)(a1 + 572);
        v72 = *(_QWORD *)(a1 + 440);
        v138 = *(_QWORD *)(v72 + 16);
        v137 = *(unsigned __int16 *)(v72 + 10);
        LODWORD(v37->Next) |= 8u;
        v37[3].Next = (_SLIST_ENTRY *)&v137;
        LODWORD(v37->Next) |= 0x10u;
        *((_QWORD *)&v37[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
        LODWORD(v37->Next) |= 0x4000u;
        *((_QWORD *)&v37[6].Next + 1) = a18;
        v73 = v110;
        *(_WORD *)(a1 + 384) = v110;
        KfdGetLayerCacheEpoch(v73, a1 + 376);
        v74 = *(_QWORD *)(a1 + 504);
        if ( v74 )
        {
          v75 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
          v76 = (char *)endpointHandleTable + v75;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v75 + 64), &LockHandle);
          v77 = 0;
          if ( *((int *)v76 + 18) >= 0 )
          {
            v78 = v76 + 128;
            do
            {
              while ( *v78 )
                ;
              ++v77;
              v78 += 16;
            }
            while ( v77 <= *((_DWORD *)v76 + 18) );
          }
          if ( !_InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v74 + 496),
                  *(_QWORD *)((char *)endpointHandleTable + v75 + 424),
                  0LL) )
          {
            *(_QWORD *)((char *)endpointHandleTable + v75 + 424) += *(unsigned int *)endpointHandleTable;
            *(_QWORD *)(v74 + 488) = *(_QWORD *)(v74 + 496);
            WfpHashtableInsert(
              (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v75 + 384),
              (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v74 + 472));
            WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v75 + 384));
            v114 = v74 + 104;
            WfpAleIncrementWaitRefEx(v74 + 104, 1);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v79 = *(_SLIST_ENTRY **)(v74 + 496);
          v37 = v109;
        }
        else
        {
          v79 = 0LL;
        }
        LODWORD(v37->Next) |= 0x8000u;
        v139[5] = v79;
        v37[7].Next = a20;
        if ( v79 )
        {
          LODWORD(v37->Next) |= 0x4000000u;
          v37[12].Next = v79;
        }
        v80 = v139[0];
        if ( LODWORD(v139[0]) )
        {
          LODWORD(v37->Next) |= 0x20000u;
          *((_DWORD *)&v37[7].Next + 2) = v80;
        }
        v81 = (_SLIST_ENTRY *)v139[1];
        if ( v139[1] )
        {
          LODWORD(v37->Next) |= 0x10000u;
          v37[8].Next = v81;
          *((_DWORD *)&v37[8].Next + 2) = v139[2];
        }
        v82 = (_SLIST_ENTRY *)v139[3];
        if ( v139[3] )
        {
          LODWORD(v37->Next) |= 0x800000u;
          v37[9].Next = v82;
          *((_DWORD *)&v37[9].Next + 2) = v139[4];
        }
        v37[17].Next = a21;
        if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v119) )
        {
          LODWORD(v37->Next) |= 2u;
          v37[2].Next = v119;
          KfdAleReleaseFlowHandleForFlow(a1);
        }
        v84 = 0LL;
        v85 = (__int64)v120;
        if ( a17 )
        {
          *v120 = 4097;
        }
        else
        {
          v86 = KfdClassify(LOWORD(v116[0]), v116, v37, v27, 0LL, v120);
          if ( v86 )
          {
            v91 = v86;
            v92 = "KfdClassify";
            goto LABEL_142;
          }
          v83 = *v71;
          if ( *v71 && *(_BYTE *)(v83 + 73) )
          {
            if ( !*(_DWORD *)(v83 + 8) )
              v83 = *(_QWORD *)(v83 + 328);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v83 + 76), 0xFFFFFFFF) == 1 )
            {
              v100 = *(void (__fastcall **)(__int64, _QWORD))(v83 + 24);
              *(_BYTE *)(v83 + 73) = 0;
              v100(v83, 0LL);
            }
            v93 = WfpReportSysErrorAsNtStatus(v83, (int)"WfpAleClassify", 259);
            v37 = v109;
LABEL_143:
            v84 = v93;
            if ( v93 && (_DWORD)v93 != 259 )
            {
              WfpShimIndicateDiscardGeneral(LOWORD(v116[0]), (int)v116, (int)v37, v27, 0, v85);
LABEL_116:
              if ( !v84 )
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
                      (unsigned int)&WPP_17d663cb189536c6a7e75c53ee2b3c62_Traceguids,
                      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
                      **(_QWORD **)(v121 + 16),
                      v146,
                      v122,
                      v147,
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
                    (unsigned int)&WPP_17d663cb189536c6a7e75c53ee2b3c62_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
                    **(_QWORD **)(v121 + 16),
                    v146,
                    v122,
                    v147,
                    *(_DWORD *)(a1 + 24));
                }
                v87 = *(unsigned int *)(a1 + 32);
                v88 = 1;
                v29 = v117;
                if ( (v87 & 0x40) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
                goto LABEL_124;
              }
              v87 = (__int64)WfpReportError(v84, (int)"WfpAleClassify");
              v29 = v117;
LABEL_147:
              v88 = 1;
              goto LABEL_124;
            }
LABEL_115:
            if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
            {
              if ( v27 )
                v101 = *(_QWORD *)(v27 + 248) & 0x7FFFFFFFFFFFFFFFLL;
              else
                v101 = *((_QWORD *)&v37[31].Next + 1);
              IndicateAleSuccessAudit(LOWORD(v116[0]), (unsigned int)v116, (_DWORD)v37, *(_QWORD *)(v85 + 16), v101);
            }
            goto LABEL_116;
          }
          if ( *(_DWORD *)v85 != 4097 )
            goto LABEL_115;
        }
        v91 = -1073741790;
        v92 = "WfpAleClassify";
LABEL_142:
        v93 = WfpReportSysErrorAsNtStatus(v83, (int)v92, v91);
        goto LABEL_143;
      }
      if ( !a19 )
      {
LABEL_189:
        ProfileIdFromPacketInbound = *(_DWORD *)(v25 + 48);
        goto LABEL_87;
      }
      v49 = *(_DWORD *)(a19 + 272);
      v48 = 0LL;
      v50 = 0;
      v111 = 0;
      v51 = 0;
      v115 = 0;
      if ( v49 )
      {
        ThreadObjectCompartmentId = **v113;
        if ( !ThreadObjectCompartmentId )
          ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v53 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01C1540);
        if ( !KeTestSpinLock(&qword_1C01C1538) )
        {
          _InterlockedDecrement(&dword_1C01C1540);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C1538, &v140);
          _InterlockedIncrement(&dword_1C01C1540);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v140);
        }
        v54 = (_QWORD **)(qword_1C01C1530 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01C152C - 1)));
        v55 = *v54;
        if ( *v54 == v54 )
        {
LABEL_175:
          v56 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v56 = v55 - 6;
            if ( *((_DWORD *)v55 - 12) == ThreadObjectCompartmentId )
              break;
            v55 = (_QWORD *)*v55;
            if ( v55 == v54 )
              goto LABEL_175;
          }
          _InterlockedIncrement((volatile signed __int32 *)v56 + 8);
        }
        _InterlockedDecrement(&dword_1C01C1540);
        KeLowerIrql(v53);
        if ( v56 )
        {
          v57 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)v56 + 38);
          if ( !KeTestSpinLock(v56 + 18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v56 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v56 + 18, &v141);
            _InterlockedIncrement((volatile signed __int32 *)v56 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v141);
          }
          v58 = (_QWORD *)v56[20];
          if ( v58 == v56 + 20 )
          {
LABEL_176:
            v59 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v59 = v58 - 21;
              if ( *((_DWORD *)v58 - 40) == v49 )
                break;
              v58 = (_QWORD *)*v58;
              if ( v58 == v56 + 20 )
                goto LABEL_176;
            }
            _InterlockedIncrement((volatile signed __int32 *)v59 + 36);
          }
          _InterlockedDecrement((volatile signed __int32 *)v56 + 38);
          KeLowerIrql(v57);
          if ( *((int *)v56 + 8) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v56 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v56[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v56);
          if ( v59 )
          {
            v60 = *((_DWORD *)v59 + 36) <= 0;
            ProfileIdFromPacketInbound = *((_DWORD *)v59 + 12);
            v115 = 1;
            if ( v60 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v59 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v59[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v59);
          }
        }
        v61 = **v113;
        if ( !v61 )
          v61 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v62 = KfRaiseIrql(2u);
        _InterlockedIncrement(dword_1C01C6780);
        if ( !KeTestSpinLock(&qword_1C01C6778) )
        {
          _InterlockedDecrement(dword_1C01C6780);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C6778, &v142);
          _InterlockedIncrement(dword_1C01C6780);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
        }
        v63 = (_QWORD **)(qword_1C01C6770 + 16LL * (v61 & (unsigned int)(dword_1C01C676C - 1)));
        v64 = *v63;
        if ( *v63 == v63 )
        {
LABEL_180:
          v65 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v65 = v64 - 6;
            if ( *((_DWORD *)v64 - 12) == v61 )
              break;
            v64 = (_QWORD *)*v64;
            if ( v64 == v63 )
              goto LABEL_180;
          }
          _InterlockedIncrement((volatile signed __int32 *)v65 + 8);
        }
        _InterlockedDecrement(dword_1C01C6780);
        KeLowerIrql(v62);
        if ( !v65 )
          goto LABEL_184;
        v66 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v65 + 38);
        if ( !KeTestSpinLock(v65 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v65 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v65 + 18, &v143);
          _InterlockedIncrement((volatile signed __int32 *)v65 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
        }
        v67 = (_QWORD *)v65[20];
        if ( v67 == v65 + 20 )
        {
LABEL_181:
          v68 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v68 = (volatile signed __int32 *)(v67 - 21);
            if ( *((_DWORD *)v67 - 40) == v49 )
              break;
            v67 = (_QWORD *)*v67;
            if ( v67 == v65 + 20 )
              goto LABEL_181;
          }
          _InterlockedIncrement(v68 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v65 + 38);
        KeLowerIrql(v66);
        if ( *((int *)v65 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v65 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v65[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v65);
        if ( v68 )
        {
          v60 = *((_DWORD *)v68 + 36) <= 0;
          v51 = 1;
          v48 = *((unsigned int *)v68 + 12);
          v112 = 1;
          v111 = v48;
          if ( v60 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v68 + 36, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(*((PIO_WORKITEM *)v68 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v68);
            v48 = v111;
            v51 = v112;
          }
        }
        else
        {
LABEL_184:
          v48 = v111;
          v51 = v111;
        }
        v50 = v115;
        if ( v115 )
        {
          if ( !v51 )
          {
            v37 = v109;
            v36 = ListEntry;
            v27 = v114;
LABEL_85:
            if ( v50 )
            {
              v25 = (__int64)v113;
              goto LABEL_87;
            }
LABEL_188:
            v25 = (__int64)v113;
            if ( v51 )
              goto LABEL_87;
            goto LABEL_189;
          }
        }
        else if ( v51 )
        {
          v37 = v109;
          ProfileIdFromPacketInbound = v48;
          v36 = ListEntry;
          v27 = v114;
          goto LABEL_188;
        }
        v37 = v109;
        v36 = ListEntry;
        v27 = v114;
        if ( ProfileIdFromPacketInbound < (unsigned int)v48 )
          goto LABEL_85;
      }
      ProfileIdFromPacketInbound = v48;
      goto LABEL_85;
    }
    v98 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v98 >= *(_DWORD *)gIncomingValuesLookasideList )
      v98 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v99 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v98);
    if ( !*(_BYTE *)(v99 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v98));
    ++*(_DWORD *)(v99 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v99) < *(_WORD *)(v99 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v99, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v99 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v99 + 56))(ListEntry, v99);
    }
    ListEntry = 0LL;
    v109 = 0LL;
  }
  v88 = 0;
  if ( v106 )
    WfpLowerIrqlFromDispatchLevel(v35);
  v87 = WfpReportSysErrorAsNtStatus(v97, (int)"WfpAlepAuthorizeAccept", -1073741670);
  v84 = v87;
LABEL_124:
  if ( v125 )
    v87 = WfpPoolFree(&v125);
  if ( v29 )
    v87 = WfpAleDecrementWaitRef(v29 + 104);
  if ( v88 )
  {
    LODWORD(v87) = HIDWORD(KeGetPcr()[1].LockArray);
    v89 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v87);
    if ( ListEntry == v89[3] )
    {
      *((_BYTE *)v89 + 32) = 0;
    }
    else
    {
      v102 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v102 >= *(_DWORD *)gMetadataLookasideList )
        v102 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v103 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v102);
      if ( !*(_BYTE *)(v103 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v102));
      ++*(_DWORD *)(v103 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v103) < *(_WORD *)(v103 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v103, v109);
      }
      else
      {
        ++*(_DWORD *)(v103 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v103 + 56))(v109, v103);
      }
      v104 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v104 >= *(_DWORD *)gIncomingValuesLookasideList )
        v104 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v105 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v104);
      if ( !*(_BYTE *)(v105 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v104));
      ++*(_DWORD *)(v105 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v105) < *(_WORD *)(v105 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v105, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v105 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v105 + 56))(ListEntry, v105);
      }
    }
    if ( v106 )
      WfpLowerIrqlFromDispatchLevel(v107);
  }
  if ( v84 )
    WfpReportError(v84, (int)"WfpAlepAuthorizeAccept");
  return v84;
}
