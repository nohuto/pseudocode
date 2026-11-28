/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C000BE84
 * Callers:
 *     WfpAleAuthorizeListen @ 0x1C00578B4 (WfpAleAuthorizeListen.c)
 *     WfpAleForceReclassifyLayer @ 0x1C007D920 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C0149570 (WfpAlepReauthorizeOrReclassifyListen.c)
 * Callees:
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C000D8D8 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleInsertEndpoint @ 0x1C001AAC0 (WfpAleInsertEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C009E6D8 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00A86E4 (WfpRestructureHashtable.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C013E60C (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0146354 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1C01478A0 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C0147940 (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C014FF8C (WfpAleAuditEvent.c)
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
        _OWORD *a11,
        char a12,
        char a13,
        _BYTE *a14,
        __int64 *a15)
{
  _OWORD *v16; // r14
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
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rax
  int v45; // edx
  __int64 v46; // rdi
  char *v47; // r15
  int v48; // edx
  _DWORD *v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // r8
  int v52; // edx
  bool v53; // zf
  __int64 v54; // rax
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rdi
  unsigned int v58; // eax
  __int64 v59; // rcx
  _BYTE *v60; // r15
  int v61; // r8d
  int v63; // edx
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // r8
  const char *v67; // rdx
  void (__fastcall *v68)(__int64, _QWORD); // rax
  __int64 v69; // rax
  _OWORD *v70; // r9
  _OWORD *v71; // rcx
  __int64 v72; // rax
  __int128 v73; // xmm1
  __int16 v74; // cx
  int v75; // r8d
  int v76; // r8d
  char v77; // [rsp+80h] [rbp-80h]
  int v79; // [rsp+84h] [rbp-7Ch] BYREF
  int v80; // [rsp+88h] [rbp-78h] BYREF
  _WORD v81[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v82[12]; // [rsp+94h] [rbp-6Ch]
  _BYTE *v83; // [rsp+A0h] [rbp-60h]
  int v84; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v85[2]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD *v86; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v87[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v88; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v89; // [rsp+E8h] [rbp-18h]
  int v90; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v91; // [rsp+F8h] [rbp-8h]
  int v92; // [rsp+100h] [rbp+0h] BYREF
  __int64 v93; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v95[74]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v96[14]; // [rsp+380h] [rbp+280h] BYREF
  __int128 v97; // [rsp+460h] [rbp+360h] BYREF
  __int128 v98; // [rsp+470h] [rbp+370h] BYREF

  v16 = a11;
  v18 = a15;
  v84 = 0;
  v83 = a14;
  v85[0] = 0LL;
  *(_QWORD *)v82 = 0LL;
  memset(v96, 0, sizeof(v96));
  v21 = *(_QWORD *)(a1 + 496);
  v22 = *(_QWORD *)(a1 + 488);
  *(_DWORD *)v82 = *a3;
  *(_QWORD *)&v82[4] = v96;
  v81[0] = a2;
  v89 = *(_QWORD *)(v22 + 16);
  v88 = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v96[v23]) = 12;
  *((_QWORD *)&v96[v23] + 1) = &v88;
  v91 = v21 + 104;
  v90 = *(_DWORD *)(v21 + 48);
  v24 = a3[2];
  LODWORD(v96[v24]) = 16;
  *((_QWORD *)&v96[v24] + 1) = &v90;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 160) )
    v25 = *(void **)(v21 + 160);
  v26 = a3[12];
  LODWORD(v96[v26]) = 13;
  *((_QWORD *)&v96[v26] + 1) = v25;
  v27 = *(_QWORD *)(v21 + 96);
  if ( v27 )
  {
    v57 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 32LL), &v84);
    if ( v57 )
    {
      v60 = v83;
      goto LABEL_48;
    }
  }
  v28 = a9;
  v29 = a3[13];
  LODWORD(v96[v29]) = 12;
  *((_QWORD *)&v96[v29] + 1) = &v84;
  v30 = a3[5];
  v96[a3[3]] = *a5;
  v31 = __ROR2__(a6, 8);
  LODWORD(v96[v30]) = 2;
  WORD4(v96[v30]) = v31;
  v77 = v31;
  v32 = a3[4];
  LODWORD(v96[v32]) = 1;
  BYTE8(v96[v32]) = a7;
  v33 = a3[6];
  LODWORD(v96[v33]) = 4;
  *((_QWORD *)&v96[v33] + 1) = &a8;
  v34 = 2LL * a3[7];
  v35 = a3[8];
  *((_DWORD *)v96 + 2 * v34) = 3;
  *((_DWORD *)v96 + 2 * v34 + 2) = v28;
  LODWORD(v34) = a10;
  LODWORD(v96[v35]) = 3;
  DWORD2(v96[v35]) = v34;
  v36 = a3[9];
  v37 = v28 == 24;
  LODWORD(v96[a3[9]]) = 3;
  if ( a12 )
    v37 |= 4u;
  v38 = a13;
  if ( a13 )
    v37 |= 0x20000u;
  DWORD2(v96[v36]) = v37;
  if ( a4 )
  {
    v63 = 0;
    v64 = *(_QWORD *)(a4 + 8);
    v65 = a3[10];
    LODWORD(v96[a3[10]]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v64 + 40) + 20LL) != 131 )
      v63 = *(_DWORD *)(v64 + 48);
    DWORD2(v96[v65]) = v63;
  }
  else
  {
    LODWORD(v96[a3[10]]) = 0;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
  {
    v39 = *(_DWORD *)(a1 + 516);
    v40 = a3[11];
    LODWORD(v96[v40]) = 3;
    DWORD2(v96[v40]) = v39;
  }
  v41 = *(_DWORD *)(a1 + 620);
  v42 = a3[14];
  v87[0] = a1;
  LODWORD(v96[v42]) = 3;
  DWORD2(v96[v42]) = v41;
  v87[1] = 1LL;
  v87[2] = 0LL;
  memset(v95, 0, sizeof(v95));
  v43 = HIDWORD(v95[0]);
  if ( *(_DWORD *)(a1 + 688) == 1 )
  {
    v43 = HIDWORD(v95[0]) | 0x80000;
    HIDWORD(v95[0]) |= 0x80000u;
  }
  if ( v38 )
    HIDWORD(v95[0]) = v43 | 0x20;
  v95[1] = v87;
  v44 = *(_QWORD *)(a1 + 488);
  v45 = LODWORD(v95[0]) | 0xA0;
  LODWORD(v95[0]) |= 0xA0u;
  v95[8] = *(_QWORD *)(v44 + 32);
  if ( v16 )
  {
    v45 |= 0x4000u;
    v95[13] = v16;
  }
  LODWORD(v95[0]) = v45 | 0x8000;
  v46 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v47 = (char *)endpointHandleTable + v46;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v46 + 64), &LockHandle);
  v48 = 0;
  if ( *((int *)v47 + 18) >= 0 )
  {
    v49 = v47 + 128;
    do
    {
      while ( *v49 )
        ;
      ++v48;
      v49 += 16;
    }
    while ( v48 <= *((_DWORD *)v47 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v46 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v46 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    WfpHashtableInsert((char *)endpointHandleTable + v46 + 384, a1 + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v46 + 384));
    v85[1] = a1 + 104;
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v50 = *(_QWORD *)(a1 + 488);
  v51 = *(_QWORD *)(a1 + 544);
  v95[14] = v51;
  v52 = LODWORD(v95[0]) | 0x18;
  v53 = *(_WORD *)(a1 + 40) == 23;
  v93 = *(_QWORD *)(v50 + 16);
  v92 = *(unsigned __int16 *)(v50 + 10);
  v95[6] = &v92;
  v54 = *(_QWORD *)(a1 + 496);
  LODWORD(v95[0]) |= 0x18u;
  v95[7] = *(_QWORD *)(v54 + 40);
  if ( v53 && !v51 )
  {
    WfpAleInsertEndpoint(a1);
    v52 = v95[0];
  }
  if ( *(_QWORD *)(a1 + 544) )
  {
    v52 |= 0x8000u;
    v95[14] = *(_QWORD *)(a1 + 544);
  }
  v55 = *(_DWORD *)(a1 + 620);
  LODWORD(v95[0]) = v52 | 0x800;
  LODWORD(v95[10]) = v55;
  v95[63] = *(_QWORD *)(a1 + 320);
  memset(v18, 0, 0x28uLL);
  v56 = v81[0];
  *(_DWORD *)v18 = 4097;
  v57 = 0LL;
  v58 = KfdClassify(v56, v81, v95, 0LL, 0LL, v18);
  if ( v58 )
  {
    v66 = v58;
    v67 = "KfdClassify";
  }
  else
  {
    v59 = v95[13];
    if ( v95[13] && *(_BYTE *)(v95[13] + 73LL) )
    {
      if ( v83 )
        *v83 = 1;
      if ( !*(_DWORD *)(v59 + 8) )
        v59 = *(_QWORD *)(v59 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v59 + 76), 0xFFFFFFFF) == 1 )
      {
        v68 = *(void (__fastcall **)(__int64, _QWORD))(v59 + 24);
        *(_BYTE *)(v59 + 73) = 0;
        v68(v59, 0LL);
      }
      v66 = 259LL;
    }
    else
    {
      if ( *(_DWORD *)v18 != 4097 )
        goto LABEL_32;
      v66 = 3221225506LL;
    }
    v67 = "WfpAleClassify";
  }
  v69 = WfpReportSysErrorAsNtStatus(v59, v67, v66);
  v57 = v69;
  if ( v69 && (_DWORD)v69 != 259 )
  {
    WfpShimIndicateDiscardGeneral(v81[0], (unsigned int)v81, (unsigned int)v95, 0, 0, (__int64)v18);
    goto LABEL_34;
  }
LABEL_32:
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
    IndicateAleSuccessAudit(v81[0], (unsigned int)v81, (unsigned int)v95, v18[2], v95[63]);
LABEL_34:
  if ( v57 )
    WfpReportError(v57, "WfpAleClassify");
  v60 = v83;
  if ( *v83 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
  if ( !v57 )
  {
    v57 = WfpAleProcessPostClassifySocketOptions(a1, v95);
    if ( !v57 )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 || !v16 )
        goto LABEL_41;
      if ( a4 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
        *(_QWORD *)(a1 + 480) = a4;
      *(_WORD *)(a1 + 42) = a6;
      v57 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v86);
      if ( !v57 )
      {
        v70 = v86;
        v71 = v86;
        v72 = 2LL;
        do
        {
          *v71 = *v16;
          v71[1] = v16[1];
          v71[2] = v16[2];
          v71[3] = v16[3];
          v71[4] = v16[4];
          v71[5] = v16[5];
          v71[6] = v16[6];
          v71 += 8;
          v73 = v16[7];
          v16 += 8;
          *(v71 - 1) = v73;
          --v72;
        }
        while ( v72 );
        *v71 = *v16;
        v71[1] = v16[1];
        v71[2] = v16[2];
        v71[3] = v16[3];
        *((_QWORD *)v71 + 8) = *((_QWORD *)v16 + 8);
        v74 = *(_WORD *)(a1 + 40);
        if ( v74 == 2 || (*(_DWORD *)(a1 + 32) & 8) != 0 )
        {
          *((_WORD *)v70 + 109) = v74;
          *((_WORD *)v70 + 110) = *(_WORD *)(a1 + 40);
        }
        else
        {
          *((_WORD *)v70 + 109) = v74;
          *((_WORD *)v70 + 110) = 2;
        }
        v57 = WfpAleSecureSocketAdd(
                a1,
                *(unsigned __int16 *)(a1 + 40),
                (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                (_DWORD)v70,
                0LL);
        if ( !v57 )
        {
          *v60 = 1;
LABEL_41:
          if ( *(_WORD *)(a1 + 40) == 2 )
          {
            v79 = 0;
            if ( a4 )
              v79 = ***(_DWORD ***)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV4_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10,
                v61,
                *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
                (__int64)&v79,
                v77);
            }
          }
          else
          {
            v97 = 0uLL;
            if ( a4 )
              v97 = *(_OWORD *)**(_QWORD **)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV6_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                v61,
                *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
                (__int64)&v97,
                v77);
            }
          }
          if ( a4 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
            *(_QWORD *)(a1 + 480) = a4;
          *(_WORD *)(a1 + 42) = a6;
        }
      }
    }
  }
LABEL_48:
  if ( v85[0] )
    WfpPoolFree(v85);
  if ( !*v60 )
  {
    if ( *(_DWORD *)v18 == 4097 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        v80 = 0;
        if ( a4 )
          v80 = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v75 = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v75,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            (__int64)&v80,
            v75);
        }
      }
      else
      {
        v98 = 0uLL;
        if ( a4 )
          v98 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v76 = (unsigned __int16)__ROR2__(a6, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v76,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            (__int64)&v98,
            v76);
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
          a6,
          0LL,
          0,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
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
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        *(_WORD *)(a1 + 40),
        a4,
        a6,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        0LL,
        0LL,
        v18[2],
        *(_DWORD *)v18);
    }
  }
  if ( v57 )
    WfpReportError(v57, "WfpAlepAuthorizeOrClassifyListen");
  return v57;
}
