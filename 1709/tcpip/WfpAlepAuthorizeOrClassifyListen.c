/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C007743C
 * Callers:
 *     WfpAleAuthorizeListen @ 0x1C0067D6C (WfpAleAuthorizeListen.c)
 *     WfpAleForceReclassifyLayer @ 0x1C0076E10 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C0153F60 (WfpAlepReauthorizeOrReclassifyListen.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleInsertEndpoint @ 0x1C00681A8 (WfpAleInsertEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C00782CC (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C014FF98 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1C015226C (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C015230C (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C015A088 (WfpAleAuditEvent.c)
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
  char v16; // r13
  _SLIST_ENTRY *v18; // r14
  __int64 *v20; // r12
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  void *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // r8d
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int16 v33; // cx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // ecx
  int v39; // eax
  int v40; // eax
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rax
  int v46; // edx
  __int64 v47; // rdi
  char *v48; // r15
  int v49; // edx
  _DWORD *v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // r8
  int v53; // edx
  bool v54; // zf
  __int64 v55; // rax
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rdi
  int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rdx
  _BYTE *v62; // r13
  int v63; // r8d
  __int16 v64; // r15
  int v66; // edx
  __int64 v67; // r8
  __int64 v68; // rcx
  int v69; // r8d
  const char *v70; // rdx
  void (__fastcall *v71)(__int64, _QWORD); // rax
  __int64 v72; // rax
  PSLIST_ENTRY v73; // r9
  PSLIST_ENTRY v74; // rcx
  __int64 v75; // rax
  _SLIST_ENTRY v76; // xmm1
  __int16 v77; // cx
  int v78; // r8d
  int v79; // r8d
  char v80; // [rsp+80h] [rbp-80h]
  int v82; // [rsp+84h] [rbp-7Ch] BYREF
  int v83; // [rsp+88h] [rbp-78h] BYREF
  _WORD v84[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v85[12]; // [rsp+94h] [rbp-6Ch]
  _BYTE *v86; // [rsp+A0h] [rbp-60h]
  int v87; // [rsp+A8h] [rbp-58h] BYREF
  void *v88[2]; // [rsp+B0h] [rbp-50h] BYREF
  PSLIST_ENTRY v89; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v90[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v91; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v92; // [rsp+E8h] [rbp-18h]
  int v93; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v94; // [rsp+F8h] [rbp-8h]
  int v95; // [rsp+100h] [rbp+0h] BYREF
  __int64 v96; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v98[74]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v99[14]; // [rsp+380h] [rbp+280h] BYREF
  __int128 v100; // [rsp+460h] [rbp+360h] BYREF
  __int128 v101; // [rsp+470h] [rbp+370h] BYREF

  v16 = a13;
  v18 = a11;
  v20 = a15;
  v87 = 0;
  v86 = a14;
  v88[0] = 0LL;
  *(_QWORD *)v85 = 0LL;
  memset(v99, 0, sizeof(v99));
  v22 = *(_QWORD *)(a1 + 496);
  v23 = *(_QWORD *)(a1 + 488);
  *(_DWORD *)v85 = *a3;
  *(_QWORD *)&v85[4] = v99;
  v84[0] = a2;
  v92 = *(_QWORD *)(v23 + 16);
  v91 = *(unsigned __int16 *)(v23 + 10);
  v24 = a3[1];
  LODWORD(v99[v24]) = 12;
  *((_QWORD *)&v99[v24] + 1) = &v91;
  v94 = v22 + 104;
  v93 = *(_DWORD *)(v22 + 48);
  v25 = a3[2];
  LODWORD(v99[v25]) = 16;
  *((_QWORD *)&v99[v25] + 1) = &v93;
  v26 = &gAleNullSid;
  if ( *(_QWORD *)(v22 + 160) )
    v26 = *(void **)(v22 + 160);
  v27 = a3[12];
  LODWORD(v99[v27]) = 13;
  *((_QWORD *)&v99[v27] + 1) = v26;
  v28 = *(_QWORD *)(v22 + 96);
  if ( v28 )
  {
    v58 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 32LL), &v87);
    if ( v58 )
    {
      v62 = v86;
LABEL_74:
      v64 = a6;
      goto LABEL_49;
    }
  }
  v29 = a9;
  v30 = a3[13];
  v31 = a3[9];
  LODWORD(v99[v30]) = 12;
  *((_QWORD *)&v99[v30] + 1) = &v87;
  v32 = a3[5];
  v99[a3[3]] = *a5;
  v33 = __ROR2__(a6, 8);
  LODWORD(v99[v32]) = 2;
  WORD4(v99[v32]) = v33;
  v80 = v33;
  v34 = a3[4];
  LODWORD(v99[v34]) = 1;
  BYTE8(v99[v34]) = a7;
  v35 = a3[6];
  LODWORD(v99[v35]) = 4;
  *((_QWORD *)&v99[v35] + 1) = &a8;
  v36 = 2LL * a3[7];
  v37 = a3[8];
  *((_DWORD *)v99 + 2 * v36) = 3;
  *((_DWORD *)v99 + 2 * v36 + 2) = v29;
  LODWORD(v36) = a10;
  LODWORD(v99[v37]) = 3;
  DWORD2(v99[v37]) = v36;
  LODWORD(v99[v31]) = 3;
  v38 = (v29 == 24) | 4;
  if ( !a12 )
    v38 = v29 == 24;
  v39 = v38 | 0x20000;
  if ( !v16 )
    v39 = v38;
  DWORD2(v99[v31]) = v39;
  if ( a4 )
  {
    v66 = 0;
    v67 = *(_QWORD *)(a4 + 8);
    v68 = a3[10];
    LODWORD(v99[a3[10]]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v67 + 40) + 20LL) != 131 )
      v66 = *(_DWORD *)(v67 + 48);
    DWORD2(v99[v68]) = v66;
  }
  else
  {
    LODWORD(v99[a3[10]]) = 0;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
  {
    v40 = *(_DWORD *)(a1 + 516);
    v41 = a3[11];
    LODWORD(v99[v41]) = 3;
    DWORD2(v99[v41]) = v40;
  }
  v42 = *(_DWORD *)(a1 + 620);
  v43 = a3[14];
  v90[0] = a1;
  LODWORD(v99[v43]) = 3;
  DWORD2(v99[v43]) = v42;
  v90[1] = 1LL;
  v90[2] = 0LL;
  memset(v98, 0, sizeof(v98));
  v44 = HIDWORD(v98[0]);
  if ( *(_DWORD *)(a1 + 688) == 1 )
  {
    v44 = HIDWORD(v98[0]) | 0x80000;
    HIDWORD(v98[0]) |= 0x80000u;
  }
  if ( v16 )
    HIDWORD(v98[0]) = v44 | 0x20;
  v98[1] = v90;
  v45 = *(_QWORD *)(a1 + 488);
  v46 = LODWORD(v98[0]) | 0xA0;
  LODWORD(v98[0]) |= 0xA0u;
  v98[8] = *(_QWORD *)(v45 + 32);
  if ( v18 )
  {
    v46 |= 0x4000u;
    v98[13] = v18;
  }
  LODWORD(v98[0]) = v46 | 0x8000;
  v47 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v48 = (char *)endpointHandleTable + v47;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v47 + 64), &LockHandle);
  v49 = 0;
  if ( *((int *)v48 + 18) >= 0 )
  {
    v50 = v48 + 128;
    do
    {
      while ( *v50 )
        ;
      ++v49;
      v50 += 16;
    }
    while ( v49 <= *((_DWORD *)v48 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v47 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v47 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    WfpHashtableInsert((char *)endpointHandleTable + v47 + 384, a1 + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v47 + 384));
    v88[1] = (void *)(a1 + 104);
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v51 = *(_QWORD *)(a1 + 488);
  v52 = *(_QWORD *)(a1 + 544);
  v98[14] = v52;
  v53 = LODWORD(v98[0]) | 0x18;
  v54 = *(_WORD *)(a1 + 40) == 23;
  v96 = *(_QWORD *)(v51 + 16);
  v95 = *(unsigned __int16 *)(v51 + 10);
  v98[6] = &v95;
  v55 = *(_QWORD *)(a1 + 496);
  LODWORD(v98[0]) |= 0x18u;
  v98[7] = *(_QWORD *)(v55 + 40);
  if ( v54 && !v52 )
  {
    WfpAleInsertEndpoint(a1);
    v53 = v98[0];
  }
  if ( *(_QWORD *)(a1 + 544) )
  {
    v53 |= 0x8000u;
    v98[14] = *(_QWORD *)(a1 + 544);
  }
  v56 = *(_DWORD *)(a1 + 620);
  LODWORD(v98[0]) = v53 | 0x800;
  LODWORD(v98[10]) = v56;
  v98[63] = *(_QWORD *)(a1 + 320);
  memset(v20, 0, 0x28uLL);
  v57 = v84[0];
  *(_DWORD *)v20 = 4097;
  v58 = 0LL;
  v59 = KfdClassify(v57, v84, v98, 0LL, 0LL, v20);
  if ( v59 )
  {
    v69 = v59;
    v70 = "KfdClassify";
  }
  else
  {
    v60 = v98[13];
    if ( v98[13] && *(_BYTE *)(v98[13] + 73LL) )
    {
      if ( v86 )
        *v86 = 1;
      if ( !*(_DWORD *)(v60 + 8) )
        v60 = *(_QWORD *)(v60 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v60 + 76), 0xFFFFFFFF) == 1 )
      {
        v71 = *(void (__fastcall **)(__int64, _QWORD))(v60 + 24);
        *(_BYTE *)(v60 + 73) = 0;
        v71(v60, 0LL);
      }
      v69 = 259;
    }
    else
    {
      if ( *(_DWORD *)v20 != 4097 )
        goto LABEL_30;
      v69 = -1073741790;
    }
    v70 = "WfpAleClassify";
  }
  v72 = WfpReportSysErrorAsNtStatus(v60, (int)v70, v69);
  v58 = v72;
  if ( v72 && (_DWORD)v72 != 259 )
  {
    WfpShimIndicateDiscardGeneral(v84[0], (int)v84, (int)v98, 0LL, 0, (__int64)v20);
    goto LABEL_34;
  }
LABEL_30:
  v61 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v61 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v61) )
    IndicateAleSuccessAudit(v84[0], (unsigned int)v84, (unsigned int)v98, v20[2], v98[63]);
LABEL_34:
  if ( v58 )
    WfpReportError(v58, "WfpAleClassify");
  v62 = v86;
  if ( *v86 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
  if ( v58 )
    goto LABEL_74;
  v58 = WfpAleProcessPostClassifySocketOptions(a1, v98);
  if ( v58 )
    goto LABEL_74;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 || !v18 )
  {
    v64 = a6;
LABEL_42:
    if ( *(_WORD *)(a1 + 40) == 2 )
    {
      v82 = 0;
      if ( a4 )
        v82 = ***(_DWORD ***)(a4 + 16);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV4_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          v63,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          (__int64)&v82,
          v80);
      }
    }
    else
    {
      v100 = 0uLL;
      if ( a4 )
        v100 = *(_OWORD *)**(_QWORD **)(a4 + 16);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV6_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11,
          v63,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          (__int64)&v100,
          v80);
      }
    }
    if ( a4 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
      *(_QWORD *)(a1 + 480) = a4;
    *(_WORD *)(a1 + 42) = v64;
    goto LABEL_49;
  }
  if ( a4 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = a4;
  v64 = a6;
  *(_WORD *)(a1 + 42) = a6;
  v58 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v89);
  if ( !v58 )
  {
    v73 = v89;
    v74 = v89;
    v75 = 2LL;
    do
    {
      *v74 = *v18;
      v74[1] = v18[1];
      v74[2] = v18[2];
      v74[3] = v18[3];
      v74[4] = v18[4];
      v74[5] = v18[5];
      v74[6] = v18[6];
      v74 += 8;
      v76 = v18[7];
      v18 += 8;
      v74[-1] = v76;
      --v75;
    }
    while ( v75 );
    *v74 = *v18;
    v74[1] = v18[1];
    v74[2] = v18[2];
    v74[3] = v18[3];
    v74[4].Next = v18[4].Next;
    v77 = *(_WORD *)(a1 + 40);
    if ( v77 == 2 || (*(_DWORD *)(a1 + 32) & 8) != 0 )
    {
      *((_WORD *)&v73[13].Next + 5) = v77;
      *((_WORD *)&v73[13].Next + 6) = *(_WORD *)(a1 + 40);
    }
    else
    {
      *((_WORD *)&v73[13].Next + 5) = v77;
      *((_WORD *)&v73[13].Next + 6) = 2;
    }
    v58 = WfpAleSecureSocketAdd(
            a1,
            *(unsigned __int16 *)(a1 + 40),
            (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
            (_DWORD)v73,
            0LL);
    if ( !v58 )
    {
      *v62 = 1;
      goto LABEL_42;
    }
  }
LABEL_49:
  if ( v88[0] )
    WfpPoolFree(v88);
  if ( !*v62 )
  {
    if ( *(_DWORD *)v20 == 4097 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        v83 = 0;
        if ( a4 )
          v83 = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v78 = (unsigned __int16)__ROR2__(v64, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v78,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            (__int64)&v83,
            v78);
        }
      }
      else
      {
        v101 = 0uLL;
        if ( a4 )
          v101 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v79 = (unsigned __int16)__ROR2__(v64, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v79,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            (__int64)&v101,
            v79);
        }
      }
      if ( HIBYTE(auditInformation) )
        WfpAleAuditEvent(
          5155,
          16,
          a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
          *(_WORD *)(a1 + 40),
          a4,
          v64,
          0LL,
          0,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
          0LL,
          0LL,
          v20[2],
          *(_DWORD *)v20);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5154,
        8,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        *(_WORD *)(a1 + 40),
        a4,
        v64,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        0LL,
        0LL,
        v20[2],
        *(_DWORD *)v20);
    }
  }
  if ( v58 )
    WfpReportError(v58, "WfpAlepAuthorizeOrClassifyListen");
  return v58;
}
