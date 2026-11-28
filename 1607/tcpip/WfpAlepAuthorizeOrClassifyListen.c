/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C007C160
 * Callers:
 *     WfpAleForceReclassifyLayer @ 0x1C007BB30 (WfpAleForceReclassifyLayer.c)
 *     WfpAleAuthorizeListen @ 0x1C0090964 (WfpAleAuthorizeListen.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C014A4B8 (WfpAlepReauthorizeOrReclassifyListen.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C0018FE0 (WfpAleInsertEndpoint.c)
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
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
 *     WPP_SF_S_IPV4_d @ 0x1C0148980 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C0148A1C (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C0150B48 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyListen(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        char a8,
        int a9,
        int a10,
        _SLIST_ENTRY *a11,
        char a12,
        char a13,
        _BYTE *a14,
        __int64 *a15)
{
  _SLIST_ENTRY *v16; // r14
  __int64 *v18; // r12
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rax
  __int16 v31; // cx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // eax
  char v38; // di
  int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rax
  int v43; // edx
  __int64 v44; // rdi
  char *v45; // r15
  int v46; // edx
  _DWORD *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // r8
  int v50; // edx
  bool v51; // zf
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rdi
  int v55; // eax
  __int64 v56; // rcx
  _BYTE *v57; // r15
  int v58; // r8d
  int v60; // edx
  __int64 v61; // r8
  __int64 v62; // rcx
  int v63; // r8d
  const char *v64; // rdx
  void (__fastcall *v65)(__int64, _QWORD); // rax
  __int64 v66; // rax
  PSLIST_ENTRY v67; // r9
  PSLIST_ENTRY v68; // rcx
  __int64 v69; // rax
  _SLIST_ENTRY v70; // xmm1
  __int16 v71; // cx
  int v72; // r8d
  int v73; // r8d
  char v74; // [rsp+80h] [rbp-80h]
  int v76; // [rsp+84h] [rbp-7Ch] BYREF
  int v77; // [rsp+88h] [rbp-78h] BYREF
  _WORD v78[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v79[12]; // [rsp+94h] [rbp-6Ch]
  _BYTE *v80; // [rsp+A0h] [rbp-60h]
  int v81; // [rsp+A8h] [rbp-58h] BYREF
  void *v82[2]; // [rsp+B0h] [rbp-50h] BYREF
  PSLIST_ENTRY v83; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v84[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v85; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v86; // [rsp+E8h] [rbp-18h]
  int v87; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v88; // [rsp+F8h] [rbp-8h]
  int v89; // [rsp+100h] [rbp+0h] BYREF
  __int64 v90; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v92[74]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v93[13]; // [rsp+380h] [rbp+280h] BYREF
  __int128 v94; // [rsp+450h] [rbp+350h] BYREF
  __int128 v95; // [rsp+460h] [rbp+360h] BYREF

  v16 = a11;
  v18 = a15;
  v81 = 0;
  v80 = a14;
  v82[0] = 0LL;
  *(_QWORD *)v79 = 0LL;
  memset(v93, 0, sizeof(v93));
  v21 = *(_QWORD *)(a1 + 448);
  v22 = *(_QWORD *)(a1 + 440);
  *(_DWORD *)v79 = *a3;
  *(_QWORD *)&v79[4] = v93;
  v78[0] = a2;
  v86 = *(_QWORD *)(v22 + 16);
  v85 = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v93[v23]) = 12;
  *((_QWORD *)&v93[v23] + 1) = &v85;
  v88 = v21 + 104;
  v87 = *(_DWORD *)(v21 + 48);
  v24 = a3[2];
  LODWORD(v93[v24]) = 16;
  *((_QWORD *)&v93[v24] + 1) = &v87;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 160) )
    v25 = *(void **)(v21 + 160);
  v26 = a3[12];
  LODWORD(v93[v26]) = 13;
  *((_QWORD *)&v93[v26] + 1) = v25;
  v27 = *(_QWORD *)(v21 + 96);
  if ( v27 )
  {
    v54 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 32LL), &v81);
    if ( v54 )
    {
      v57 = v80;
      goto LABEL_48;
    }
  }
  v28 = a9;
  v29 = a3[13];
  LODWORD(v93[v29]) = 12;
  *((_QWORD *)&v93[v29] + 1) = &v81;
  v30 = a3[5];
  v93[a3[3]] = *a5;
  v31 = __ROR2__(a6, 8);
  LODWORD(v93[v30]) = 2;
  WORD4(v93[v30]) = v31;
  v74 = v31;
  v32 = a3[4];
  LODWORD(v93[v32]) = 1;
  BYTE8(v93[v32]) = a7;
  v33 = a3[6];
  LODWORD(v93[v33]) = 4;
  *((_QWORD *)&v93[v33] + 1) = &a8;
  v34 = 2LL * a3[7];
  v35 = a3[8];
  *((_DWORD *)v93 + 2 * v34) = 3;
  *((_DWORD *)v93 + 2 * v34 + 2) = v28;
  LODWORD(v34) = a10;
  LODWORD(v93[v35]) = 3;
  DWORD2(v93[v35]) = v34;
  v36 = a3[9];
  v37 = v28 == 24;
  LODWORD(v93[a3[9]]) = 3;
  if ( a12 )
    v37 |= 4u;
  v38 = a13;
  if ( a13 )
    v37 |= 0x20000u;
  DWORD2(v93[v36]) = v37;
  if ( a4 )
  {
    v60 = 0;
    v61 = *(_QWORD *)(a4 + 8);
    v62 = a3[10];
    LODWORD(v93[a3[10]]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v61 + 40) + 20LL) != 131 )
      v60 = *(_DWORD *)(v61 + 48);
    DWORD2(v93[v62]) = v60;
  }
  else
  {
    LODWORD(v93[a3[10]]) = 0;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
  {
    v39 = *(_DWORD *)(a1 + 468);
    v40 = a3[11];
    LODWORD(v93[v40]) = 3;
    DWORD2(v93[v40]) = v39;
  }
  v84[0] = a1;
  v84[1] = 1LL;
  v84[2] = 0LL;
  memset(v92, 0, sizeof(v92));
  v41 = HIDWORD(v92[0]);
  if ( *(_DWORD *)(a1 + 640) == 1 )
  {
    v41 = HIDWORD(v92[0]) | 0x80000;
    HIDWORD(v92[0]) |= 0x80000u;
  }
  if ( v38 )
    HIDWORD(v92[0]) = v41 | 0x20;
  v92[1] = v84;
  v42 = *(_QWORD *)(a1 + 440);
  v43 = LODWORD(v92[0]) | 0xA0;
  LODWORD(v92[0]) |= 0xA0u;
  v92[8] = *(_QWORD *)(v42 + 32);
  if ( v16 )
  {
    v43 |= 0x4000u;
    v92[13] = v16;
  }
  LODWORD(v92[0]) = v43 | 0x8000;
  v44 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v45 = (char *)endpointHandleTable + v44;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v44 + 64), &LockHandle);
  v46 = 0;
  if ( *((int *)v45 + 18) >= 0 )
  {
    v47 = v45 + 128;
    do
    {
      while ( *v47 )
        ;
      ++v46;
      v47 += 16;
    }
    while ( v46 <= *((_DWORD *)v45 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v44 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v44 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    WfpHashtableInsert(
      (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v44 + 384),
      (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 472));
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v44 + 384));
    v82[1] = (void *)(a1 + 104);
    WfpAleIncrementWaitRefEx(a1 + 104, 1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v48 = *(_QWORD *)(a1 + 440);
  v49 = *(_QWORD *)(a1 + 496);
  v92[14] = v49;
  v50 = LODWORD(v92[0]) | 0x18;
  v51 = *(_WORD *)(a1 + 40) == 23;
  v90 = *(_QWORD *)(v48 + 16);
  v89 = *(unsigned __int16 *)(v48 + 10);
  v92[6] = &v89;
  v52 = *(_QWORD *)(a1 + 448);
  LODWORD(v92[0]) |= 0x18u;
  v92[7] = *(_QWORD *)(v52 + 40);
  if ( v51 && !v49 )
  {
    WfpAleInsertEndpoint(a1);
    v50 = v92[0];
  }
  if ( *(_QWORD *)(a1 + 496) )
  {
    v92[14] = *(_QWORD *)(a1 + 496);
    LODWORD(v92[0]) = v50 | 0x8000;
  }
  v92[63] = *(_QWORD *)(a1 + 320);
  memset(v18, 0, 0x28uLL);
  v53 = v78[0];
  *(_DWORD *)v18 = 4097;
  v54 = 0LL;
  v55 = KfdClassify(v53, v78, v92, 0LL, 0LL, v18);
  if ( v55 )
  {
    v63 = v55;
    v64 = "KfdClassify";
  }
  else
  {
    v56 = v92[13];
    if ( v92[13] && *(_BYTE *)(v92[13] + 73LL) )
    {
      if ( v80 )
        *v80 = 1;
      if ( !*(_DWORD *)(v56 + 8) )
        v56 = *(_QWORD *)(v56 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 76), 0xFFFFFFFF) == 1 )
      {
        v65 = *(void (__fastcall **)(__int64, _QWORD))(v56 + 24);
        *(_BYTE *)(v56 + 73) = 0;
        v65(v56, 0LL);
      }
      v63 = 259;
    }
    else
    {
      if ( *(_DWORD *)v18 != 4097 )
        goto LABEL_32;
      v63 = -1073741790;
    }
    v64 = "WfpAleClassify";
  }
  v66 = WfpReportSysErrorAsNtStatus(v56, (int)v64, v63);
  v54 = v66;
  if ( v66 && (_DWORD)v66 != 259 )
  {
    WfpShimIndicateDiscardGeneral(v78[0], (int)v78, (int)v92, 0LL, 0, (__int64)v18);
    goto LABEL_34;
  }
LABEL_32:
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
    IndicateAleSuccessAudit(v78[0], (unsigned int)v78, (unsigned int)v92, v18[2], v92[63]);
LABEL_34:
  if ( v54 )
    WfpReportError(v54, "WfpAleClassify");
  v57 = v80;
  if ( *v80 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
  if ( !v54 )
  {
    v54 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v92);
    if ( !v54 )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 || !v16 )
        goto LABEL_41;
      if ( a4 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
        *(_QWORD *)(a1 + 432) = a4;
      *(_WORD *)(a1 + 42) = a6;
      v54 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v83);
      if ( !v54 )
      {
        v67 = v83;
        v68 = v83;
        v69 = 2LL;
        do
        {
          *v68 = *v16;
          v68[1] = v16[1];
          v68[2] = v16[2];
          v68[3] = v16[3];
          v68[4] = v16[4];
          v68[5] = v16[5];
          v68[6] = v16[6];
          v68 += 8;
          v70 = v16[7];
          v16 += 8;
          v68[-1] = v70;
          --v69;
        }
        while ( v69 );
        *v68 = *v16;
        v68[1] = v16[1];
        v68[2] = v16[2];
        v68[3] = v16[3];
        v68[4].Next = v16[4].Next;
        v71 = *(_WORD *)(a1 + 40);
        if ( v71 == 2 || (*(_DWORD *)(a1 + 32) & 8) != 0 )
        {
          *((_WORD *)&v67[13].Next + 5) = v71;
          *((_WORD *)&v67[13].Next + 6) = *(_WORD *)(a1 + 40);
        }
        else
        {
          *((_WORD *)&v67[13].Next + 5) = v71;
          *((_WORD *)&v67[13].Next + 6) = 2;
        }
        v54 = WfpAleSecureSocketAdd(
                a1,
                *(unsigned __int16 *)(a1 + 40),
                (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                (_DWORD)v67,
                0LL);
        if ( !v54 )
        {
          *v57 = 1;
LABEL_41:
          if ( *(_WORD *)(a1 + 40) == 2 )
          {
            v76 = 0;
            if ( a4 )
              v76 = ***(_DWORD ***)(a4 + 16);
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV4_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10,
                v58,
                *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
                (__int64)&v76,
                v74);
            }
          }
          else
          {
            v94 = 0uLL;
            if ( a4 )
              v94 = *(_OWORD *)**(_QWORD **)(a4 + 16);
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV6_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                v58,
                *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
                (__int64)&v94,
                v74);
            }
          }
          if ( a4 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
            *(_QWORD *)(a1 + 432) = a4;
          *(_WORD *)(a1 + 42) = a6;
        }
      }
    }
  }
LABEL_48:
  if ( v82[0] )
    WfpPoolFree(v82);
  if ( !*v57 )
  {
    if ( *(_DWORD *)v18 == 4097 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        v77 = 0;
        if ( a4 )
          v77 = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v72 = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v72,
            *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
            (__int64)&v77,
            v72);
        }
      }
      else
      {
        v95 = 0uLL;
        if ( a4 )
          v95 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v73 = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v73,
            *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
            (__int64)&v95,
            v73);
        }
      }
      if ( HIBYTE(auditInformation) )
        WfpAleAuditEvent(
          5155,
          16,
          a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
          *(_WORD *)(a1 + 40),
          a4,
          a6,
          0LL,
          0,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
          0LL,
          0LL,
          v18[2],
          *(_DWORD *)v18);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5154,
        8,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        *(_WORD *)(a1 + 40),
        a4,
        a6,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        0LL,
        0LL,
        v18[2],
        *(_DWORD *)v18);
    }
  }
  if ( v54 )
    WfpReportError(v54, "WfpAlepAuthorizeOrClassifyListen");
  return v54;
}
