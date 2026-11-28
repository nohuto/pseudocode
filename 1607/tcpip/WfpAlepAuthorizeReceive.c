/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C0032770
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C00337EC (WfpAleAuthorizeReceive.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001E894 (WfpGetProfileIdFromPacketInbound.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0032180 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IndicateDropAudit @ 0x1C00346F8 (IndicateDropAudit.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C00839EC (SetEndpointLocalOnlyFiltering.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C013CB08 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C013CB50 (WfpRaiseIrqlToDispatchLevel.c)
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C013FF78 (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C014326C (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C0148AB8 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C0148B34 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014E1D0 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014E75C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014F884 (WfpAleDereferencePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C014FC84 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sD @ 0x1C015762C (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C01576A4 (WPP_SF_sd_ea_1C01576A4.c)
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        int **a6,
        __int64 a7,
        _SLIST_ENTRY *a8,
        __int16 a9,
        char a10,
        char a11,
        __int64 a12,
        _SLIST_ENTRY *a13,
        __int16 a14,
        _QWORD *a15,
        __int64 a16,
        char a17,
        char a18,
        int a19,
        int a20,
        int a21,
        int a22,
        __int64 a23,
        int a24,
        __int64 a25,
        __int64 a26,
        _QWORD *a27,
        char a28,
        char a29,
        char a30,
        __int64 a31,
        _QWORD *a32,
        __int64 a33)
{
  _QWORD *v33; // rbx
  __int64 v34; // rsi
  __int64 v35; // r15
  __int64 v36; // r13
  __int64 v39; // rdi
  _QWORD *v40; // rax
  __int64 v41; // rcx
  _QWORD *v42; // rax
  _QWORD *v43; // rdx
  __int16 v44; // cx
  __int64 CurrentIrql; // rax
  _SLIST_ENTRY *v46; // rbx
  PSLIST_ENTRY v47; // rdi
  __int64 v48; // rcx
  __int64 v49; // rcx
  void *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  int v53; // edx
  _SLIST_ENTRY *v54; // rax
  int v55; // ecx
  __int16 v56; // cx
  __int64 v57; // r8
  int **v58; // r9
  unsigned int ProfileIdFromPacketInbound; // r12d
  __int64 v60; // rdx
  __int64 v61; // rcx
  int v62; // r15d
  int v63; // eax
  int v64; // edx
  int ThreadObjectCompartmentId; // edi
  KIRQL v66; // si
  _QWORD **v67; // rcx
  _QWORD *v68; // rax
  _QWORD *v69; // rbx
  KIRQL v70; // si
  _QWORD *v71; // rax
  _QWORD *v72; // rdi
  bool v73; // cc
  int v74; // ebx
  KIRQL v75; // si
  _QWORD **v76; // rcx
  _QWORD *v77; // rax
  _QWORD *v78; // rdi
  KIRQL v79; // si
  _QWORD *v80; // rax
  volatile signed __int32 *v81; // rbx
  __int64 v82; // r9
  int **v83; // rsi
  __int64 v84; // r9
  int v85; // r12d
  bool v86; // zf
  __int64 *v87; // r14
  int v88; // eax
  __int64 v89; // rcx
  _QWORD *v90; // rcx
  __int64 v91; // rax
  int v92; // r8d
  PSLIST_ENTRY v93; // rbx
  __int64 inserted; // rsi
  __int64 v95; // rdi
  unsigned int v96; // eax
  __int64 v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // r14
  TraceLoggingHProvider v100; // rcx
  unsigned __int16 v101; // di
  unsigned __int16 v102; // r14
  int v103; // r15d
  __int64 v104; // rax
  volatile signed __int32 *v105; // rdx
  __int64 v106; // r8
  __int64 v107; // r9
  char v108; // bl
  unsigned __int8 v109; // r14
  __int64 v110; // rcx
  __int64 v111; // rax
  PSLIST_ENTRY *v112; // rcx
  _QWORD *v114; // r9
  unsigned int v115; // eax
  __int16 v116; // r14
  int v117; // ecx
  __int64 v118; // rbx
  int *v119; // rcx
  char v120; // al
  const void *v121; // rdx
  const void *v122; // rcx
  __int16 v123; // ax
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rbx
  int v127; // ecx
  __int64 v128; // rax
  void (__fastcall *v129)(__int64, _QWORD); // rax
  __int64 v130; // rax
  _OWORD *v131; // rcx
  _OWORD *v132; // rax
  __int64 v133; // rdx
  __int128 v134; // xmm0
  __int128 v135; // xmm1
  __int128 v136; // xmm0
  __int128 v137; // xmm1
  __int128 v138; // xmm0
  __int128 v139; // xmm1
  __int128 v140; // xmm0
  __int128 v141; // xmm1
  __int128 v142; // xmm1
  __int64 v143; // r9
  __int128 v144; // xmm0
  __int128 v145; // xmm1
  __int128 v146; // xmm0
  unsigned int v147; // eax
  __int64 v148; // rcx
  __int64 v149; // rax
  int v150; // r8d
  int v151; // edx
  __int64 v152; // rax
  __int64 v153; // rbx
  __int64 v154; // rax
  __int64 v155; // rbx
  int v156; // [rsp+20h] [rbp-120h]
  unsigned __int8 v157; // [rsp+C0h] [rbp-80h]
  char v158; // [rsp+C1h] [rbp-7Fh]
  char v159; // [rsp+C2h] [rbp-7Eh]
  __int16 v160; // [rsp+C4h] [rbp-7Ch]
  PSLIST_ENTRY v163; // [rsp+D8h] [rbp-68h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+E0h] [rbp-60h] BYREF
  unsigned int v165; // [rsp+E8h] [rbp-58h]
  int v166; // [rsp+ECh] [rbp-54h]
  __int64 v167; // [rsp+F0h] [rbp-50h]
  int **v168; // [rsp+F8h] [rbp-48h]
  __int64 v169; // [rsp+100h] [rbp-40h]
  __int64 v170; // [rsp+108h] [rbp-38h]
  _QWORD v171[2]; // [rsp+110h] [rbp-30h] BYREF
  __int64 v172; // [rsp+120h] [rbp-20h]
  int v173; // [rsp+128h] [rbp-18h]
  unsigned int v174; // [rsp+12Ch] [rbp-14h]
  int v175; // [rsp+130h] [rbp-10h]
  int v176; // [rsp+134h] [rbp-Ch] BYREF
  __int64 v177; // [rsp+138h] [rbp-8h]
  __int64 v178; // [rsp+140h] [rbp+0h]
  __int64 v179; // [rsp+148h] [rbp+8h]
  _QWORD *v180; // [rsp+150h] [rbp+10h]
  int v181; // [rsp+158h] [rbp+18h] BYREF
  __int64 v182; // [rsp+160h] [rbp+20h] BYREF
  _SLIST_ENTRY *v183; // [rsp+168h] [rbp+28h] BYREF
  __int64 v184; // [rsp+170h] [rbp+30h]
  _QWORD *v185; // [rsp+178h] [rbp+38h]
  __int64 v186; // [rsp+180h] [rbp+40h] BYREF
  __int64 v187; // [rsp+188h] [rbp+48h]
  __int64 v188; // [rsp+190h] [rbp+50h] BYREF
  __int128 v189; // [rsp+198h] [rbp+58h] BYREF
  int v190; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v191; // [rsp+1B0h] [rbp+70h] BYREF
  _QWORD v192[3]; // [rsp+1B8h] [rbp+78h] BYREF
  int v193; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v194; // [rsp+1D8h] [rbp+98h]
  int v195; // [rsp+1E0h] [rbp+A0h] BYREF
  __int64 v196; // [rsp+1E8h] [rbp+A8h]
  int v197; // [rsp+1F0h] [rbp+B0h] BYREF
  __int64 v198; // [rsp+1F8h] [rbp+B8h]
  int v199; // [rsp+200h] [rbp+C0h] BYREF
  __int64 v200; // [rsp+208h] [rbp+C8h]
  int v201; // [rsp+210h] [rbp+D0h] BYREF
  __int64 v202; // [rsp+218h] [rbp+D8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+220h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v204; // [rsp+238h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v205; // [rsp+250h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v206; // [rsp+268h] [rbp+128h] BYREF
  int v207; // [rsp+280h] [rbp+140h] BYREF
  __int64 v208; // [rsp+288h] [rbp+148h]
  __int64 v209; // [rsp+290h] [rbp+150h]
  _BYTE Source2[80]; // [rsp+2B0h] [rbp+170h] BYREF
  _OWORD v211[37]; // [rsp+300h] [rbp+1C0h] BYREF
  char v212; // [rsp+550h] [rbp+410h] BYREF
  __int64 v213; // [rsp+551h] [rbp+411h]
  int v214; // [rsp+559h] [rbp+419h]
  __int16 v215; // [rsp+55Dh] [rbp+41Dh]
  char v216; // [rsp+55Fh] [rbp+41Fh]

  v33 = 0LL;
  v34 = a23;
  v35 = a1;
  v36 = a25;
  v39 = 0LL;
  v168 = a6;
  v170 = a7;
  v179 = a12;
  v178 = a1;
  v180 = a15;
  v184 = a33;
  v172 = a31;
  v40 = a32;
  v191 = 0LL;
  memset((char *)v171 + 4, 0, 12);
  v158 = 0;
  v159 = 0;
  v41 = a23;
  *a32 = 0LL;
  v167 = v41;
  v185 = v40;
  v169 = 0LL;
  v187 = 0LL;
  v188 = 0LL;
  v182 = 0LL;
  v190 = 0;
  LOWORD(v171[0]) = 0;
  v174 = 0;
  v183 = 0LL;
  v42 = (_QWORD *)WfpNblInfoGet(v41);
  if ( !v42 || (v43 = MmBadPointer, v42 == MmBadPointer) )
  {
    v43 = MmBadPointer;
    if ( v42 == MmBadPointer )
      v33 = MmBadPointer;
  }
  else
  {
    v33 = (_QWORD *)v42[1];
  }
  if ( !v34 || !v33 || v33 == v43 )
    goto LABEL_6;
  memset(Source2, 0, sizeof(Source2));
  if ( RtlCompareMemory(v33 + 22, Source2, 0x50uLL) != 80 )
  {
    WfpAleTransferAleIpsecContext(v33 + 22, v36 + 136);
    _InterlockedDecrement(&gAleASyncCount);
  }
  if ( !v33[39] )
  {
LABEL_6:
    v44 = a9;
    goto LABEL_7;
  }
  v121 = **(const void ***)(v170 + 16);
  v122 = **(const void ***)(v33[37] + 16LL);
  if ( a4 == 2 )
  {
    if ( RtlCompareMemory(v122, v121, 4uLL) == 4 )
      goto LABEL_210;
    goto LABEL_209;
  }
  if ( RtlCompareMemory(v122, v121, 0x10uLL) != 16 )
LABEL_209:
    v170 = v33[37];
LABEL_210:
  v123 = *((_WORD *)v33 + 152);
  v39 = v33[39];
  v44 = a9;
  v169 = v39;
  if ( a9 != v123 )
    v44 = v123;
  v187 = v33[37];
  v33[37] = 0LL;
  v33[39] = 0LL;
  _InterlockedDecrement(&gAleASyncCount);
LABEL_7:
  v160 = v44;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v157 = CurrentIrql;
    v158 = 1;
  }
  else
  {
    v157 = 0;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v46 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v47 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v46;
    v163 = v47;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
    goto LABEL_11;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v163) )
    {
      v47 = v163;
      v46 = ListEntry;
LABEL_11:
      memset(v46, 0, 0x220uLL);
      memset(v47, 0, 0x250uLL);
      v48 = *(_QWORD *)(v35 + 440);
      HIDWORD(v171[0]) = *a3;
      LOWORD(v171[0]) = a2;
      v171[1] = v46;
      v194 = *(_QWORD *)(v48 + 16);
      v193 = *(unsigned __int16 *)(v48 + 10);
      LODWORD(v46[a3[1]].Next) = 12;
      *((_QWORD *)&v46[a3[1]].Next + 1) = &v193;
      v49 = *(_QWORD *)(v35 + 448);
      v196 = v49 + 104;
      v195 = *(_DWORD *)(v49 + 48);
      LODWORD(v46[a3[2]].Next) = 16;
      *((_QWORD *)&v46[a3[2]].Next + 1) = &v195;
      v50 = *(void **)(*(_QWORD *)(v35 + 448) + 160LL);
      if ( !v50 )
        v50 = &gAleNullSid;
      LODWORD(v46[a3[37]].Next) = 13;
      *((_QWORD *)&v46[a3[37]].Next + 1) = v50;
      v51 = *(_QWORD *)(*(_QWORD *)(v35 + 448) + 96LL);
      if ( v51 )
      {
        inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 32LL), &v190);
        if ( inserted )
        {
LABEL_121:
          v39 = v169;
          v108 = 1;
          v109 = v157;
          goto LABEL_122;
        }
        v34 = v167;
      }
      v52 = a3[38];
      v53 = 0;
      v175 = 2;
      LODWORD(v46[v52].Next) = 12;
      *((_QWORD *)&v46[a3[38]].Next + 1) = &v190;
      v54 = a13;
      v46[a3[3]] = *a8;
      v46[a3[7]] = *v54;
      v55 = a5;
      LODWORD(v46[a3[6]].Next) = 1;
      *((_BYTE *)&v46[a3[6]].Next + 8) = a5;
      LODWORD(v46[a3[16]].Next) = 3;
      if ( v36 && v36 != -136 )
      {
        if ( (*(_DWORD *)(v36 + 168) & 1) != 0 )
          v53 = 2;
        v55 = a5;
        if ( (*(_DWORD *)(v36 + 168) & 0x800) != 0 )
          v53 |= 0x10000u;
      }
      if ( a17 )
        v53 |= 1u;
      if ( (*(_DWORD *)(v35 + 32) & 0x10) != 0 )
        v53 |= 0x10u;
      if ( a28 )
        v53 |= 0x400000u;
      if ( a29 )
        v53 |= 0x800000u;
      if ( a30 )
        v53 |= 0x1000000u;
      *((_DWORD *)&v46[a3[16]].Next + 2) = v53;
      if ( a4 == 2 )
      {
        if ( v55 != 1 )
        {
LABEL_32:
          LODWORD(v46[a3[5]].Next) = 2;
          *((_WORD *)&v46[a3[5]].Next + 4) = __ROR2__(v160, 8);
          v56 = __ROR2__(a14, 8);
          LODWORD(v46[a3[8]].Next) = 2;
          *((_WORD *)&v46[a3[8]].Next + 4) = v56;
          goto LABEL_33;
        }
      }
      else if ( v55 != 58 || a4 != 23 )
      {
        goto LABEL_32;
      }
      v114 = v180;
      LODWORD(v46[a3[5]].Next) = 2;
      *((_WORD *)&v46[a3[5]].Next + 4) = *((unsigned __int8 *)v114 + 4);
      LODWORD(v46[a3[8]].Next) = 2;
      *((_WORD *)&v46[a3[8]].Next + 4) = *((unsigned __int8 *)v114 + 5);
      LODWORD(v46[a3[34]].Next) = 2;
      *((_WORD *)&v46[a3[34]].Next + 4) = *((unsigned __int8 *)v114 + 4);
      v115 = *((unsigned __int8 *)v114 + 4);
      if ( a4 == 2 )
      {
        if ( (unsigned __int8)v115 > 0x11u || (v127 = 155905, !_bittest(&v127, v115)) )
        {
LABEL_33:
          v57 = v170;
          v58 = v168;
          LODWORD(v46[a3[4]].Next) = 1;
          *((_BYTE *)&v46[a3[4]].Next + 8) = a10;
          LODWORD(v46[a3[12]].Next) = 4;
          *((_QWORD *)&v46[a3[12]].Next + 1) = &a11;
          LODWORD(v46[a3[19]].Next) = 3;
          *((_DWORD *)&v46[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v57 + 8) + 8LL);
          LODWORD(v46[a3[13]].Next) = 3;
          *((_DWORD *)&v46[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 40LL) + 20LL);
          LODWORD(v46[a3[14]].Next) = 3;
          ProfileIdFromPacketInbound = 0;
          v60 = 2LL * a3[14];
          v61 = *(_QWORD *)(*(_QWORD *)(v57 + 8) + 40LL);
          *((_DWORD *)&v46[a3[14]].Next + 2) = *(_DWORD *)(v61 + 24);
          if ( v58[5][5] == 131 )
          {
            if ( v34 )
              ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)v58, v60, v34);
          }
          else
          {
            if ( v34 )
            {
              v62 = *(_DWORD *)(v34 + 272);
              v61 = 0LL;
              v165 = 0;
              v63 = 0;
              v173 = 0;
              v64 = 0;
              if ( v62 )
              {
                ThreadObjectCompartmentId = **v58;
                if ( !ThreadObjectCompartmentId )
                  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                v66 = KfRaiseIrql(2u);
                _InterlockedIncrement(&dword_1C01C1540);
                if ( !KeTestSpinLock(&qword_1C01C1538) )
                {
                  _InterlockedDecrement(&dword_1C01C1540);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C1538, &LockHandle);
                  _InterlockedIncrement(&dword_1C01C1540);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                }
                v67 = (_QWORD **)(qword_1C01C1530
                                + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01C152C - 1)));
                v68 = *v67;
                if ( *v67 == v67 )
                {
LABEL_235:
                  v69 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v69 = v68 - 6;
                    if ( *((_DWORD *)v68 - 12) == ThreadObjectCompartmentId )
                      break;
                    v68 = (_QWORD *)*v68;
                    if ( v68 == v67 )
                      goto LABEL_235;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)v69 + 8);
                }
                _InterlockedDecrement(&dword_1C01C1540);
                KeLowerIrql(v66);
                if ( v69 )
                {
                  v70 = KfRaiseIrql(2u);
                  _InterlockedIncrement((volatile signed __int32 *)v69 + 38);
                  if ( !KeTestSpinLock(v69 + 18) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v69 + 38);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v69 + 18, &v204);
                    _InterlockedIncrement((volatile signed __int32 *)v69 + 38);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v204);
                  }
                  v71 = (_QWORD *)v69[20];
                  if ( v71 == v69 + 20 )
                  {
LABEL_236:
                    v72 = 0LL;
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v72 = v71 - 21;
                      if ( *((_DWORD *)v71 - 40) == v62 )
                        break;
                      v71 = (_QWORD *)*v71;
                      if ( v71 == v69 + 20 )
                        goto LABEL_236;
                    }
                    _InterlockedIncrement((volatile signed __int32 *)v72 + 36);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)v69 + 38);
                  KeLowerIrql(v70);
                  if ( *((int *)v69 + 8) <= 0 )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v69 + 8, 0xFFFFFFFF) == 1 )
                    IoQueueWorkItem((PIO_WORKITEM)v69[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v69);
                  if ( v72 )
                  {
                    v73 = *((_DWORD *)v72 + 36) <= 0;
                    ProfileIdFromPacketInbound = *((_DWORD *)v72 + 12);
                    v173 = 1;
                    if ( v73 )
                      KeBugCheck(0x1Cu);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v72 + 36, 0xFFFFFFFF) == 1 )
                      IoQueueWorkItem((PIO_WORKITEM)v72[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v72);
                  }
                }
                v74 = **v168;
                if ( !v74 )
                  v74 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                v75 = KfRaiseIrql(2u);
                _InterlockedIncrement(dword_1C01C6780);
                if ( !KeTestSpinLock(&qword_1C01C6778) )
                {
                  _InterlockedDecrement(dword_1C01C6780);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C6778, &v205);
                  _InterlockedIncrement(dword_1C01C6780);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v205);
                }
                v76 = (_QWORD **)(qword_1C01C6770 + 16LL * (v74 & (unsigned int)(dword_1C01C676C - 1)));
                v77 = *v76;
                if ( *v76 == v76 )
                {
LABEL_240:
                  v78 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v78 = v77 - 6;
                    if ( *((_DWORD *)v77 - 12) == v74 )
                      break;
                    v77 = (_QWORD *)*v77;
                    if ( v77 == v76 )
                      goto LABEL_240;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)v78 + 8);
                }
                _InterlockedDecrement(dword_1C01C6780);
                KeLowerIrql(v75);
                if ( !v78 )
                  goto LABEL_244;
                v79 = KfRaiseIrql(2u);
                _InterlockedIncrement((volatile signed __int32 *)v78 + 38);
                if ( !KeTestSpinLock(v78 + 18) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)v78 + 38);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(v78 + 18, &v206);
                  _InterlockedIncrement((volatile signed __int32 *)v78 + 38);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v206);
                }
                v80 = (_QWORD *)v78[20];
                if ( v80 == v78 + 20 )
                {
LABEL_241:
                  v81 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v81 = (volatile signed __int32 *)(v80 - 21);
                    if ( *((_DWORD *)v80 - 40) == v62 )
                      break;
                    v80 = (_QWORD *)*v80;
                    if ( v80 == v78 + 20 )
                      goto LABEL_241;
                  }
                  _InterlockedIncrement(v81 + 36);
                }
                _InterlockedDecrement((volatile signed __int32 *)v78 + 38);
                KeLowerIrql(v79);
                if ( *((int *)v78 + 8) <= 0 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v78 + 8, 0xFFFFFFFF) == 1 )
                  IoQueueWorkItem((PIO_WORKITEM)v78[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v78);
                if ( v81 )
                {
                  v73 = *((_DWORD *)v81 + 36) <= 0;
                  v61 = *((unsigned int *)v81 + 12);
                  v64 = 1;
                  v166 = 1;
                  v165 = v61;
                  if ( v73 )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd(v81 + 36, 0xFFFFFFFF) == 1 )
                  {
                    IoQueueWorkItem(
                      *((PIO_WORKITEM *)v81 + 17),
                      IppCleanupInterfaceWorkerRoutine,
                      DelayedWorkQueue,
                      (PVOID)v81);
                    v61 = v165;
                    v64 = v166;
                  }
                }
                else
                {
LABEL_244:
                  v61 = v165;
                  v64 = v165;
                }
                v63 = v173;
                if ( v173 )
                {
                  if ( !v64 )
                  {
                    v47 = v163;
                    v46 = ListEntry;
                    v34 = v167;
                    v58 = v168;
LABEL_82:
                    if ( v63 )
                    {
LABEL_83:
                      v35 = v178;
                      goto LABEL_84;
                    }
LABEL_248:
                    if ( !v64 )
                      ProfileIdFromPacketInbound = *((_DWORD *)v58 + 12);
                    goto LABEL_83;
                  }
                }
                else if ( v64 )
                {
                  v47 = v163;
                  ProfileIdFromPacketInbound = v61;
                  v46 = ListEntry;
                  v34 = v167;
                  v58 = v168;
                  goto LABEL_248;
                }
                v47 = v163;
                v46 = ListEntry;
                v34 = v167;
                v58 = v168;
                if ( ProfileIdFromPacketInbound < (unsigned int)v61 )
                  goto LABEL_82;
              }
              ProfileIdFromPacketInbound = v61;
              goto LABEL_82;
            }
            ProfileIdFromPacketInbound = *((_DWORD *)v58 + 12);
          }
LABEL_84:
          v82 = v34;
          v83 = v168;
          AlepFillEdgeInterfaceRelatedFields(
            v61,
            a3,
            v168,
            v82,
            0LL,
            0LL,
            0LL,
            a21,
            0,
            ProfileIdFromPacketInbound,
            0,
            (__int64)v46);
          LODWORD(v46[a3[35]].Next) = 4;
          *((_QWORD *)&v46[a3[35]].Next + 1) = v83 + 9;
          if ( *(_QWORD *)(v36 + 216) )
          {
            WfpAleQueryPeerTokenInformation(v36, &v182, &v188, v84);
            if ( v188 )
            {
              v198 = v188 + 104;
              v197 = *(_DWORD *)(v188 + 48);
              LODWORD(v46[a3[9]].Next) = 16;
              *((_QWORD *)&v46[a3[9]].Next + 1) = &v197;
            }
            if ( v182 )
            {
              v200 = v182 + 104;
              v199 = *(_DWORD *)(v182 + 48);
              LODWORD(v46[a3[10]].Next) = 16;
              *((_QWORD *)&v46[a3[10]].Next + 1) = &v199;
            }
          }
          v85 = a24;
          LODWORD(v46[a3[18]].Next) = 3;
          *((_DWORD *)&v46[a3[18]].Next + 2) = v85;
          if ( (*(_DWORD *)(v35 + 32) & 0x2000) != 0 )
          {
            LODWORD(v46[a3[17]].Next) = 3;
            *((_DWORD *)&v46[a3[17]].Next + 2) = *(_DWORD *)(v35 + 468);
          }
          v192[0] = v36;
          v86 = *(_DWORD *)(v35 + 640) == 1;
          v192[1] = 0LL;
          v192[2] = 0LL;
          if ( v86 )
            HIDWORD(v47->Next) |= 0x80000u;
          LODWORD(v47->Next) |= 0x80u;
          v87 = (__int64 *)(&v47[6].Next + 1);
          *((_QWORD *)&v47->Next + 1) = v192;
          LODWORD(v47->Next) |= 0x20u;
          v88 = a19;
          v47[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v35 + 440) + 32LL);
          LODWORD(v47->Next) |= 4u;
          *((_DWORD *)&v47[2].Next + 2) = v88;
          LODWORD(v47->Next) |= 0x400u;
          *((_DWORD *)&v47[2].Next + 3) = a20;
          LODWORD(v47->Next) |= 0x800u;
          LODWORD(v47[5].Next) = *(_DWORD *)(v35 + 572);
          LODWORD(v47->Next) |= 0x4000u;
          *((_QWORD *)&v47[6].Next + 1) = a16;
          v89 = *(_QWORD *)(v35 + 440);
          v202 = *(_QWORD *)(v89 + 16);
          v201 = *(unsigned __int16 *)(v89 + 10);
          LODWORD(v47->Next) |= 8u;
          v47[3].Next = (_SLIST_ENTRY *)&v201;
          LODWORD(v47->Next) |= 0x10u;
          *((_QWORD *)&v47[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v35 + 448) + 40LL);
          *((_DWORD *)&v47[17].Next + 2) = a22;
          *(_WORD *)(v35 + 384) = a2;
          KfdGetLayerCacheEpoch(a2, v35 + 376);
          if ( (*(_DWORD *)(v35 + 32) & 0x40) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v35 + 32), 0x40u);
            v47 = v163;
          }
          KfdGetLayerCacheEpoch(a2, &v176);
          LODWORD(v47->Next) |= 0x8000u;
          v90 = a27;
          v47[7].Next = (_SLIST_ENTRY *)*a27;
          if ( v90[6] )
          {
            LODWORD(v47->Next) |= 0x4000000u;
            v47[12].Next = (_SLIST_ENTRY *)v90[6];
          }
          if ( *((_DWORD *)v90 + 2) )
          {
            LODWORD(v47->Next) |= 0x20000u;
            *((_DWORD *)&v47[7].Next + 2) = *((_DWORD *)v90 + 2);
          }
          if ( v90[2] )
          {
            LODWORD(v47->Next) |= 0x10000u;
            v47[8].Next = (_SLIST_ENTRY *)v90[2];
            *((_DWORD *)&v47[8].Next + 2) = *((_DWORD *)v90 + 6);
          }
          if ( v90[4] )
          {
            LODWORD(v47->Next) |= 0x800000u;
            v47[9].Next = (_SLIST_ENTRY *)v90[4];
            *((_DWORD *)&v47[9].Next + 2) = *((_DWORD *)v90 + 10);
          }
          *(_DWORD *)(v36 + 104) = 1;
          v177 = v36 + 104;
          *(_WORD *)(v36 + 108) = 256;
          *(_QWORD *)(v36 + 112) = 0LL;
          *(_QWORD *)(v36 + 120) = 0LL;
          *(_DWORD *)(v36 + 104) = *(_DWORD *)(v36 + 104) & 3 ^ ((*(_DWORD *)(v36 + 104) & 0xFFFFFFFC) + 4);
          KfdAleInitializeFlowTable(v36 + 48, 0LL);
          v91 = KfdAleAcquireFlowHandleForFlow(v35, v36, &v183);
          v93 = v163;
          if ( !v91 )
          {
            LODWORD(v163->Next) |= 2u;
            v93[2].Next = v183;
            KfdAleReleaseFlowHandleForFlow(v35);
          }
          inserted = 0LL;
          if ( a18 )
          {
            v99 = v172;
            *(_DWORD *)v172 = 4097;
            v100 = WPP_GLOBAL_Control;
            inserted = -1073741790LL;
            if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
            {
              goto LABEL_108;
            }
LABEL_267:
            WPP_SF_sd(*((_QWORD *)v100 + 3), 10, v92, (unsigned int)"WfpAleClassify", 34);
            goto LABEL_108;
          }
          v95 = v167;
          v96 = KfdClassify(LOWORD(v171[0]), v171, v93, v167, 0LL, v172);
          if ( v96 )
          {
            v128 = WfpReportSysErrorAsNtStatus(v97, "KfdClassify", v96);
          }
          else
          {
            v98 = *v87;
            if ( !*v87 || !*(_BYTE *)(v98 + 73) )
            {
              v99 = v172;
              if ( *(_DWORD *)v172 == 4097 )
              {
                v100 = WPP_GLOBAL_Control;
                inserted = -1073741790LL;
                if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
                {
                  goto LABEL_108;
                }
                goto LABEL_267;
              }
LABEL_154:
              if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
              {
                if ( v95 )
                  v149 = *(_QWORD *)(v95 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                else
                  v149 = *((_QWORD *)&v93[31].Next + 1);
                IndicateAleSuccessAudit(LOWORD(v171[0]), (unsigned int)v171, (_DWORD)v93, *(_QWORD *)(v172 + 16), v149);
              }
LABEL_117:
              if ( inserted
                && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
              {
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  15,
                  (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
                  (unsigned int)"WfpAleClassify",
                  inserted);
              }
              if ( inserted )
                goto LABEL_121;
              if ( a28 )
              {
                _InterlockedOr((volatile signed __int32 *)(v36 + 32), 0x4000000u);
              }
              else
              {
                if ( !a29 )
                  goto LABEL_159;
                _InterlockedOr((volatile signed __int32 *)(v36 + 32), 0x8000000u);
              }
              v93 = v163;
LABEL_159:
              if ( *(_WORD *)(v35 + 40) == 2 )
              {
                v116 = a14;
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                {
                  v156 = (unsigned __int16)__ROR2__(v160, 8);
                  WPP_SF__IPV4_d_IPV4_dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    v156,
                    (unsigned __int16)__ROR2__(a14, 8),
                    **(_QWORD **)(v170 + 16),
                    v156,
                    v179);
                }
              }
              else
              {
                v116 = a14;
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                {
                  v150 = (unsigned __int16)__ROR2__(a14, 8);
                  v151 = (unsigned __int16)__ROR2__(v160, 8);
                  WPP_SF__IPV6_d_IPV6_dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    v151,
                    v150,
                    **(_QWORD **)(v170 + 16),
                    v151,
                    v179,
                    v150,
                    a5);
                }
              }
              if ( v169 && v169 != v35 )
                v35 = v169;
              v106 = v170;
              v117 = *(_DWORD *)(v170 + 24);
              if ( v117 == 1 )
              {
                if ( LODWORD(v93[21].Next) )
                  v107 = *((unsigned int *)&v93[21].Next + 2);
                else
                  v107 = v174;
                if ( LODWORD(v93[20].Next) && *((_DWORD *)&v93[20].Next + 2) == 1 )
                {
                  LOBYTE(v105) = 1;
                  v159 = 1;
                  goto LABEL_168;
                }
              }
              else
              {
                v107 = v174;
              }
              LOBYTE(v105) = 0;
LABEL_168:
              if ( (*(_DWORD *)(v35 + 32) & 0x40) != 0 && v117 == 1 && !(_BYTE)v105 )
              {
                if ( LODWORD(v93[21].Next) )
                  LODWORD(v107) = *((_DWORD *)&v93[21].Next + 2);
                v118 = (__int64)v185;
                inserted = WfpAleInsertRemoteEndpoint(
                             v35,
                             a4,
                             a5,
                             (_DWORD)v168,
                             v170,
                             v160,
                             v179,
                             v116,
                             a17,
                             (__int64)v180,
                             a2,
                             v176,
                             0,
                             0LL,
                             v95,
                             v36,
                             v107,
                             v85,
                             1,
                             0,
                             0LL,
                             (__int64)v185,
                             v184);
                if ( !inserted )
                {
                  v105 = *(volatile signed __int32 **)(a26 + 16);
                  *(_QWORD *)(*(_QWORD *)v118 + 256LL) = v105;
                  _InterlockedIncrement(v105);
                }
              }
              else if ( (unsigned int)(v117 - 3) <= 1 || (_BYTE)v105 )
              {
                v119 = &v181;
                v213 = 0LL;
                v214 = 0;
                v215 = 0;
                v216 = 0;
                v181 = 0;
                v212 = 0;
                v186 = *v180;
                if ( a4 != 2 )
                  v119 = (int *)&v212;
                if ( LODWORD(v93[22].Next) )
                  LODWORD(v107) = *((_DWORD *)&v93[22].Next + 2);
                LODWORD(v186) = 0;
                if ( (_BYTE)v105 )
                {
                  v120 = 1;
                }
                else
                {
                  v175 = 0;
                  v120 = 4;
                }
                inserted = WfpAleInsertRemoteEndpoint(
                             v35,
                             a4,
                             a5,
                             (_DWORD)v168,
                             v170,
                             v160,
                             (__int64)v119,
                             0,
                             a17,
                             (__int64)&v186,
                             a2,
                             v176,
                             0,
                             0LL,
                             v95,
                             v36,
                             v107,
                             v85,
                             v120,
                             v175,
                             0LL,
                             (__int64)v185,
                             v184);
                if ( !inserted )
                {
                  if ( (*(_DWORD *)(v35 + 32) & 0x80u) == 0 )
                    _InterlockedOr((volatile signed __int32 *)(v35 + 32), 0x80u);
                  if ( v159 )
                  {
                    LOBYTE(v105) = 1;
                    SetEndpointLocalOnlyFiltering(v35, v105);
                  }
                }
              }
              goto LABEL_121;
            }
            if ( !*(_DWORD *)(v98 + 8) )
              v98 = *(_QWORD *)(v98 + 328);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v98 + 76), 0xFFFFFFFF) == 1 )
            {
              v129 = *(void (__fastcall **)(__int64, _QWORD))(v98 + 24);
              *(_BYTE *)(v98 + 73) = 0;
              v129(v98, 0LL);
            }
            v128 = WfpReportSysErrorAsNtStatus(v98, "WfpAleClassify", 259LL);
            v93 = v163;
          }
          inserted = v128;
          if ( v128 && (_DWORD)v128 != 259 )
          {
            v99 = v172;
LABEL_108:
            v101 = v171[0];
            *((_QWORD *)&v189 + 1) = *(_QWORD *)(v99 + 16);
            *(_QWORD *)&v189 = 2LL;
            if ( LOWORD(v171[0]) == 44 )
            {
              v102 = 45;
            }
            else if ( LOWORD(v171[0]) == 46 )
            {
              v102 = 47;
            }
            else
            {
              switch ( LOWORD(v171[0]) )
              {
                case 0:
                  v102 = 1;
                  break;
                case 2:
                  v102 = 3;
                  break;
                case 4:
                  v102 = 5;
                  break;
                case 6:
                  v102 = 7;
                  break;
                case 8:
                  v102 = 9;
                  break;
                case 0xA:
                  v102 = 11;
                  break;
                case 0xC:
                  v102 = 13;
                  break;
                case 0xE:
                  v102 = 15;
                  break;
                case 0x10:
                  v102 = 17;
                  break;
                case 0x12:
                  v102 = 19;
                  break;
                case 0x14:
                  v102 = 21;
                  break;
                case 0x16:
                  v102 = 23;
                  break;
                case 0x18:
                  v102 = 25;
                  break;
                case 0x1A:
                  v102 = 27;
                  break;
                case 0x1C:
                  v102 = 29;
                  break;
                case 0x1E:
                  v102 = 31;
                  break;
                case 0x20:
                  v102 = 33;
                  break;
                case 0x22:
                  v102 = 35;
                  break;
                case 0x24:
                  v102 = 37;
                  break;
                case 0x26:
                  v102 = 39;
                  break;
                case 0x28:
                  v102 = 41;
                  break;
                case 0x2A:
                  v102 = 43;
                  break;
                case 0x30:
                  v102 = 49;
                  break;
                case 0x32:
                  v102 = 51;
                  break;
                case 0x34:
                  v102 = 53;
                  break;
                case 0x36:
                  v102 = 55;
                  break;
                default:
                  v130 = WfpReportSysErrorAsNtStatus(v100, "DetermineDiscardLayerId", 3221225485LL);
                  if ( v130 )
                    WfpReportError(v130, "DetermineDiscardLayerId");
                  v102 = a2;
                  break;
              }
            }
            v103 = *(_DWORD *)(v172 + 32);
            memset(v211, 0, sizeof(v211));
            if ( v167 )
              v104 = *(_QWORD *)(v167 + 248) & 0x7FFFFFFFFFFFFFFFLL;
            else
              v104 = *((_QWORD *)&v93[31].Next + 1);
            IndicateDropAudit(v101, (unsigned int)v171, (_DWORD)v93, (unsigned int)&v189, v104);
            if ( (v103 & 0x10000000) != 0 )
              IndicateVetoAudit(v101, v171, v211, &v189);
            if ( (unsigned int)KfdIsLayerEmpty(v102) )
            {
              v95 = v167;
            }
            else
            {
              v207 = 4097;
              HIDWORD(v93->Next) &= ~1u;
              v131 = v211;
              v208 = 0LL;
              v132 = v93;
              v209 = 0LL;
              v133 = 4LL;
              do
              {
                v131 += 8;
                v134 = *v132;
                v135 = v132[1];
                v132 += 8;
                *(v131 - 8) = v134;
                v136 = *(v132 - 6);
                *(v131 - 7) = v135;
                v137 = *(v132 - 5);
                *(v131 - 6) = v136;
                v138 = *(v132 - 4);
                *(v131 - 5) = v137;
                v139 = *(v132 - 3);
                *(v131 - 4) = v138;
                v140 = *(v132 - 2);
                *(v131 - 3) = v139;
                v141 = *(v132 - 1);
                *(v131 - 2) = v140;
                *(v131 - 1) = v141;
                --v133;
              }
              while ( v133 );
              v95 = v167;
              v142 = v132[1];
              v143 = v167;
              *v131 = *v132;
              v144 = v132[2];
              v131[1] = v142;
              v145 = v132[3];
              v131[2] = v144;
              v146 = v132[4];
              LOWORD(v171[0]) = v102;
              v131[3] = v145;
              v131[4] = v146;
              LODWORD(v211[0]) |= 1u;
              v211[1] = v189;
              v147 = KfdClassify(v102, v171, v211, v143, 0LL, &v207);
              if ( v147 )
                WfpReportSysErrorAsNtStatus(v148, "KfdClassify", v147);
            }
            v35 = v178;
            goto LABEL_117;
          }
          goto LABEL_154;
        }
      }
      else if ( (unsigned __int8)(v115 + 0x80) > 1u )
      {
        goto LABEL_33;
      }
      LODWORD(v47->Next) |= 0x8000000u;
      *((_DWORD *)&v47[12].Next + 2) = *(_DWORD *)v114;
      goto LABEL_33;
    }
    v125 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v125 >= *(_DWORD *)gIncomingValuesLookasideList )
      v125 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v126 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v125);
    if ( !*(_BYTE *)(v126 + 112) )
      PplpLazyInitializeLookasideList(
        gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v125));
    ++*(_DWORD *)(v126 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v126) < *(_WORD *)(v126 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v126, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v126 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v126 + 56))(ListEntry, v126);
    }
  }
  v109 = v157;
  v108 = 0;
  v163 = 0LL;
  ListEntry = 0LL;
  if ( v158 )
    WfpLowerIrqlFromDispatchLevel(v157);
  inserted = WfpReportSysErrorAsNtStatus(v124, "WfpAlepAuthorizeReceive", 3221225626LL);
LABEL_122:
  if ( v191 )
    WfpPoolFree(&v191);
  if ( *(_QWORD *)(v36 + 216) )
    WfpAlepFreePeerTokenInformation(v36 + 216);
  v110 = *(_QWORD *)(v36 + 224);
  if ( v110 )
  {
    if ( *(_BYTE *)(v110 + 72) )
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v110);
    else
      WfpAleDereferencePeerInformation();
    *(_QWORD *)(v36 + 224) = 0LL;
  }
  if ( *(_QWORD *)(v36 + 72) )
    KfdAleNotifyFlowDeletion(v36 + 48);
  if ( v39 )
    WfpAleDecrementWaitRef(v39 + 104, v105, v106, v107);
  HIDWORD(v111) = HIDWORD(v187);
  if ( v187 )
    v111 = IppDereferenceLocalAddress(v187);
  if ( v108 )
  {
    LODWORD(v111) = HIDWORD(KeGetPcr()[1].LockArray);
    v112 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v111);
    if ( ListEntry == v112[3] )
    {
      *((_BYTE *)v112 + 32) = 0;
    }
    else
    {
      v152 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v152 >= *(_DWORD *)gMetadataLookasideList )
        v152 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v153 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v152);
      if ( !*(_BYTE *)(v153 + 112) )
        PplpLazyInitializeLookasideList(
          gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v152));
      ++*(_DWORD *)(v153 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v153) < *(_WORD *)(v153 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v153, v163);
      }
      else
      {
        ++*(_DWORD *)(v153 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v153 + 56))(v163, v153);
      }
      v154 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v154 >= *(_DWORD *)gIncomingValuesLookasideList )
        v154 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v155 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v154);
      if ( !*(_BYTE *)(v155 + 112) )
        PplpLazyInitializeLookasideList(
          gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v154));
      ++*(_DWORD *)(v155 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v155) < *(_WORD *)(v155 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v155, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v155 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v155 + 56))(ListEntry, v155);
      }
    }
    if ( v158 )
      WfpLowerIrqlFromDispatchLevel(v109);
  }
  if ( inserted
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      inserted);
  }
  return inserted;
}
