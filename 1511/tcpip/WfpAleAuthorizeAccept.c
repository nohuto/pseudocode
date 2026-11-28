/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C000BF60
 * Callers:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C0113B28 (InetInspectAccept.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     CheckAcceptBypass @ 0x1C000D9CC (CheckAcceptBypass.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00532F0 (WfpAlepAuthorizeAccept.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00A277C (CheckAcceptBypassOnListeningSocket.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C013D244 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C013D338 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C01449CC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0146B98 (WfpAleAuditEvent.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01879F0 (WfpGetProfileIdFromPacketInbound.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        int **a9,
        int a10,
        NET_BUFFER_LIST *netBufferList,
        __int64 a12,
        _DWORD *a13)
{
  unsigned int ProfileIdFromPacketInbound; // r15d
  char *PoolWithTag; // r13
  __int64 v17; // rdi
  char *v18; // rbx
  int v19; // edx
  _DWORD *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rcx
  __int64 v22; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v23; // rbx
  unsigned int NonEmptyBuckets; // r8d
  char v25; // r9
  volatile signed __int32 v26; // edx
  __int64 v27; // rdi
  unsigned int v28; // ebx
  bool v29; // zf
  void *v30; // rbx
  __int64 v31; // rcx
  NET_BUFFER_LIST *v32; // rdi
  __int64 v33; // r12
  __int64 v34; // r8
  unsigned int LockArray_high; // ecx
  __int64 v36; // rdx
  unsigned int v37; // ecx
  __int16 v38; // si
  int **v39; // rbx
  int v40; // edi
  int v41; // edx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v43; // r12
  _QWORD **v44; // rcx
  _QWORD *v45; // rax
  _QWORD *v46; // rsi
  __int64 v47; // rdx
  KIRQL v48; // r12
  _QWORD *v49; // rax
  volatile signed __int32 *v50; // rbx
  int v51; // ebx
  KIRQL v52; // r12
  _QWORD **v53; // rcx
  _QWORD *v54; // rax
  _QWORD *v55; // rsi
  KIRQL v56; // r12
  _QWORD *v57; // rax
  volatile signed __int32 *v58; // rbx
  int v59; // ecx
  unsigned int v60; // eax
  int *v61; // rbx
  int v62; // eax
  __int64 v64; // rcx
  int v65; // r8d
  int v66; // ecx
  int v67; // eax
  __int64 v68; // rcx
  int v69; // r8d
  int v70; // ecx
  int v71; // eax
  __int64 v72; // rcx
  NTSTATUS v73; // edx
  __int64 v74; // r15
  __int16 v75; // si
  __int16 v76; // di
  __int64 v77; // rax
  int v78; // edx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // r9
  __int64 v82; // r9
  int context; // [rsp+28h] [rbp-120h]
  __int64 v84; // [rsp+38h] [rbp-110h]
  int v85; // [rsp+40h] [rbp-108h]
  __int64 v86; // [rsp+98h] [rbp-B0h]
  __int64 v87; // [rsp+98h] [rbp-B0h]
  char v89; // [rsp+CAh] [rbp-7Eh]
  char v90; // [rsp+CBh] [rbp-7Dh]
  char v91; // [rsp+CCh] [rbp-7Ch]
  volatile signed __int32 *v92; // [rsp+D0h] [rbp-78h]
  __int64 v93; // [rsp+D0h] [rbp-78h]
  __int64 v94; // [rsp+D0h] [rbp-78h]
  char v95; // [rsp+D8h] [rbp-70h]
  unsigned __int16 v97; // [rsp+E8h] [rbp-60h]
  int v99; // [rsp+110h] [rbp-38h]
  unsigned int v100; // [rsp+114h] [rbp-34h]
  volatile signed __int32 *v101; // [rsp+118h] [rbp-30h] BYREF
  volatile signed __int32 *v102; // [rsp+120h] [rbp-28h]
  __int64 v103; // [rsp+128h] [rbp-20h]
  __int64 v104; // [rsp+130h] [rbp-18h] BYREF
  __int64 v105; // [rsp+138h] [rbp-10h] BYREF
  int v106; // [rsp+140h] [rbp-8h] BYREF
  unsigned int *v107; // [rsp+148h] [rbp+0h]
  int v108; // [rsp+150h] [rbp+8h] BYREF
  __int64 v109; // [rsp+158h] [rbp+10h]
  UINT64 v110; // [rsp+160h] [rbp+18h] BYREF
  UINT64 v111; // [rsp+168h] [rbp+20h] BYREF
  _DWORD *v112; // [rsp+170h] [rbp+28h]
  struct _KLOCK_QUEUE_HANDLE v113; // [rsp+178h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v114; // [rsp+190h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+1A8h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v116; // [rsp+1C0h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1D8h] [rbp+90h] BYREF
  _QWORD v118[5]; // [rsp+1F0h] [rbp+A8h] BYREF

  ProfileIdFromPacketInbound = 0;
  PoolWithTag = 0LL;
  v112 = a13;
  v97 = 0;
  LODWORD(v118[0]) = 0;
  memset(&v118[1], 0, 0x20uLL);
  v102 = 0LL;
  v103 = 0LL;
  v91 = 0;
  v90 = 0;
  v89 = 0;
  v95 = *(_BYTE *)(a2 + 24);
  v101 = 0LL;
  v105 = 0LL;
  v104 = 0LL;
  if ( a5 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    {
      v30 = (void *)InitializeEndpointContextFromParentContext(a1);
      if ( v30 )
        goto LABEL_216;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
    v72 = *(_QWORD *)(a1 + 448);
    if ( *(_QWORD *)(v72 + 160) && (*(_DWORD *)(v72 + 148) & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
    v73 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &v110);
    if ( !v73 && (*(_DWORD *)(a1 + 32) & 0x2000000) != 0 && (_DWORD)v110 == *(_DWORD *)(*(_QWORD *)(a1 + 448) + 152LL) )
    {
      v91 = 1;
    }
    else
    {
      v91 = 0;
      if ( v73 == -1073741275 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 )
      {
        v89 = 0;
LABEL_148:
        v90 = 1;
        goto LABEL_2;
      }
      if ( v73 )
      {
LABEL_160:
        v89 = 0;
        v90 = 0;
        goto LABEL_2;
      }
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && (v110 & 0x4000000000000000LL) != 0 )
    {
      v89 = 1;
      goto LABEL_148;
    }
    goto LABEL_160;
  }
LABEL_2:
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  v17 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v18 = (char *)endpointHandleTable + v17;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v17 + 64), &LockHandle);
  v19 = 0;
  if ( *((int *)v18 + 18) >= 0 )
  {
    v20 = v18 + 128;
    do
    {
      while ( *v20 )
        ;
      ++v19;
      v20 += 16;
    }
    while ( v19 <= *((_DWORD *)v18 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v17 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v17 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    v21 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v17 + 384);
    if ( !*(_QWORD *)(a1 + 488) )
      *(_QWORD *)(a1 + 488) = -1LL;
    if ( !RtlInsertEntryHashTable(v21, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 472), *(_QWORD *)(a1 + 488), 0LL) )
    {
      v77 = WfpReportSysErrorAsNtStatus(v22, "RtlCreateHashTable", 3221225495LL);
      if ( v77 )
        WfpReportError(v77, "WfpHashtableInsert");
    }
    v23 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v17 + 384);
    NonEmptyBuckets = v23->NonEmptyBuckets;
    if ( v23->NumEntries > 8 * NonEmptyBuckets )
    {
      while ( RtlExpandHashTable(v23) && v23->NumEntries > 8 * v23->NonEmptyBuckets )
        ;
    }
    else if ( NonEmptyBuckets < 25 * v23->TableSize / 0x64 )
    {
      while ( RtlContractHashTable(v23) && v23->NonEmptyBuckets < 25 * v23->TableSize / 0x64 )
        ;
    }
    v92 = (volatile signed __int32 *)(a1 + 104);
    v25 = *(_BYTE *)(a1 + 109);
    do
      v26 = *v92;
    while ( (*v92 & 2) == 0
         && ((v26 & 1) != 0 || !v25 && (v26 & 0xFFFFFFFC) != 0)
         && v26 != _InterlockedCompareExchange(v92, *v92 & 3 ^ ((*v92 & 0xFFFFFFFC) + 4), *v92) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v27 = *(_QWORD *)(a1 + 496);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    v28 = 44;
    v102 = &dword_1C01BF534;
    v97 = 44;
    v101 = &dword_1C01BF538;
    if ( !(unsigned int)KfdIsLayerEmpty(44LL) )
    {
      v29 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
      v30 = &unk_1C01890FC;
      v108 = 3;
      LODWORD(v109) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
      v106 = 3;
      LODWORD(v107) = _byteswap_ulong(*a4);
      if ( !v29 )
        goto LABEL_20;
      v93 = InitializeEndpointContextFromParentContext(a1);
      if ( !v93 )
      {
        v93 = CheckAcceptBypassOnListeningSocket(
                *(_QWORD *)(a1 + 504),
                *(unsigned __int16 *)(a1 + 40),
                v69,
                a3,
                context,
                v118);
        if ( !v93 )
        {
          if ( LODWORD(v118[0]) == 4098 )
          {
            v68 = 44LL;
            *(_WORD *)(a1 + 384) = 44;
            goto LABEL_141;
          }
          v70 = 0;
          if ( a1 != -136 )
          {
            v71 = *(_DWORD *)(a1 + 168);
            if ( (v71 & 1) != 0 )
              v70 = 2;
            if ( (v71 & 0x800) != 0 )
              v70 |= 0x10000u;
          }
          if ( a5 )
            v70 |= 1u;
          if ( v91 )
            v70 |= 0x400000u;
          if ( v90 )
            v70 |= 0x800000u;
          if ( v89 )
            v70 |= 0x1000000u;
          v93 = CheckAcceptBypass(*(_QWORD *)(a1 + 504), a1, 2, a2, a3, 6, (__int64)a9, v70, v118);
          if ( !v93 )
          {
            if ( LODWORD(v118[0]) != 4097 )
            {
              if ( LODWORD(v118[0]) == 4098 )
              {
                v68 = 44LL;
                *(_WORD *)(a1 + 384) = 44;
                goto LABEL_141;
              }
              goto LABEL_20;
            }
            v78 = 44;
LABEL_190:
            v87 = v27;
            v32 = netBufferList;
            v33 = a2;
            WfpAlepAuthorizeAccept(
              a1,
              v78,
              (_DWORD)v30,
              (unsigned int)&v108,
              a3,
              v95,
              *(_QWORD *)(a2 + 8),
              v85,
              (__int64)&v106,
              a6,
              a7 - a8,
              a8,
              (__int64)a9,
              a10,
              a5,
              1,
              0LL,
              (__int64)netBufferList,
              v87,
              a12,
              v91,
              v90,
              v89,
              (__int64)v118);
            v94 = WfpReportSysErrorAsNtStatus(v79, "WfpAleAuthorizeAccept", 3221225506LL);
            LODWORD(v30) = v94;
            if ( !v94 )
              goto LABEL_29;
LABEL_163:
            LODWORD(v118[0]) = 4097;
            goto LABEL_164;
          }
        }
      }
LABEL_215:
      LODWORD(v30) = v93;
LABEL_216:
      v33 = a2;
      goto LABEL_163;
    }
LABEL_185:
    *(_WORD *)(a1 + 384) = v28;
    v68 = v28;
    goto LABEL_141;
  }
  v28 = 46;
  v102 = &dword_1C01BF558;
  v97 = 46;
  v101 = &dword_1C01BF55C;
  if ( (unsigned int)KfdIsLayerEmpty(46LL) )
    goto LABEL_185;
  v29 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v30 = &unk_1C018914A;
  v108 = 11;
  v64 = **(_QWORD **)(a2 + 16);
  v107 = a4;
  v109 = v64;
  v106 = 11;
  if ( !v29 )
    goto LABEL_20;
  v93 = InitializeEndpointContextFromParentContext(a1);
  if ( v93 )
    goto LABEL_215;
  v93 = CheckAcceptBypassOnListeningSocket(
          *(_QWORD *)(a1 + 504),
          *(unsigned __int16 *)(a1 + 40),
          v65,
          a3,
          context,
          v118);
  if ( v93 )
    goto LABEL_215;
  if ( LODWORD(v118[0]) == 4098 )
  {
    v68 = 46LL;
    *(_WORD *)(a1 + 384) = 46;
    goto LABEL_141;
  }
  v66 = 0;
  if ( a1 != -136 )
  {
    v67 = *(_DWORD *)(a1 + 168);
    if ( (v67 & 1) != 0 )
      v66 = 2;
    if ( (v67 & 0x800) != 0 )
      v66 |= 0x10000u;
  }
  if ( a5 )
    v66 |= 1u;
  if ( v91 )
    v66 |= 0x400000u;
  if ( v90 )
    v66 |= 0x800000u;
  if ( v89 )
    v66 |= 0x1000000u;
  v93 = CheckAcceptBypass(*(_QWORD *)(a1 + 504), a1, 23, a2, a3, 6, (__int64)a9, v66, v118);
  if ( v93 )
    goto LABEL_215;
  if ( LODWORD(v118[0]) == 4097 )
  {
    v78 = 46;
    goto LABEL_190;
  }
  if ( LODWORD(v118[0]) == 4098 )
  {
    v68 = 46LL;
    *(_WORD *)(a1 + 384) = 46;
LABEL_141:
    KfdGetLayerCacheEpoch(v68, a1 + 376);
    _InterlockedIncrement((volatile signed __int32 *)&v101);
    v32 = netBufferList;
    LODWORD(v30) = 0;
    v33 = a2;
    LODWORD(v94) = 0;
    goto LABEL_29;
  }
LABEL_20:
  v93 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
  if ( PoolWithTag )
    goto LABEL_21;
  v80 = WfpReportSysErrorAsNtStatus(v31, "ExAllocatePoolWithTag", 3221225495LL);
  v93 = v80;
  if ( v80 )
  {
    WfpReportError(v80, "WfpPoolAllocNonPaged");
LABEL_21:
    if ( !v93 )
      goto LABEL_22;
    goto LABEL_215;
  }
LABEL_22:
  memset(PoolWithTag, 0, 0x150uLL);
  *((_DWORD *)PoolWithTag + 3) = 3;
  *((_QWORD *)PoolWithTag + 2) = 0LL;
  *((_WORD *)PoolWithTag + 104) = *(_WORD *)(a1 + 40);
  *((_QWORD *)PoolWithTag + 27) = a2;
  *((_WORD *)PoolWithTag + 112) = a3;
  if ( *(_WORD *)(a1 + 40) == 2 )
    *(_DWORD *)(PoolWithTag + 226) = *a4;
  else
    *(_OWORD *)(PoolWithTag + 226) = *(_OWORD *)a4;
  *((_QWORD *)PoolWithTag + 3) = WfpAlepAuthorizeReceiveCompletion;
  *((_WORD *)PoolWithTag + 121) = a6;
  v86 = v27;
  v32 = netBufferList;
  PoolWithTag[72] = 1;
  *((_OWORD *)PoolWithTag + 5) = *(_OWORD *)(a1 + 136);
  *((_OWORD *)PoolWithTag + 6) = *(_OWORD *)(a1 + 152);
  *((_OWORD *)PoolWithTag + 7) = *(_OWORD *)(a1 + 168);
  v33 = a2;
  *((_OWORD *)PoolWithTag + 8) = *(_OWORD *)(a1 + 184);
  *((_OWORD *)PoolWithTag + 9) = *(_OWORD *)(a1 + 200);
  *((_OWORD *)PoolWithTag + 10) = *(_OWORD *)(a1 + 216);
  *((_OWORD *)PoolWithTag + 11) = *(_OWORD *)(a1 + 232);
  *((_QWORD *)PoolWithTag + 24) = *(_QWORD *)(a1 + 248);
  v84 = *(_QWORD *)(a2 + 8);
  LODWORD(v118[0]) = 4097;
  v94 = WfpAlepAuthorizeAccept(
          a1,
          v97,
          (_DWORD)v30,
          (unsigned int)&v108,
          a3,
          v95,
          v84,
          v85,
          (__int64)&v106,
          a6,
          a7 - a8,
          a8,
          (__int64)a9,
          a10,
          a5,
          0,
          (__int64)PoolWithTag,
          (__int64)netBufferList,
          v86,
          a12,
          v91,
          v90,
          v89,
          (__int64)v118);
  LODWORD(v30) = v94;
  if ( v94 )
    goto LABEL_163;
  if ( v118[1] == 267455193LL )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000u);
  }
  else if ( v118[1] == 267455184LL )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80000u);
  }
  _InterlockedIncrement(v101);
LABEL_29:
  if ( LODWORD(v118[0]) != 4097 )
  {
    *(_QWORD *)(a1 + 432) = v33;
    v34 = *(_QWORD *)(v33 + 32);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(v34 + 20) == 48 )
    {
      v36 = LockArray_high / 0x30;
      v37 = LockArray_high % 0x30;
    }
    else
    {
      v36 = LockArray_high % *(_DWORD *)(v34 + 20);
      v37 = v36;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v34 + *(_DWORD *)(v34 + 16) * v37), 2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 24), 2uLL);
    v38 = a3;
    *(_WORD *)(a1 + 42) = a3;
    if ( v91 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x4000000u);
    }
    else if ( v90 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000000u);
    }
    if ( v89 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80000000);
    v39 = a9;
    if ( a9[5][5] == 131 )
    {
      if ( v32 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a9, v36, v32);
      goto LABEL_88;
    }
    if ( !v32 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a9 + 12);
      goto LABEL_88;
    }
    v40 = (int)v32->NetBufferListInfo[16];
    v41 = 0;
    v100 = 0;
    v99 = 0;
    if ( v40 )
    {
      ThreadObjectCompartmentId = **a9;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL);
      v43 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01B0608);
      if ( !KeTestSpinLock(&qword_1C01B0600) )
      {
        _InterlockedDecrement(dword_1C01B0608);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B0600, &v115);
        _InterlockedIncrement(dword_1C01B0608);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v115);
      }
      v44 = (_QWORD **)(qword_1C01B05F8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01B05F4 - 1)));
      v45 = *v44;
      if ( *v44 == v44 )
      {
LABEL_198:
        v46 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v46 = v45 - 3;
          if ( *((_DWORD *)v45 - 6) == ThreadObjectCompartmentId )
            break;
          v45 = (_QWORD *)*v45;
          if ( v45 == v44 )
            goto LABEL_198;
        }
        _InterlockedIncrement((volatile signed __int32 *)v46 + 4);
      }
      _InterlockedDecrement(dword_1C01B0608);
      KeLowerIrql(v43);
      if ( v46 )
      {
        v48 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v46 + 34);
        if ( !KeTestSpinLock(v46 + 16) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v46 + 34);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v46 + 16, &v113);
          _InterlockedIncrement((volatile signed __int32 *)v46 + 34);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v113);
        }
        v49 = (_QWORD *)v46[18];
        if ( v49 == v46 + 18 )
        {
LABEL_199:
          v50 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v50 = (volatile signed __int32 *)(v49 - 21);
            if ( *((_DWORD *)v49 - 40) == v40 )
              break;
            v49 = (_QWORD *)*v49;
            if ( v49 == v46 + 18 )
              goto LABEL_199;
          }
          _InterlockedIncrement(v50 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v46 + 34);
        KeLowerIrql(v48);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v46 + 4, 0xFFFFFFFF) == 1 )
          IppCleanupCompartment(v46);
        if ( v50 )
        {
          v100 = *((_DWORD *)v50 + 12);
          v99 = 1;
          if ( _InterlockedExchangeAdd(v50 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v50 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v50);
        }
      }
      v51 = **a9;
      if ( !v51 )
        v51 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v47);
      v52 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01B5808);
      if ( !KeTestSpinLock(&qword_1C01B5800) )
      {
        _InterlockedDecrement(dword_1C01B5808);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B5800, &v114);
        _InterlockedIncrement(dword_1C01B5808);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
      }
      v53 = (_QWORD **)(qword_1C01B57F8 + 16LL * (v51 & (unsigned int)(dword_1C01B57F4 - 1)));
      v54 = *v53;
      if ( *v53 == v53 )
      {
LABEL_201:
        v55 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v55 = v54 - 3;
          if ( *((_DWORD *)v54 - 6) == v51 )
            break;
          v54 = (_QWORD *)*v54;
          if ( v54 == v53 )
            goto LABEL_201;
        }
        _InterlockedIncrement((volatile signed __int32 *)v55 + 4);
      }
      _InterlockedDecrement(dword_1C01B5808);
      KeLowerIrql(v52);
      if ( !v55 )
        goto LABEL_203;
      v56 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v55 + 34);
      if ( !KeTestSpinLock(v55 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v55 + 34);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v55 + 16, &v116);
        _InterlockedIncrement((volatile signed __int32 *)v55 + 34);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
      }
      v57 = (_QWORD *)v55[18];
      if ( v57 == v55 + 18 )
      {
LABEL_202:
        v58 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v58 = (volatile signed __int32 *)(v57 - 21);
          if ( *((_DWORD *)v57 - 40) == v40 )
            break;
          v57 = (_QWORD *)*v57;
          if ( v57 == v55 + 18 )
            goto LABEL_202;
        }
        _InterlockedIncrement(v58 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v55 + 34);
      KeLowerIrql(v56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v55 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v55);
      if ( v58 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v58 + 12);
        v41 = 1;
        if ( _InterlockedExchangeAdd(v58 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v58 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v58);
          v41 = 1;
        }
      }
      else
      {
LABEL_203:
        v41 = 0;
      }
      v59 = v99;
      if ( v99 )
      {
        if ( !v41 )
        {
          v60 = v100;
          v39 = a9;
          v33 = a2;
          v38 = a3;
LABEL_86:
          if ( v59 )
          {
LABEL_87:
            ProfileIdFromPacketInbound = v60;
LABEL_88:
            v61 = v39[2];
            memset((void *)(a1 + 272), 0, 0x28uLL);
            *(_QWORD *)(a1 + 272) = v61;
            *(_WORD *)(a1 + 288) = 257;
            *(_DWORD *)(a1 + 300) = ProfileIdFromPacketInbound;
            v62 = *(_DWORD *)(a1 + 376);
            *(_BYTE *)(a1 + 296) |= 1u;
            v29 = (_BYTE)auditInformation == 0;
            *(_DWORD *)(a1 + 304) = v62;
            if ( !v29 )
            {
              WfpAleGetPrimarySidsFromPeerTokens(a1, &v105, &v104);
              if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
                v81 = *(_QWORD *)(a1 + 440);
              else
                v81 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 440LL);
              WfpAleAuditEvent(
                5156,
                8,
                v97,
                *(_QWORD *)(v81 + 16),
                *(unsigned __int16 *)(v81 + 10),
                *(_WORD *)(a1 + 40),
                v33,
                v38,
                (__int64)a4,
                a6,
                *(_WORD *)(a1 + 24),
                *(_QWORD *)(v81 + 32),
                v105,
                v104,
                v118[2],
                v118[0]);
            }
            LODWORD(v30) = v94;
            goto LABEL_90;
          }
LABEL_207:
          if ( !v41 )
            v60 = *((_DWORD *)v39 + 12);
          goto LABEL_87;
        }
      }
      else if ( v41 )
      {
        v39 = a9;
        v60 = ProfileIdFromPacketInbound;
        v33 = a2;
        v38 = a3;
        goto LABEL_207;
      }
      v60 = v100;
      v39 = a9;
      v33 = a2;
      v38 = a3;
      if ( v100 < ProfileIdFromPacketInbound )
        goto LABEL_86;
    }
    else
    {
      v59 = 0;
    }
    v60 = ProfileIdFromPacketInbound;
    goto LABEL_86;
  }
LABEL_164:
  _InterlockedIncrement(v102);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
      goto LABEL_167;
    v74 = (__int64)a4;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      goto LABEL_168;
    v76 = a6;
    v75 = a3;
    WPP_SF_S_IPV4_d_IPV4_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      (unsigned int)&WPP_4cafb51e20c3579fed22ba82a8a1d660_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      **(_QWORD **)(v33 + 16),
      a3,
      (__int64)a4,
      a6,
      *(_DWORD *)(a1 + 24));
  }
  else
  {
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    {
LABEL_167:
      v74 = (__int64)a4;
LABEL_168:
      v75 = a3;
      v76 = a6;
      goto LABEL_169;
    }
    v74 = (__int64)a4;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      goto LABEL_168;
    v76 = a6;
    v75 = a3;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11,
      (unsigned int)&WPP_4cafb51e20c3579fed22ba82a8a1d660_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      **(_QWORD **)(v33 + 16),
      a3,
      (__int64)a4,
      a6,
      *(_DWORD *)(a1 + 24));
  }
LABEL_169:
  if ( HIBYTE(auditInformation) )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v105, &v104);
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
      v82 = *(_QWORD *)(a1 + 440);
    else
      v82 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 440LL);
    WfpAleAuditEvent(
      5157,
      16,
      v97,
      *(_QWORD *)(v82 + 16),
      *(unsigned __int16 *)(v82 + 10),
      *(_WORD *)(a1 + 40),
      v33,
      v75,
      v74,
      v76,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(v82 + 32),
      v105,
      v104,
      v118[2],
      v118[0]);
  }
LABEL_90:
  *v112 = v118[4];
  if ( (_DWORD)v30 == 259 )
    LODWORD(v30) = -1073741790;
  if ( (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    && !(_DWORD)v30
    && !FwpsNetBufferListRetrieveContext0(netBufferList, 5uLL, 1u, 0, &v111) )
  {
    *(_QWORD *)(a1 + 416) = v111;
  }
  if ( netBufferList )
    netBufferList->Flags &= ~0x800000u;
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)v30;
}
