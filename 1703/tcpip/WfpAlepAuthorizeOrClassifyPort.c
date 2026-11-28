/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1C000D0B8
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C000CD90 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAleForceReclassifyLayer @ 0x1C007D920 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C014971C (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C000D8D8 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlePreClassify @ 0x1C0019580 (WfpAlePreClassify.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C013E60C (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0146354 (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x1C014FF8C (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        __int64 a5,
        __int128 *a6,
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
  _BYTE *v20; // r14
  __int64 v21; // r15
  __int64 v22; // rdi
  __int64 v23; // r12
  __int16 v25; // si
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  void *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  __int128 v36; // xmm0
  int v37; // r10d
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rcx
  int v43; // edx
  char v44; // r9
  __int64 v45; // rcx
  __int16 v46; // ax
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rcx
  int v52; // eax
  __int64 v53; // rcx
  int v54; // eax
  __int64 v55; // rcx
  int v56; // edx
  int v57; // eax
  __int64 v58; // rdi
  char *v59; // rsi
  int v60; // edx
  _DWORD *v61; // rcx
  __int64 v62; // rax
  bool v63; // zf
  unsigned int v64; // eax
  __int64 v65; // rcx
  __int64 v66; // r8
  _RTL_DYNAMIC_HASH_TABLE *v67; // rcx
  __int64 v68; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v69; // rdi
  char v70; // r9
  volatile signed __int32 v71; // edx
  int v72; // edx
  __int64 v73; // r8
  __int64 v74; // rcx
  __int64 v75; // rax
  int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // r8
  const char *v80; // rdx
  void (__fastcall *v81)(__int64, _QWORD); // rax
  __int64 v82; // rax
  int v83; // r9d
  _OWORD *v84; // rax
  _OWORD *v85; // rcx
  __int64 v86; // rdx
  __int128 v87; // xmm1
  volatile signed __int32 *v90; // [rsp+88h] [rbp-78h]
  _QWORD v91[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v92; // [rsp+A0h] [rbp-60h]
  _BYTE *v93; // [rsp+A8h] [rbp-58h]
  _OWORD *v94; // [rsp+B0h] [rbp-50h] BYREF
  int v95; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v96; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v97; // [rsp+C8h] [rbp-38h]
  _QWORD v98[3]; // [rsp+D0h] [rbp-30h] BYREF
  int v99; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v100; // [rsp+F0h] [rbp-10h]
  int v101; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v102; // [rsp+100h] [rbp+0h]
  int v103; // [rsp+108h] [rbp+8h] BYREF
  __int64 v104; // [rsp+110h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v106[74]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v107[18]; // [rsp+380h] [rbp+280h] BYREF

  v20 = a18;
  v21 = a12;
  v22 = 0LL;
  v23 = a19;
  v92 = a5;
  v97 = a17;
  v95 = 0;
  LOWORD(v91[0]) = 0;
  v94 = 0LL;
  *a18 = 0;
  v96 = 0LL;
  memset((char *)v91 + 4, 0, 12);
  v93 = v20;
  memset(v106, 0, sizeof(v106));
  if ( a15 )
  {
    *(_DWORD *)v23 = 4098;
    goto LABEL_3;
  }
  v22 = WfpAlePreClassify(a1, (unsigned int)v107, (_DWORD)a6, (unsigned int)&a7, 0LL, 0LL, 0LL);
  if ( v22 )
    goto LABEL_88;
  memset(v107, 0, sizeof(v107));
  v29 = *(_QWORD *)(a1 + 496);
  v30 = *(_QWORD *)(a1 + 488);
  LOWORD(v91[0]) = a2;
  HIDWORD(v91[0]) = *a4;
  v91[1] = v107;
  v100 = *(_QWORD *)(v30 + 16);
  v99 = *(unsigned __int16 *)(v30 + 10);
  v31 = a4[1];
  LODWORD(v107[v31]) = 12;
  *((_QWORD *)&v107[v31] + 1) = &v99;
  v102 = v29 + 104;
  v101 = *(_DWORD *)(v29 + 48);
  v32 = a4[2];
  LODWORD(v107[v32]) = 16;
  *((_QWORD *)&v107[v32] + 1) = &v101;
  v33 = &gAleNullSid;
  if ( *(_QWORD *)(v29 + 160) )
    v33 = *(void **)(v29 + 160);
  v34 = a4[14];
  LODWORD(v107[v34]) = 13;
  *((_QWORD *)&v107[v34] + 1) = v33;
  v35 = *(_QWORD *)(v29 + 96);
  if ( v35 )
  {
    v22 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 32LL), &v95);
    if ( v22 )
      goto LABEL_88;
  }
  v36 = *a6;
  v37 = *(_DWORD *)(a1 + 32);
  v38 = 2LL * a4[15];
  *((_DWORD *)v107 + 2 * v38) = 12;
  *((_QWORD *)v107 + v38 + 1) = &v95;
  v39 = a4[17];
  v107[a4[3]] = v36;
  LODWORD(v107[v39]) = 20;
  *((_QWORD *)&v107[v39] + 1) = a1 + 445;
  LOBYTE(v38) = *(_BYTE *)(a1 + 24);
  v40 = a4[6];
  LODWORD(v107[v40]) = 1;
  BYTE8(v107[v40]) = v38;
  v41 = 0;
  v42 = a4[11];
  if ( (v37 & 0x100) != 0 )
    v41 = 8;
  v43 = a10;
  LODWORD(v107[a4[11]]) = 3;
  if ( v43 == 24 )
    v41 |= 1u;
  if ( a13 )
    v41 |= 4u;
  v44 = a14;
  if ( a14 )
    v41 |= 0x20000u;
  if ( (v37 & 0x10) != 0 )
    v41 |= 0x10u;
  if ( a16 )
    v41 |= 0x200u;
  DWORD2(v107[v42]) = v41;
  v45 = a4[5];
  v46 = __ROR2__(a7, 8);
  LODWORD(v107[v45]) = 2;
  WORD4(v107[v45]) = v46;
  v47 = a4[18];
  LODWORD(v107[v47]) = 20;
  *((_QWORD *)&v107[v47] + 1) = a1 + 453;
  LOBYTE(v46) = a8;
  v48 = a4[4];
  LODWORD(v107[v48]) = 1;
  BYTE8(v107[v48]) = v46;
  v49 = a4[8];
  LODWORD(v107[v49]) = 4;
  *((_QWORD *)&v107[v49] + 1) = &a9;
  v50 = 2LL * a4[9];
  v51 = a4[10];
  *((_DWORD *)v107 + 2 * v50) = 3;
  *((_DWORD *)v107 + 2 * v50 + 2) = v43;
  LODWORD(v50) = a11;
  LODWORD(v107[v51]) = 3;
  DWORD2(v107[v51]) = v50;
  if ( v92 )
  {
    v72 = 0;
    v73 = *(_QWORD *)(v92 + 8);
    v74 = a4[12];
    LODWORD(v107[a4[12]]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v73 + 40) + 20LL) != 131 )
      v72 = *(_DWORD *)(v73 + 48);
    DWORD2(v107[v74]) = v72;
  }
  else
  {
    LODWORD(v107[a4[12]]) = 0;
  }
  if ( (v37 & 0x2000) != 0 )
  {
    v76 = *(_DWORD *)(a1 + 516);
    v77 = a4[13];
    LODWORD(v107[v77]) = 3;
    DWORD2(v107[v77]) = v76;
  }
  v52 = *(_DWORD *)(a1 + 620);
  v53 = a4[16];
  v98[0] = a1;
  LODWORD(v107[v53]) = 3;
  DWORD2(v107[v53]) = v52;
  v98[2] = 0LL;
  v54 = HIDWORD(v106[0]);
  v98[1] = 1LL;
  if ( *(_DWORD *)(a1 + 688) == 1 )
  {
    v54 = HIDWORD(v106[0]) | 0x80000;
    HIDWORD(v106[0]) |= 0x80000u;
  }
  if ( v44 )
    HIDWORD(v106[0]) = v54 | 0x20;
  v55 = *(_QWORD *)(a1 + 488);
  v56 = LODWORD(v106[0]) | 0xA0;
  v106[1] = v98;
  LODWORD(v106[0]) |= 0xA0u;
  v106[8] = *(_QWORD *)(v55 + 32);
  if ( v21 )
  {
    v56 |= 0x4000u;
    v106[13] = v21;
    LODWORD(v106[0]) = v56;
  }
  v104 = *(_QWORD *)(v55 + 16);
  v57 = *(unsigned __int16 *)(v55 + 10);
  LODWORD(v106[0]) = v56 | 0x18;
  v103 = v57;
  v106[6] = &v103;
  v106[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  LODWORD(v106[0]) = v56 | 0x8018;
  v58 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v59 = (char *)endpointHandleTable + v58;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v58 + 64), &LockHandle);
  v60 = 0;
  if ( *((int *)v59 + 18) >= 0 )
  {
    v61 = v59 + 128;
    do
    {
      while ( *v61 )
        ;
      ++v60;
      v61 += 16;
    }
    while ( v60 <= *((_DWORD *)v59 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v58 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v58 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    v67 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v58 + 384);
    if ( !*(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = -1LL;
    if ( !RtlInsertEntryHashTable(v67, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 520), *(_QWORD *)(a1 + 536), 0LL) )
    {
      v78 = WfpReportSysErrorAsNtStatus(v68, "RtlCreateHashTable", 3221225495LL);
      if ( v78 )
        WfpReportError(v78, "WfpHashtableInsert");
    }
    v69 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v58 + 384);
    if ( v69->NumEntries > 8 * v69->NonEmptyBuckets )
    {
      while ( RtlExpandHashTable(v69) && v69->NumEntries > 8 * v69->NonEmptyBuckets )
        ;
    }
    else if ( v69->NonEmptyBuckets < 25 * v69->TableSize / 0x64 )
    {
      while ( RtlContractHashTable(v69) && v69->NonEmptyBuckets < 25 * v69->TableSize / 0x64 )
        ;
    }
    v90 = (volatile signed __int32 *)(a1 + 104);
    v70 = *(_BYTE *)(a1 + 109);
    do
      v71 = *v90;
    while ( (*v90 & 2) == 0
         && ((v71 & 1) != 0 || !v70 && (v71 & 0xFFFFFFFC) != 0)
         && v71 != _InterlockedCompareExchange(v90, *v90 & 3 ^ ((*v90 & 0xFFFFFFFC) + 4), *v90) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v62 = *(_QWORD *)(a1 + 544);
  LODWORD(v106[0]) |= 0x800u;
  v63 = *(_DWORD *)(a1 + 24) == 6;
  v106[14] = v62;
  LODWORD(v106[10]) = *(_DWORD *)(a1 + 620);
  if ( v63 )
  {
    v75 = v106[63];
    if ( (*(_BYTE *)(a1 + 32) & 0x10) == 0 )
      v75 = v97;
    v106[63] = v75;
  }
  v22 = 0LL;
  v64 = KfdClassify(LOWORD(v91[0]), v91, v106, 0LL, 0LL, v23);
  if ( v64 )
  {
    v79 = v64;
    v80 = "KfdClassify";
  }
  else
  {
    v65 = v106[13];
    if ( v106[13] && *(_BYTE *)(v106[13] + 73LL) )
    {
      *v93 = 1;
      if ( !*(_DWORD *)(v65 + 8) )
        v65 = *(_QWORD *)(v65 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v65 + 76), 0xFFFFFFFF) == 1 )
      {
        v81 = *(void (__fastcall **)(__int64, _QWORD))(v65 + 24);
        *(_BYTE *)(v65 + 73) = 0;
        v81(v65, 0LL);
      }
      v79 = 259LL;
    }
    else
    {
      if ( *(_DWORD *)v23 != 4097 )
        goto LABEL_54;
      v79 = 3221225506LL;
    }
    v80 = "WfpAleClassify";
  }
  v82 = WfpReportSysErrorAsNtStatus(v65, v80, v79);
  v22 = v82;
  if ( v82 && (_DWORD)v82 != 259 )
  {
    WfpShimIndicateDiscardGeneral(LOWORD(v91[0]), (unsigned int)v91, (unsigned int)v106, 0, 0, v23);
    goto LABEL_56;
  }
LABEL_54:
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
    IndicateAleSuccessAudit(LOWORD(v91[0]), (unsigned int)v91, (unsigned int)v106, *(_QWORD *)(v23 + 16), v106[63]);
LABEL_56:
  if ( v22 )
    WfpReportError(v22, "WfpAleClassify");
  v20 = v93;
  if ( *v93 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
  if ( a3 == 2 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
  else
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  if ( v22 )
    goto LABEL_88;
LABEL_3:
  if ( *(_DWORD *)(a1 + 24) == 17 )
  {
    v22 = WfpAleProcessPostClassifySocketOptions(a1, v106);
    if ( v22 )
    {
LABEL_88:
      v25 = a7;
      goto LABEL_10;
    }
  }
  v25 = a7;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 || *(_DWORD *)(a1 + 24) != 17 || !v21 )
  {
LABEL_6:
    if ( !*v20 && v21 )
    {
      v26 = *(_QWORD *)(v21 + 208);
      v27 = *(_QWORD *)(v21 + 16);
      if ( v26 )
      {
        *(_QWORD *)(v27 + 480) = v26;
        v66 = *(_QWORD *)(v26 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v66
                                          + (unsigned int)(*(_DWORD *)(v66 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v66 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v66 + 24), 2uLL);
        _InterlockedOr((volatile signed __int32 *)(v27 + 36), 0x10u);
        v25 = a7;
      }
      *(_WORD *)(v27 + 42) = *(_WORD *)(v21 + 216);
    }
    goto LABEL_10;
  }
  if ( v92 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = v92;
  *(_WORD *)(a1 + 42) = v25;
  v22 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v94);
  if ( !v22 )
  {
    v83 = (int)v94;
    v84 = (_OWORD *)v21;
    v85 = v94;
    v86 = 2LL;
    do
    {
      *v85 = *v84;
      v85[1] = v84[1];
      v85[2] = v84[2];
      v85[3] = v84[3];
      v85[4] = v84[4];
      v85[5] = v84[5];
      v85[6] = v84[6];
      v85 += 8;
      v87 = v84[7];
      v84 += 8;
      *(v85 - 1) = v87;
      --v86;
    }
    while ( v86 );
    *v85 = *v84;
    v85[1] = v84[1];
    v85[2] = v84[2];
    v85[3] = v84[3];
    *((_QWORD *)v85 + 8) = *((_QWORD *)v84 + 8);
    v22 = WfpAleSecureSocketAdd(a1, a3, (unsigned int)WfpAlepAuthorizePortSecureCompletion, v83, 0LL);
    if ( !v22 )
    {
      *v20 = 1;
      goto LABEL_6;
    }
  }
LABEL_10:
  if ( v96 )
    WfpPoolFree(&v96);
  if ( !*v93 )
  {
    if ( *(_DWORD *)v23 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        5159,
        16,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        *(_WORD *)(a1 + 40),
        v92,
        v25,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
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
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        *(_WORD *)(a1 + 40),
        v92,
        v25,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        *(_DWORD *)v23);
    }
  }
  if ( v22 )
    WfpReportError(v22, "WfpAlepAuthorizeOrClassifyPort");
  return v22;
}
