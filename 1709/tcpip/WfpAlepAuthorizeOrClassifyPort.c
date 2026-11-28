/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1C0077AC0
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C0076AEC (WfpAlepAuthorizePortByFamily.c)
 *     WfpAleForceReclassifyLayer @ 0x1C0076E10 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0154110 (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C00782CC (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlePreClassify @ 0x1C007B568 (WfpAlePreClassify.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C014FF98 (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x1C015A088 (WfpAleAuditEvent.c)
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
  __int64 v22; // rdi
  __int64 v23; // r15
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  void *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int v32; // r10d
  __int64 v33; // rax
  int v34; // r11d
  char v35; // r9
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // ecx
  int v40; // eax
  int v41; // edx
  int v42; // ecx
  int v43; // eax
  __int64 v44; // rcx
  __int16 v45; // ax
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // rcx
  bool v53; // zf
  int v54; // eax
  __int64 v55; // rcx
  int v56; // edx
  __int64 v57; // rdi
  char *v58; // rsi
  int v59; // edx
  _DWORD *v60; // rcx
  __int64 v61; // rax
  int v62; // eax
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int16 v65; // si
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v69; // r8
  _RTL_DYNAMIC_HASH_TABLE *v70; // rcx
  __int64 v71; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v72; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v75; // r9
  unsigned __int32 v76; // edx
  __int64 v77; // r8
  __int64 v78; // rcx
  int v79; // edx
  __int64 v80; // rax
  int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rax
  int v84; // r8d
  const char *v85; // rdx
  void (__fastcall *v86)(__int64, _QWORD); // rax
  __int64 v87; // rax
  int v88; // r9d
  _SLIST_ENTRY *v89; // rax
  PSLIST_ENTRY v90; // rcx
  __int64 v91; // rdx
  _SLIST_ENTRY v92; // xmm1
  volatile signed __int32 *v95; // [rsp+88h] [rbp-78h]
  _QWORD v96[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v97; // [rsp+A0h] [rbp-60h]
  PSLIST_ENTRY v98; // [rsp+A8h] [rbp-58h] BYREF
  int v99; // [rsp+B0h] [rbp-50h] BYREF
  void *v100; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v101; // [rsp+C0h] [rbp-40h]
  _QWORD v102[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v103; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v104; // [rsp+E8h] [rbp-18h]
  int v105; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v106; // [rsp+F8h] [rbp-8h]
  int v107; // [rsp+100h] [rbp+0h] BYREF
  __int64 v108; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v110[74]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v111[18]; // [rsp+380h] [rbp+280h] BYREF

  v20 = a18;
  v21 = a12;
  v22 = 0LL;
  v23 = a19;
  v97 = a5;
  v101 = a17;
  v99 = 0;
  LOWORD(v96[0]) = 0;
  v98 = 0LL;
  *a18 = 0;
  v100 = 0LL;
  memset((char *)v96 + 4, 0, 12);
  memset(v110, 0, sizeof(v110));
  if ( a15 )
  {
    *(_DWORD *)v23 = 4098;
    goto LABEL_46;
  }
  v22 = WfpAlePreClassify(a1, (unsigned int)v111, (_DWORD)a6, (unsigned int)&a7, 0LL, 0LL, 0LL);
  if ( v22 )
    goto LABEL_87;
  memset(v111, 0, sizeof(v111));
  v25 = *(_QWORD *)(a1 + 496);
  v26 = *(_QWORD *)(a1 + 488);
  LOWORD(v96[0]) = a2;
  HIDWORD(v96[0]) = *a4;
  v96[1] = v111;
  v104 = *(_QWORD *)(v26 + 16);
  v103 = *(unsigned __int16 *)(v26 + 10);
  v27 = a4[1];
  LODWORD(v111[v27]) = 12;
  *((_QWORD *)&v111[v27] + 1) = &v103;
  v106 = v25 + 104;
  v105 = *(_DWORD *)(v25 + 48);
  v28 = a4[2];
  LODWORD(v111[v28]) = 16;
  *((_QWORD *)&v111[v28] + 1) = &v105;
  v29 = &gAleNullSid;
  if ( *(_QWORD *)(v25 + 160) )
    v29 = *(void **)(v25 + 160);
  v30 = a4[14];
  LODWORD(v111[v30]) = 13;
  *((_QWORD *)&v111[v30] + 1) = v29;
  v31 = *(_QWORD *)(v25 + 96);
  if ( v31 )
  {
    v22 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 32LL), &v99);
    if ( v22 )
      goto LABEL_87;
  }
  v32 = *(_DWORD *)(a1 + 32);
  v33 = 2LL * a4[15];
  v34 = a10;
  v35 = a14;
  v36 = a4[11];
  *((_DWORD *)v111 + 2 * v33) = 12;
  *((_QWORD *)v111 + v33 + 1) = &v99;
  v37 = a4[17];
  v111[a4[3]] = *a6;
  LODWORD(v111[v37]) = 20;
  *((_QWORD *)&v111[v37] + 1) = a1 + 445;
  LOBYTE(v33) = *(_BYTE *)(a1 + 24);
  v38 = a4[6];
  LODWORD(v111[v38]) = 1;
  BYTE8(v111[v38]) = v33;
  LODWORD(v111[v36]) = 3;
  v39 = (v32 >> 5) & 8 | 1;
  if ( v34 != 24 )
    v39 = (v32 >> 5) & 8;
  v40 = v39 | 4;
  if ( !a13 )
    v40 = v39;
  v41 = v40 | 0x20000;
  if ( !v35 )
    v41 = v40;
  v42 = v41 | 0x10;
  if ( (v32 & 0x10) == 0 )
    v42 = v41;
  v43 = v42 | 0x200;
  if ( !a16 )
    v43 = v42;
  v44 = a4[5];
  DWORD2(v111[v36]) = v43;
  v44 *= 2LL;
  v45 = __ROR2__(a7, 8);
  *((_DWORD *)v111 + 2 * v44) = 2;
  *((_WORD *)v111 + 4 * v44 + 4) = v45;
  v46 = a4[18];
  LODWORD(v111[v46]) = 20;
  *((_QWORD *)&v111[v46] + 1) = a1 + 453;
  LOBYTE(v45) = a8;
  v47 = a4[4];
  LODWORD(v111[v47]) = 1;
  BYTE8(v111[v47]) = v45;
  v48 = a4[8];
  LODWORD(v111[v48]) = 4;
  *((_QWORD *)&v111[v48] + 1) = &a9;
  v49 = a4[9];
  v50 = a4[10];
  LODWORD(v111[v49]) = 3;
  DWORD2(v111[v49]) = v34;
  LODWORD(v111[v50]) = 3;
  DWORD2(v111[v50]) = a11;
  if ( v97 )
  {
    v77 = *(_QWORD *)(v97 + 8);
    v78 = a4[12];
    LODWORD(v111[a4[12]]) = 3;
    v79 = 0;
    if ( *(_DWORD *)(*(_QWORD *)(v77 + 40) + 20LL) != 131 )
      v79 = *(_DWORD *)(v77 + 48);
    DWORD2(v111[v78]) = v79;
  }
  else
  {
    LODWORD(v111[a4[12]]) = 0;
  }
  if ( (v32 & 0x2000) != 0 )
  {
    v81 = *(_DWORD *)(a1 + 516);
    v82 = a4[13];
    LODWORD(v111[v82]) = 3;
    DWORD2(v111[v82]) = v81;
  }
  v51 = *(_DWORD *)(a1 + 620);
  v52 = a4[16];
  v102[0] = a1;
  LODWORD(v111[v52]) = 3;
  DWORD2(v111[v52]) = v51;
  v53 = *(_DWORD *)(a1 + 688) == 1;
  v102[1] = 1LL;
  v102[2] = 0LL;
  v54 = HIDWORD(v110[0]);
  if ( v53 )
  {
    v54 = HIDWORD(v110[0]) | 0x80000;
    HIDWORD(v110[0]) |= 0x80000u;
  }
  if ( v35 )
    HIDWORD(v110[0]) = v54 | 0x20;
  v55 = *(_QWORD *)(a1 + 488);
  v56 = LODWORD(v110[0]) | 0xA0;
  v110[1] = v102;
  LODWORD(v110[0]) |= 0xA0u;
  v110[8] = *(_QWORD *)(v55 + 32);
  if ( v21 )
  {
    v56 |= 0x4000u;
    v110[13] = v21;
    LODWORD(v110[0]) = v56;
  }
  v108 = *(_QWORD *)(v55 + 16);
  v107 = *(unsigned __int16 *)(v55 + 10);
  v110[6] = &v107;
  LODWORD(v110[0]) = v56 | 0x18;
  v110[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  LODWORD(v110[0]) = v56 | 0x8018;
  v57 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v58 = (char *)endpointHandleTable + v57;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v57 + 64), &LockHandle);
  v59 = 0;
  if ( *((int *)v58 + 18) >= 0 )
  {
    v60 = v58 + 128;
    do
    {
      while ( *v60 )
        ;
      ++v59;
      v60 += 16;
    }
    while ( v59 <= *((_DWORD *)v58 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v57 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v57 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    v70 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v57 + 384);
    if ( !*(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = -1LL;
    if ( !RtlInsertEntryHashTable(v70, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 520), *(_QWORD *)(a1 + 536), 0LL) )
    {
      v83 = WfpReportSysErrorAsNtStatus(v71, (int)"RtlCreateHashTable", -1073741801);
      if ( v83 )
        WfpReportError(v83, "WfpHashtableInsert");
    }
    v72 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v57 + 384);
    TableSize = v72->TableSize;
    NumEntries = v72->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v72) && NumEntries > 3 * v72->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v72) && NumEntries < v72->TableSize )
        ;
    }
    v95 = (volatile signed __int32 *)(a1 + 104);
    v75 = *(_BYTE *)(a1 + 109);
    do
      v76 = *v95;
    while ( (*v95 & 2) == 0
         && ((v76 & 1) != 0 || !v75 && v76 >= 4)
         && v76 != _InterlockedCompareExchange(v95, v76 + 4, v76) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v61 = *(_QWORD *)(a1 + 544);
  LODWORD(v110[0]) |= 0x800u;
  v53 = *(_DWORD *)(a1 + 24) == 6;
  v110[14] = v61;
  LODWORD(v110[10]) = *(_DWORD *)(a1 + 620);
  if ( v53 )
  {
    v80 = v110[63];
    if ( (*(_BYTE *)(a1 + 32) & 0x10) == 0 )
      v80 = v101;
    v110[63] = v80;
  }
  v22 = 0LL;
  v62 = KfdClassify(LOWORD(v96[0]), v96, v110, 0LL, 0LL, v23);
  if ( v62 )
  {
    v84 = v62;
    v85 = "KfdClassify";
  }
  else
  {
    v63 = v110[13];
    if ( v110[13] && *(_BYTE *)(v110[13] + 73LL) )
    {
      *v20 = 1;
      if ( !*(_DWORD *)(v63 + 8) )
        v63 = *(_QWORD *)(v63 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 76), 0xFFFFFFFF) == 1 )
      {
        v86 = *(void (__fastcall **)(__int64, _QWORD))(v63 + 24);
        *(_BYTE *)(v63 + 73) = 0;
        v86(v63, 0LL);
      }
      v84 = 259;
    }
    else
    {
      if ( *(_DWORD *)v23 != 4097 )
        goto LABEL_35;
      v84 = -1073741790;
    }
    v85 = "WfpAleClassify";
  }
  v87 = WfpReportSysErrorAsNtStatus(v63, (int)v85, v84);
  v22 = v87;
  if ( v87 && (_DWORD)v87 != 259 )
  {
    WfpShimIndicateDiscardGeneral(LOWORD(v96[0]), (int)v96, (int)v110, 0LL, 0, v23);
    goto LABEL_39;
  }
LABEL_35:
  v64 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v64 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v64) )
    IndicateAleSuccessAudit(LOWORD(v96[0]), (unsigned int)v96, (unsigned int)v110, *(_QWORD *)(v23 + 16), v110[63]);
LABEL_39:
  if ( v22 )
    WfpReportError(v22, "WfpAleClassify");
  if ( *v20 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
  if ( a3 == 2 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
  else
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  if ( v22 )
    goto LABEL_87;
LABEL_46:
  if ( *(_DWORD *)(a1 + 24) == 17 )
  {
    v22 = WfpAleProcessPostClassifySocketOptions(a1, v110);
    if ( v22 )
    {
LABEL_87:
      v65 = a7;
      goto LABEL_53;
    }
  }
  v65 = a7;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 || *(_DWORD *)(a1 + 24) != 17 || !v21 )
  {
LABEL_49:
    if ( !*v20 && v21 )
    {
      v66 = *(_QWORD *)(v21 + 208);
      v67 = *(_QWORD *)(v21 + 16);
      if ( v66 )
      {
        *(_QWORD *)(v67 + 480) = v66;
        v69 = *(_QWORD *)(v66 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v69
                                          + (unsigned int)(*(_DWORD *)(v69 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v69 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v69 + 24), 2uLL);
        _InterlockedOr((volatile signed __int32 *)(v67 + 36), 0x10u);
        v65 = a7;
      }
      *(_WORD *)(v67 + 42) = *(_WORD *)(v21 + 216);
    }
    goto LABEL_53;
  }
  if ( v97 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = v97;
  *(_WORD *)(a1 + 42) = v65;
  v22 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v98);
  if ( !v22 )
  {
    v88 = (int)v98;
    v89 = (_SLIST_ENTRY *)v21;
    v90 = v98;
    v91 = 2LL;
    do
    {
      *v90 = *v89;
      v90[1] = v89[1];
      v90[2] = v89[2];
      v90[3] = v89[3];
      v90[4] = v89[4];
      v90[5] = v89[5];
      v90[6] = v89[6];
      v90 += 8;
      v92 = v89[7];
      v89 += 8;
      v90[-1] = v92;
      --v91;
    }
    while ( v91 );
    *v90 = *v89;
    v90[1] = v89[1];
    v90[2] = v89[2];
    v90[3] = v89[3];
    v90[4].Next = v89[4].Next;
    v22 = WfpAleSecureSocketAdd(a1, a3, (unsigned int)WfpAlepAuthorizePortSecureCompletion, v88, 0LL);
    if ( !v22 )
    {
      *v20 = 1;
      goto LABEL_49;
    }
  }
LABEL_53:
  if ( v100 )
    WfpPoolFree(&v100);
  if ( !*v20 )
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
        v97,
        v65,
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
        v97,
        v65,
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
