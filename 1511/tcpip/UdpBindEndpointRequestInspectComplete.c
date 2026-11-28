/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x1C0024460
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C00207D0 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C00A9150 (UdpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0006E10 (InetFindAndReferenceAf.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0022434 (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C0022EC0 (QimInspectBindEndpoint.c)
 *     InetAcquirePort @ 0x1C0023388 (InetAcquirePort.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     InetReleasePort @ 0x1C007BD3C (InetReleasePort.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C007C2C4 (InetFindAndReferenceLocalAddressAf.c)
 *     InetAcquirePortFromReservation @ 0x1C00B815C (InetAcquirePortFromReservation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C0117DFC (InetTraceFailData.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C012DE48 (UdpCheckAndDeplumbWakePattern.c)
 *     WPP_SF_q_SOCKADDR_ @ 0x1C012F4A8 (WPP_SF_q_SOCKADDR_.c)
 *     WPP_SF_q_SOCKADDR_d @ 0x1C012F514 (WPP_SF_q_SOCKADDR_d.c)
 */

void __fastcall UdpBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r15
  __int64 v6; // rdi
  char v7; // r13
  __int64 v9; // r12
  _DWORD *v10; // r8
  int v11; // eax
  char v12; // al
  __int16 v13; // dx
  ADDRESS_FAMILY v14; // cx
  bool v15; // bl
  __int64 v16; // rcx
  int v17; // r14d
  __int64 v18; // rax
  int v19; // ecx
  __int16 v20; // cx
  __int16 *v21; // rdi
  __int64 v22; // rax
  int v23; // ecx
  int v24; // ebx
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // rbx
  __int16 v28; // r12
  __int16 v29; // di
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rdi
  char *v33; // r13
  int v34; // edx
  _DWORD *v35; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v36; // rcx
  __int64 v37; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v38; // rdi
  char v39; // r9
  volatile signed __int32 v40; // edx
  __int64 v41; // rdi
  char v42; // bl
  __int64 v43; // r14
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rbx
  __int64 v47; // r13
  int v48; // ebx
  __int64 v49; // r14
  __int64 v50; // rax
  int v51; // eax
  __int64 v52; // rcx
  bool v53; // zf
  ADDRESS_FAMILY v54; // cx
  __int64 v55; // rax
  int v56; // r8d
  int v57; // eax
  __int64 v58; // rax
  __int64 v59; // rcx
  __int128 v60; // xmm0
  __int64 v61; // rcx
  ADDRESS_FAMILY v62; // cx
  __int64 v63; // r8
  KIRQL v64; // bl
  __int16 v65; // dx
  int v66; // r8d
  __int128 *v67; // rax
  int v68; // edx
  __int64 v69; // rax
  __int16 v70; // dx
  int v71; // r8d
  int v72; // eax
  __int64 v73; // rax
  __int64 v74; // rbx
  __int64 v75; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v77; // [rsp+80h] [rbp-80h]
  __int128 v78; // [rsp+90h] [rbp-70h]
  __int128 v79; // [rsp+A0h] [rbp-60h]
  __int128 v80; // [rsp+B0h] [rbp-50h]
  _QWORD v81[6]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v82; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v83; // [rsp+100h] [rbp+0h] BYREF
  __int128 v84; // [rsp+110h] [rbp+10h] BYREF
  __int128 v85; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v88[12]; // [rsp+160h] [rbp+60h] BYREF
  _DWORD *v89; // [rsp+1D0h] [rbp+D0h]
  __int64 v90; // [rsp+1D0h] [rbp+D0h]
  volatile signed __int32 *v91; // [rsp+1D0h] [rbp+D0h]
  int v92; // [rsp+1D8h] [rbp+D8h] BYREF
  char v93; // [rsp+1E0h] [rbp+E0h]

  if ( a2 < 0 )
    return;
  v93 = a3;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = a4;
  v7 = a3;
  if ( !a3 || (v59 = a1 + 52, a4 == v59) )
  {
    if ( a4 != a1 + 52 )
      v6 = a1 + 52;
  }
  else
  {
    v60 = *(_OWORD *)a4;
    if ( *(_WORD *)a4 == 2 )
    {
      *(_OWORD *)v59 = v60;
    }
    else
    {
      *(_OWORD *)v59 = v60;
      *(_QWORD *)(v59 + 16) = *(_QWORD *)(a4 + 16);
      *(_DWORD *)(v59 + 24) = *(_DWORD *)(a4 + 24);
    }
    *(_QWORD *)(a1 + 88) = a5;
    *(_BYTE *)(a1 + 80) = 1;
  }
  v9 = *(_QWORD *)(v5 + 32);
  v10 = *(_DWORD **)(v5 + 72);
  v11 = *(unsigned __int8 *)(v5 + 20) >> 4;
  *(_QWORD *)(a1 + 32) = 0LL;
  v12 = v11 & 1;
  v13 = *(_WORD *)(v9 + 24);
  v14 = *(_WORD *)v6;
  v89 = v10;
  if ( v13 != *(_WORD *)v6 && (v14 || v12) )
  {
    v17 = -1073741305;
LABEL_159:
    *(_QWORD *)(a1 + 40) = 0LL;
LABEL_165:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v62 = *(_WORD *)v6;
      *(_QWORD *)&v79 = v6;
      WORD4(v79) = SOCKADDR_SIZE(v62);
      v84 = v79;
      WPP_SF_q_SOCKADDR_d(*(_QWORD *)(v63 + 24), 10, v63, v5, (__int64)&v84);
    }
    goto LABEL_18;
  }
  if ( v13 != 23 || v12 )
  {
    if ( v14 == 23 )
    {
      if ( *(_DWORD *)(v6 + 24)
        || *(_WORD *)(v6 + 8)
        || *(_WORD *)(v6 + 10)
        || *(_WORD *)(v6 + 12)
        || *(_WORD *)(v6 + 14)
        || *(_WORD *)(v6 + 16)
        || *(_WORD *)(v6 + 18)
        || *(_WORD *)(v6 + 20)
        || *(_WORD *)(v6 + 22) )
      {
LABEL_136:
        v15 = 0;
        goto LABEL_9;
      }
      v15 = 1;
    }
    else
    {
      v15 = *(_DWORD *)(v6 + 4) == 0;
    }
LABEL_9:
    *(_BYTE *)(a1 + 50) = 0;
    *(_WORD *)(a1 + 48) = *(_WORD *)(v9 + 24);
LABEL_10:
    *(_QWORD *)(a1 + 40) = v9;
    goto LABEL_11;
  }
  v46 = v6 + 8;
  if ( *(_WORD *)(v6 + 8)
    || *(_WORD *)(v6 + 10)
    || *(_WORD *)(v6 + 12)
    || *(_WORD *)(v6 + 14)
    || *(_WORD *)(v6 + 16)
    || *(_WORD *)(v6 + 18) != 0xFFFF )
  {
    if ( !*(_DWORD *)(v6 + 24)
      && !*(_WORD *)v46
      && !*(_WORD *)(v6 + 10)
      && !*(_WORD *)(v6 + 12)
      && !*(_WORD *)(v6 + 14)
      && !*(_WORD *)(v6 + 16)
      && !*(_WORD *)(v6 + 18)
      && !*(_WORD *)(v6 + 20)
      && !*(_WORD *)(v6 + 22) )
    {
      *(_BYTE *)(a1 + 50) = 0;
      v15 = 1;
      *(_WORD *)(a1 + 48) = 0;
      goto LABEL_10;
    }
    goto LABEL_136;
  }
  *(_BYTE *)(a1 + 50) = 1;
  *(_WORD *)(a1 + 48) = 2;
  *(_QWORD *)(a1 + 40) = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  if ( *(_WORD *)v6 != 23 )
    v46 = v6 + 4;
  v10 = v89;
  v15 = *(_DWORD *)(v46 + 12) == 0;
LABEL_11:
  v16 = *(_QWORD *)(a1 + 40);
  if ( !v16 )
  {
LABEL_158:
    v17 = -1073741808;
    goto LABEL_159;
  }
  if ( !v10 && *(_WORD *)(a1 + 48) )
  {
    if ( v16 != v9 )
      InetDereferenceAf(v16);
    goto LABEL_158;
  }
  if ( v15 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  else
  {
    v47 = *(_QWORD *)(a1 + 40);
    if ( v47 == v9 )
    {
      if ( *(_WORD *)v6 == 23 )
        v48 = *(_DWORD *)(v6 + 24);
      else
        v48 = 0;
      v49 = v6 + 8;
      if ( *(_WORD *)v6 != 23 )
        v49 = v6 + 4;
      memset(&v81[1], 0, 0x28uLL);
      v81[0] = *(_QWORD *)(v47 + 40);
      if ( v89 )
        v81[1] = v89;
      else
        LODWORD(v81[2]) = 0;
      v50 = *(_QWORD *)(v47 + 48);
      v81[5] = v49;
      LODWORD(v81[4]) = v48;
      v51 = (*(__int64 (__fastcall **)(_QWORD *))(v50 + 176))(v81);
      v52 = v81[3];
      if ( v51 < 0 )
        v52 = 0LL;
      *(_QWORD *)(a1 + 32) = v52;
      v53 = v52 == 0;
    }
    else
    {
      v54 = *(_WORD *)v6;
      v55 = v6 + 8;
      v56 = *v10;
      if ( *(_WORD *)v6 != 23 )
        v55 = v6 + 4;
      v92 = *(_DWORD *)(v55 + 12);
      if ( v54 == 23 )
        v57 = *(_DWORD *)(v6 + 24);
      else
        v57 = 0;
      v58 = InetFindAndReferenceLocalAddressAf(v47, 0, v56, (unsigned int)&v92, v57);
      *(_QWORD *)(a1 + 32) = v58;
      v53 = v58 == 0;
    }
    if ( v53 )
    {
      v61 = *(_QWORD *)(a1 + 40);
      v17 = -1073741305;
      if ( v61 )
      {
        if ( v61 != v9 )
          InetDereferenceAf(v61);
        *(_QWORD *)(a1 + 40) = 0LL;
      }
      goto LABEL_165;
    }
    v7 = v93;
  }
  v17 = 0;
  v18 = *(_QWORD *)(a1 + 32);
  if ( v18 && (unsigned int)(*(_DWORD *)(v18 + 24) - 3) <= 1 )
  {
    v17 = -1073741305;
  }
  else if ( v7 )
  {
    *(_DWORD *)(v5 + 20) |= 0x4000u;
  }
LABEL_18:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
  while ( *(_DWORD *)(v5 + 8) )
    ;
  if ( v17 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_69;
  }
  v19 = *(_DWORD *)(v5 + 20);
  if ( (v19 & 1) == 0 )
  {
    *(_WORD *)(v5 + 124) = *(_WORD *)(a1 + 48);
    *(_QWORD *)(v5 + 104) = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(v5 + 96) = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(v5 + 20) = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(32 * *(_BYTE *)(a1 + 50))) & 0x20;
    v20 = *(_WORD *)(v6 + 2);
    v21 = (__int16 *)(v5 + 120);
    v22 = *(_QWORD *)(v5 + 96);
    *(_WORD *)(v5 + 120) = v20;
    if ( v22 )
      *(_QWORD *)(v5 + 128) = *(_QWORD *)(v22 + 16);
    else
      *(_QWORD *)(v5 + 128) = 0LL;
    if ( v20 )
      *(_DWORD *)(v5 + 20) |= 2u;
    else
      *(_DWORD *)(v5 + 20) &= ~2u;
    v23 = *(_DWORD *)(v5 + 20);
    v24 = 0;
    if ( (v23 & 0x8000) != 0 )
      v24 = 8;
    if ( (v23 & 0x100) != 0 )
      v24 |= 2u;
    if ( (v23 & 0x400) != 0 )
      v24 |= 4u;
    if ( (v23 & 0x10000) != 0 )
      v24 |= 0x10u;
    if ( (v23 & 0x200) != 0 )
      v24 |= 0x20u;
    if ( (v23 & 0x20000) != 0 )
      v24 |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( a5 || (a5 = *(_QWORD *)(v5 + 224)) != 0 )
      v25 = InetAcquirePortFromReservation(
              UdpPortPool,
              *(_QWORD *)(v5 + 48),
              v5 + 120,
              *(_WORD *)(v5 + 124),
              *(_QWORD *)(v5 + 72),
              *(_QWORD *)(v5 + 96),
              v5 + 112,
              1);
    else
      v25 = InetAcquirePort(
              UdpPortPool,
              v24,
              *(_QWORD *)(v5 + 64),
              *(_QWORD *)(v5 + 40),
              *(_QWORD *)(v5 + 48),
              (_WORD *)(v5 + 120),
              *(_WORD *)(v5 + 124),
              *(_QWORD *)(v5 + 72),
              *(_QWORD *)(v5 + 96),
              v5 + 112,
              1u,
              0);
    v17 = v25;
    if ( v25 < 0 )
    {
      InetTraceFailData(&UdpInetTransport, 2065LL, (unsigned int)v25, v26);
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v64 = KfRaiseIrql(2u);
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_193;
        }
        *(_QWORD *)&v80 = InetFormatLocalSockAddrAtDispatchLevel(
                            *(_QWORD *)(v5 + 32),
                            (*(unsigned __int8 *)(v5 + 20) >> 5) & 1,
                            *(_QWORD *)(v5 + 96),
                            (unsigned __int16)*v21);
        v65 = SOCKADDR_SIZE(*(_WORD *)v80);
        v67 = &v83;
        WORD4(v80) = v65;
        v68 = 11;
        v83 = v80;
        goto LABEL_192;
      }
LABEL_69:
      if ( v17 == 259 )
        return;
      goto LABEL_70;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
    while ( *(_DWORD *)(v5 + 8) )
      ;
    *(_DWORD *)(v5 + 20) |= 1u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (*(_DWORD *)(v5 + 20) & 0x20002) == 0x20000 )
      RtlSetBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*v21, 8));
    v27 = *(_QWORD *)(v5 + 64);
    if ( !v27 )
      goto LABEL_69;
    v28 = *v21;
    v29 = *(_WORD *)(v5 + 124);
    v90 = *(_QWORD *)(v5 + 96);
    QimInspectBindEndpoint(*(_QWORD *)(v5 + 64), v29, v28);
    v17 = 0;
    if ( v29 )
    {
      v30 = WfpAlepAuthorizePortByFamily(v27, v90, v28, v29, v29, 0, (__int64)UdpBindEndpointInspectComplete, a1, 0LL);
      if ( !v30 )
      {
        if ( v29 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v27 + 32), 8u);
        goto LABEL_51;
      }
    }
    else
    {
      v30 = WfpAlepAuthorizePortByFamily(v27, v90, v28, 2u, 23, 0, (__int64)UdpBindEndpointInspectComplete, a1, 0LL);
      v31 = 0LL;
      if ( !v30 )
      {
        v30 = WfpAlepAuthorizePortByFamily(
                v27,
                v90,
                v28,
                0x17u,
                23,
                0,
                (__int64)UdpBindEndpointInspectComplete,
                a1,
                0LL);
        if ( !v30 )
        {
LABEL_51:
          if ( *(_DWORD *)(v27 + 24) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v27 + 36), 0x40u);
            if ( !*(_QWORD *)(v27 + 496) )
            {
              v32 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
              v33 = (char *)endpointHandleTable + v32;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v32 + 64), &v86);
              v34 = 0;
              if ( *((int *)v33 + 18) >= 0 )
              {
                v35 = v33 + 128;
                do
                {
                  while ( *v35 )
                    ;
                  ++v34;
                  v35 += 16;
                }
                while ( v34 <= *((_DWORD *)v33 + 18) );
              }
              if ( !_InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v27 + 496),
                      *(_QWORD *)((char *)endpointHandleTable + v32 + 424),
                      0LL) )
              {
                *(_QWORD *)((char *)endpointHandleTable + v32 + 424) += *(unsigned int *)endpointHandleTable;
                *(_QWORD *)(v27 + 488) = *(_QWORD *)(v27 + 496);
                v36 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v32 + 384);
                if ( !*(_QWORD *)(v27 + 488) )
                  *(_QWORD *)(v27 + 488) = -1LL;
                if ( !RtlInsertEntryHashTable(
                        v36,
                        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v27 + 472),
                        *(_QWORD *)(v27 + 488),
                        0LL) )
                {
                  v69 = WfpReportSysErrorAsNtStatus(v37, "RtlCreateHashTable", 3221225495LL);
                  if ( v69 )
                    WfpReportError(v69, "WfpHashtableInsert");
                }
                v38 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v32 + 384);
                if ( v38->NumEntries > 8 * v38->NonEmptyBuckets )
                {
                  while ( RtlExpandHashTable(v38) && v38->NumEntries > 8 * v38->NonEmptyBuckets )
                    ;
                }
                else if ( v38->NonEmptyBuckets < 25 * v38->TableSize / 0x64 )
                {
                  while ( RtlContractHashTable(v38) && v38->NonEmptyBuckets < 25 * v38->TableSize / 0x64 )
                    ;
                }
                v91 = (volatile signed __int32 *)(v27 + 104);
                v39 = *(_BYTE *)(v27 + 109);
                do
                  v40 = *v91;
                while ( (*v91 & 2) == 0
                     && ((v40 & 1) != 0 || !v39 && (v40 & 0xFFFFFFFC) != 0)
                     && v40 != _InterlockedCompareExchange(v91, *v91 & 3 ^ ((*v91 & 0xFFFFFFFC) + 4), *v91) );
              }
              KeReleaseInStackQueuedSpinLock(&v86);
            }
          }
LABEL_68:
          if ( v17 < 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v64 = KfRaiseIrql(2u);
            if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_193;
            }
            *(_QWORD *)&v77 = InetFormatLocalSockAddrAtDispatchLevel(
                                *(_QWORD *)(v5 + 32),
                                (*(unsigned __int8 *)(v5 + 20) >> 5) & 1,
                                *(_QWORD *)(v5 + 96),
                                *(unsigned __int16 *)(v5 + 120));
            v70 = SOCKADDR_SIZE(*(_WORD *)v77);
            v67 = &v82;
            WORD4(v77) = v70;
            v68 = 12;
            v82 = v77;
LABEL_192:
            WPP_SF_q_SOCKADDR_d(*((_QWORD *)WPP_GLOBAL_Control + 3), v68, v66, v5, (__int64)v67);
LABEL_193:
            KeLowerIrql(v64);
            goto LABEL_69;
          }
          goto LABEL_69;
        }
      }
    }
    v17 = WfpReportSysErrorAsNtStatus(v31, "WfpAlepAuthorizePortByFamily", v30);
    goto LABEL_68;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v17 = -1073741256;
LABEL_70:
  v41 = *(_QWORD *)(a1 + 8);
  v42 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v41, &v87);
  while ( *(_DWORD *)(v41 + 8) )
    ;
  if ( v17 < 0 )
  {
    v72 = *(_DWORD *)(v41 + 20);
    if ( (v72 & 1) != 0 )
    {
      *(_DWORD *)(v41 + 20) = v72 & 0xFFFFFFFE;
      v42 = 1;
    }
    v73 = *(_QWORD *)(v41 + 32);
    *(_DWORD *)(v41 + 20) &= ~0x20u;
    *(_QWORD *)(v41 + 104) = v73;
    *(_QWORD *)(v41 + 96) = 0LL;
    *(_WORD *)(v41 + 124) = 0;
    *(_WORD *)(v41 + 120) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v41 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      *(_QWORD *)&v78 = InetFormatLocalSockAddrAtDispatchLevel(
                          *(_QWORD *)(v41 + 32),
                          (*(unsigned __int8 *)(v41 + 20) >> 5) & 1,
                          *(_QWORD *)(v41 + 96),
                          *(unsigned __int16 *)(v41 + 120));
      WORD4(v78) = SOCKADDR_SIZE(*(_WORD *)v78);
      v85 = v78;
      WPP_SF_q_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, v71, v41, (__int64)&v85);
    }
  }
  KeReleaseInStackQueuedSpinLock(&v87);
  KeReleaseSemaphore((PRKSEMAPHORE)(v41 + 272), 0, 1, 0);
  if ( v42 )
  {
    InetReleasePort(UdpPortPool);
    UdpCheckAndDeplumbWakePattern(v41);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)v17, 0LL);
  v43 = *(_QWORD *)(a1 + 32);
  if ( v43 )
  {
    v74 = *(_QWORD *)(a1 + 40);
    memset(&v88[1], 0, 0x28uLL);
    v88[0] = *(_QWORD *)(v74 + 40);
    v75 = *(_QWORD *)(v74 + 48);
    v88[3] = v43;
    (*(void (__fastcall **)(_QWORD *))(v75 + 184))(v88);
  }
  v44 = *(_QWORD *)(a1 + 40);
  if ( v44 && v44 != *(_QWORD *)(v41 + 32) )
    InetDereferenceAf(v44);
  v45 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v45 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v45 + 160);
    }
    else
    {
      *(_QWORD *)(v45 + 160) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine();
    }
  }
  FsbFree(a1);
}
