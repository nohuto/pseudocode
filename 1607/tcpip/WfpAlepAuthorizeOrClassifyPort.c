/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1C0061938
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C0061614 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAleForceReclassifyLayer @ 0x1C007BB30 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C014A660 (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C006209C (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0147450 (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x1C0150B48 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        __int64 a5,
        _OWORD *a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        __int64 a12,
        char a13,
        char a14,
        char a15,
        char a16,
        __int64 a17,
        _BYTE *a18,
        __int64 a19)
{
  _BYTE *v20; // r13
  __int64 v21; // r14
  __int64 v23; // r15
  __int64 v24; // rdi
  __int64 v25; // rsi
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  void *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  int v36; // r10d
  __int64 v37; // rax
  int v38; // edx
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rcx
  char v42; // r9
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  bool v48; // zf
  int v49; // eax
  __int64 v50; // rcx
  int v51; // edx
  int v52; // eax
  __int64 v53; // rdi
  char *v54; // rsi
  int v55; // edx
  _DWORD *v56; // rcx
  unsigned int v57; // eax
  __int64 v58; // rcx
  __int64 v59; // r9
  _RTL_DYNAMIC_HASH_TABLE *v60; // rcx
  __int64 v61; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v62; // rdi
  char v63; // r9
  volatile signed __int32 v64; // edx
  __int64 v65; // rax
  int v66; // edx
  __int64 v67; // rcx
  __int64 v68; // r8
  int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // r8
  const char *v73; // rdx
  void (__fastcall *v74)(__int64, _QWORD); // rax
  __int64 v75; // rax
  int v76; // r9d
  _OWORD *v77; // rax
  _OWORD *v78; // rcx
  __int64 v79; // rdx
  __int128 v80; // xmm1
  volatile signed __int32 *v83; // [rsp+90h] [rbp-70h]
  _QWORD v84[2]; // [rsp+98h] [rbp-68h] BYREF
  _OWORD *v85; // [rsp+A8h] [rbp-58h] BYREF
  int v86; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v87; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v88; // [rsp+C0h] [rbp-40h]
  _QWORD v89[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v90; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v91; // [rsp+E8h] [rbp-18h]
  int v92; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-8h]
  int v94; // [rsp+100h] [rbp+0h] BYREF
  __int64 v95; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v97[74]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v98[15]; // [rsp+380h] [rbp+280h] BYREF

  v20 = a18;
  v21 = a12;
  v23 = a19;
  v88 = a17;
  v24 = 0LL;
  v86 = 0;
  LOWORD(v84[0]) = 0;
  v85 = 0LL;
  *a18 = 0;
  v87 = 0LL;
  memset((char *)v84 + 4, 0, 12);
  memset(v97, 0, sizeof(v97));
  if ( a15 )
  {
    *(_DWORD *)v23 = 4098;
    goto LABEL_3;
  }
  memset(v98, 0, sizeof(v98));
  v29 = *(_QWORD *)(a1 + 448);
  v30 = *(_QWORD *)(a1 + 440);
  LOWORD(v84[0]) = a2;
  HIDWORD(v84[0]) = *a4;
  v84[1] = v98;
  v91 = *(_QWORD *)(v30 + 16);
  v90 = *(unsigned __int16 *)(v30 + 10);
  v31 = a4[1];
  LODWORD(v98[v31]) = 12;
  *((_QWORD *)&v98[v31] + 1) = &v90;
  v93 = v29 + 104;
  v92 = *(_DWORD *)(v29 + 48);
  v32 = a4[2];
  LODWORD(v98[v32]) = 16;
  *((_QWORD *)&v98[v32] + 1) = &v92;
  v33 = &gAleNullSid;
  if ( *(_QWORD *)(v29 + 160) )
    v33 = *(void **)(v29 + 160);
  v34 = a4[14];
  LODWORD(v98[v34]) = 13;
  *((_QWORD *)&v98[v34] + 1) = v33;
  v35 = *(_QWORD *)(v29 + 96);
  if ( v35 )
  {
    v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 32LL), &v86);
    if ( v24 )
      goto LABEL_87;
  }
  v36 = *(_DWORD *)(a1 + 32);
  v37 = 2LL * a4[15];
  v38 = a10;
  *((_DWORD *)v98 + 2 * v37) = 12;
  *((_QWORD *)v98 + v37 + 1) = &v86;
  LOBYTE(v37) = *(_BYTE *)(a1 + 24);
  v98[a4[3]] = *a6;
  v39 = a4[6];
  LODWORD(v98[v39]) = 1;
  BYTE8(v98[v39]) = v37;
  v40 = 0;
  v41 = a4[11];
  if ( (v36 & 0x100) != 0 )
    v40 = 8;
  LODWORD(v98[a4[11]]) = 3;
  if ( v38 == 24 )
    v40 |= 1u;
  if ( a13 )
    v40 |= 4u;
  v42 = a14;
  if ( a14 )
    v40 |= 0x20000u;
  if ( (v36 & 0x10) != 0 )
    v40 |= 0x10u;
  if ( a16 )
    v40 |= 0x200u;
  DWORD2(v98[v41]) = v40;
  v43 = a4[5];
  LODWORD(v98[v43]) = 2;
  WORD4(v98[v43]) = __ROR2__(a7, 8);
  v44 = a4[4];
  LODWORD(v98[v44]) = 1;
  BYTE8(v98[v44]) = a8;
  v45 = a4[8];
  LODWORD(v98[v45]) = 4;
  *((_QWORD *)&v98[v45] + 1) = &a9;
  v46 = 2LL * a4[9];
  v47 = a4[10];
  *((_DWORD *)v98 + 2 * v46) = 3;
  *((_DWORD *)v98 + 2 * v46 + 2) = v38;
  LODWORD(v46) = a11;
  LODWORD(v98[v47]) = 3;
  DWORD2(v98[v47]) = v46;
  if ( a5 )
  {
    v66 = 0;
    v67 = a4[12];
    LODWORD(v98[a4[12]]) = 3;
    v68 = *(_QWORD *)(a5 + 8);
    if ( *(_DWORD *)(*(_QWORD *)(v68 + 40) + 20LL) != 131 )
      v66 = *(_DWORD *)(v68 + 48);
    DWORD2(v98[v67]) = v66;
  }
  else
  {
    LODWORD(v98[a4[12]]) = 0;
  }
  if ( (v36 & 0x2000) != 0 )
  {
    v69 = *(_DWORD *)(a1 + 468);
    v70 = a4[13];
    LODWORD(v98[v70]) = 3;
    DWORD2(v98[v70]) = v69;
  }
  v89[0] = a1;
  v48 = *(_DWORD *)(a1 + 640) == 1;
  v89[1] = 1LL;
  v89[2] = 0LL;
  v49 = HIDWORD(v97[0]);
  if ( v48 )
  {
    v49 = HIDWORD(v97[0]) | 0x80000;
    HIDWORD(v97[0]) |= 0x80000u;
  }
  if ( v42 )
    HIDWORD(v97[0]) = v49 | 0x20;
  v50 = *(_QWORD *)(a1 + 440);
  v51 = LODWORD(v97[0]) | 0xA0;
  v97[1] = v89;
  LODWORD(v97[0]) |= 0xA0u;
  v97[8] = *(_QWORD *)(v50 + 32);
  if ( v21 )
  {
    v51 |= 0x4000u;
    v97[13] = v21;
    LODWORD(v97[0]) = v51;
  }
  v95 = *(_QWORD *)(v50 + 16);
  v52 = *(unsigned __int16 *)(v50 + 10);
  LODWORD(v97[0]) = v51 | 0x18;
  v94 = v52;
  v97[6] = &v94;
  v97[7] = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
  LODWORD(v97[0]) = v51 | 0x8018;
  v53 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v54 = (char *)endpointHandleTable + v53;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v53 + 64), &LockHandle);
  v55 = 0;
  if ( *((int *)v54 + 18) >= 0 )
  {
    v56 = v54 + 128;
    do
    {
      while ( *v56 )
        ;
      ++v55;
      v56 += 16;
    }
    while ( v55 <= *((_DWORD *)v54 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v53 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v53 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    v60 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v53 + 384);
    if ( !*(_QWORD *)(a1 + 488) )
      *(_QWORD *)(a1 + 488) = -1LL;
    if ( !RtlInsertEntryHashTable(v60, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 472), *(_QWORD *)(a1 + 488), 0LL) )
    {
      v71 = WfpReportSysErrorAsNtStatus(v61, "RtlCreateHashTable", 3221225495LL);
      if ( v71 )
        WfpReportError(v71, "WfpHashtableInsert");
    }
    v62 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v53 + 384);
    if ( v62->NumEntries > 8 * v62->NonEmptyBuckets )
    {
      while ( RtlExpandHashTable(v62) && v62->NumEntries > 8 * v62->NonEmptyBuckets )
        ;
    }
    else if ( v62->NonEmptyBuckets < 25 * v62->TableSize / 0x64 )
    {
      while ( RtlContractHashTable(v62) && v62->NonEmptyBuckets < 25 * v62->TableSize / 0x64 )
        ;
    }
    v83 = (volatile signed __int32 *)(a1 + 104);
    v63 = *(_BYTE *)(a1 + 109);
    do
      v64 = *v83;
    while ( (*v83 & 2) == 0
         && ((v64 & 1) != 0 || !v63 && (v64 & 0xFFFFFFFC) != 0)
         && v64 != _InterlockedCompareExchange(v83, *v83 & 3 ^ ((*v83 & 0xFFFFFFFC) + 4), *v83) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v48 = *(_DWORD *)(a1 + 24) == 6;
  v97[14] = *(_QWORD *)(a1 + 496);
  if ( v48 )
  {
    v65 = v97[63];
    if ( (*(_BYTE *)(a1 + 32) & 0x10) == 0 )
      v65 = v88;
    v97[63] = v65;
  }
  v24 = 0LL;
  v57 = KfdClassify(LOWORD(v84[0]), v84, v97, 0LL, 0LL, v23);
  if ( v57 )
  {
    v72 = v57;
    v73 = "KfdClassify";
  }
  else
  {
    v58 = v97[13];
    if ( v97[13] && *(_BYTE *)(v97[13] + 73LL) )
    {
      *v20 = 1;
      if ( !*(_DWORD *)(v58 + 8) )
        v58 = *(_QWORD *)(v58 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 76), 0xFFFFFFFF) == 1 )
      {
        v74 = *(void (__fastcall **)(__int64, _QWORD))(v58 + 24);
        *(_BYTE *)(v58 + 73) = 0;
        v74(v58, 0LL);
      }
      v72 = 259LL;
    }
    else
    {
      if ( *(_DWORD *)v23 != 4097 )
        goto LABEL_53;
      v72 = 3221225506LL;
    }
    v73 = "WfpAleClassify";
  }
  v75 = WfpReportSysErrorAsNtStatus(v58, v73, v72);
  v24 = v75;
  if ( v75 && (_DWORD)v75 != 259 )
  {
    WfpShimIndicateDiscardGeneral(LOWORD(v84[0]), (unsigned int)v84, (unsigned int)v97, 0, 0, v23);
    goto LABEL_55;
  }
LABEL_53:
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
    IndicateAleSuccessAudit(LOWORD(v84[0]), (unsigned int)v84, (unsigned int)v97, *(_QWORD *)(v23 + 16), v97[63]);
LABEL_55:
  if ( v24 )
    WfpReportError(v24, "WfpAleClassify");
  if ( *v20 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
  if ( a3 == 2 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
  else
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  if ( v24 )
    goto LABEL_87;
LABEL_3:
  if ( *(_DWORD *)(a1 + 24) == 17 )
  {
    v24 = WfpAleProcessPostClassifySocketOptions(a1, v97);
    if ( v24 )
    {
LABEL_87:
      v25 = a5;
      goto LABEL_10;
    }
  }
  v25 = a5;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 || *(_DWORD *)(a1 + 24) != 17 || !v21 )
  {
LABEL_6:
    if ( !*v20 && v21 )
    {
      v26 = *(_QWORD *)(v21 + 208);
      v27 = *(_QWORD *)(v21 + 16);
      if ( v26 )
      {
        *(_QWORD *)(v27 + 432) = v26;
        v59 = *(_QWORD *)(v26 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v59
                                          + (unsigned int)(*(_DWORD *)(v59 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v59 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v59 + 24), 2uLL);
        _InterlockedOr((volatile signed __int32 *)(v27 + 36), 0x10u);
      }
      *(_WORD *)(v27 + 42) = *(_WORD *)(v21 + 216);
    }
    goto LABEL_10;
  }
  if ( a5 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 432) = a5;
  *(_WORD *)(a1 + 42) = a7;
  v24 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v85);
  if ( !v24 )
  {
    v76 = (int)v85;
    v77 = (_OWORD *)v21;
    v78 = v85;
    v79 = 2LL;
    do
    {
      *v78 = *v77;
      v78[1] = v77[1];
      v78[2] = v77[2];
      v78[3] = v77[3];
      v78[4] = v77[4];
      v78[5] = v77[5];
      v78[6] = v77[6];
      v78 += 8;
      v80 = v77[7];
      v77 += 8;
      *(v78 - 1) = v80;
      --v79;
    }
    while ( v79 );
    *v78 = *v77;
    v78[1] = v77[1];
    v78[2] = v77[2];
    v78[3] = v77[3];
    *((_QWORD *)v78 + 8) = *((_QWORD *)v77 + 8);
    v24 = WfpAleSecureSocketAdd(a1, a3, (unsigned int)WfpAlepAuthorizePortSecureCompletion, v76, 0LL);
    if ( !v24 )
    {
      *v20 = 1;
      goto LABEL_6;
    }
  }
LABEL_10:
  if ( v87 )
    WfpPoolFree(&v87);
  if ( !*v20 )
  {
    if ( *(_DWORD *)v23 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        5159,
        16,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        *(_WORD *)(a1 + 40),
        v25,
        a7,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        4097);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5158,
        8,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        *(_WORD *)(a1 + 40),
        v25,
        a7,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        *(_DWORD *)v23);
    }
  }
  if ( v24 )
    WfpReportError(v24, "WfpAlepAuthorizeOrClassifyPort");
  return v24;
}
