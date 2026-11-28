/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C0089880
 * Callers:
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C0118354 (InetInspectAccept.c)
 * Callees:
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001E894 (WfpGetProfileIdFromPacketInbound.c)
 *     CheckAcceptBypass @ 0x1C0034378 (CheckAcceptBypass.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008A610 (WfpAlepAuthorizeAccept.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C008EC90 (CheckAcceptBypassOnListeningSocket.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0145A94 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0145B70 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C014E160 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0150B48 (WfpAleAuditEvent.c)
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
  __int64 v16; // rdi
  char *v17; // rbx
  int v18; // edx
  _DWORD *v19; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v20; // rcx
  __int64 v21; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v22; // rbx
  unsigned int NonEmptyBuckets; // r8d
  char v24; // r9
  volatile signed __int32 v25; // edx
  __int64 v26; // rdi
  unsigned __int16 v27; // bx
  bool v28; // zf
  void *v29; // rbx
  PVOID PoolWithTag; // rax
  __int64 v31; // rcx
  char *v32; // rcx
  NET_BUFFER_LIST *v33; // rdi
  __int64 v34; // r13
  int v35; // r8d
  __int16 v36; // r12
  __int64 v37; // r8
  unsigned int LockArray_high; // ecx
  __int64 v39; // rdx
  unsigned int v40; // ecx
  __int16 v41; // si
  int **v42; // rbx
  int v43; // edi
  int v44; // eax
  unsigned int v45; // r13d
  int v46; // edx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v48; // r12
  _QWORD **v49; // rcx
  _QWORD *v50; // rax
  _QWORD *v51; // rsi
  KIRQL v52; // r12
  _QWORD *v53; // rax
  volatile signed __int32 *v54; // rbx
  int v55; // ebx
  KIRQL v56; // r12
  _QWORD **v57; // rcx
  _QWORD *v58; // rax
  _QWORD *v59; // rsi
  KIRQL v60; // r12
  _QWORD *v61; // rax
  volatile signed __int32 *v62; // rbx
  int *v63; // rbx
  int v64; // eax
  unsigned int v65; // ebx
  __int64 v67; // rcx
  int v68; // r8d
  int v69; // ecx
  int v70; // eax
  int v71; // r8d
  int v72; // ecx
  int v73; // eax
  __int64 v74; // rcx
  __int64 v75; // rcx
  NTSTATUS v76; // edx
  __int64 v77; // rsi
  __int16 v78; // di
  __int64 v79; // rax
  int v80; // edx
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // r9
  __int64 v84; // r9
  int context; // [rsp+20h] [rbp-130h]
  __int64 v86; // [rsp+38h] [rbp-118h]
  __int64 v87; // [rsp+98h] [rbp-B8h]
  __int64 v88; // [rsp+98h] [rbp-B8h]
  char v90; // [rsp+D2h] [rbp-7Eh]
  char v91; // [rsp+D3h] [rbp-7Dh]
  char v92; // [rsp+D4h] [rbp-7Ch]
  int v93; // [rsp+D8h] [rbp-78h]
  char v94; // [rsp+DCh] [rbp-74h]
  volatile signed __int32 *v95; // [rsp+E0h] [rbp-70h]
  __int64 v96; // [rsp+E0h] [rbp-70h]
  volatile signed __int32 *v99; // [rsp+110h] [rbp-40h] BYREF
  volatile signed __int32 *v100; // [rsp+118h] [rbp-38h]
  __int64 v101; // [rsp+120h] [rbp-30h]
  int v102; // [rsp+128h] [rbp-28h]
  PVOID P; // [rsp+130h] [rbp-20h]
  __int64 v104; // [rsp+138h] [rbp-18h] BYREF
  __int64 v105; // [rsp+140h] [rbp-10h] BYREF
  int v106; // [rsp+148h] [rbp-8h] BYREF
  unsigned int *v107; // [rsp+150h] [rbp+0h]
  int v108; // [rsp+158h] [rbp+8h] BYREF
  __int64 v109; // [rsp+160h] [rbp+10h]
  UINT64 v110; // [rsp+168h] [rbp+18h] BYREF
  _DWORD *v111; // [rsp+170h] [rbp+20h]
  UINT64 v112; // [rsp+178h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v114; // [rsp+198h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+1B0h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v116; // [rsp+1C8h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+1E0h] [rbp+90h] BYREF
  _QWORD v118[5]; // [rsp+1F8h] [rbp+A8h] BYREF

  ProfileIdFromPacketInbound = 0;
  v111 = a13;
  LOWORD(v93) = 0;
  P = 0LL;
  LODWORD(v118[0]) = 0;
  memset(&v118[1], 0, 0x20uLL);
  v100 = 0LL;
  v101 = 0LL;
  v91 = 0;
  v92 = 0;
  v90 = 0;
  v94 = *(_BYTE *)(a2 + 24);
  v99 = 0LL;
  v105 = 0LL;
  v104 = 0LL;
  if ( a5 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    {
      v96 = InitializeEndpointContextFromParentContext(a1);
      if ( v96 )
      {
        v34 = a2;
LABEL_225:
        v27 = v93;
LABEL_159:
        v36 = a6;
LABEL_160:
        LODWORD(v118[0]) = 4097;
        goto LABEL_161;
      }
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
    v75 = *(_QWORD *)(a1 + 448);
    if ( *(_QWORD *)(v75 + 160) && (*(_DWORD *)(v75 + 148) & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
    v76 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &v110);
    if ( !v76 && (*(_DWORD *)(a1 + 32) & 0x2000000) != 0 && (_DWORD)v110 == *(_DWORD *)(*(_QWORD *)(a1 + 448) + 152LL) )
    {
      v91 = 1;
    }
    else
    {
      v91 = 0;
      if ( v76 == -1073741275 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 )
      {
        v90 = 0;
LABEL_155:
        v92 = 1;
        goto LABEL_2;
      }
      if ( v76 )
      {
LABEL_182:
        v90 = 0;
        v92 = 0;
        goto LABEL_2;
      }
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && (v110 & 0x4000000000000000LL) != 0 )
    {
      v90 = 1;
      goto LABEL_155;
    }
    goto LABEL_182;
  }
LABEL_2:
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  v16 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v17 = (char *)endpointHandleTable + v16 + 64;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &LockHandle);
  v18 = 0;
  if ( *((int *)v17 + 2) >= 0 )
  {
    v19 = v17 + 64;
    do
    {
      while ( *v19 )
        ;
      ++v18;
      v19 += 16;
    }
    while ( v18 <= *((_DWORD *)v17 + 2) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v16 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v16 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    v20 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v16 + 384);
    if ( !*(_QWORD *)(a1 + 488) )
      *(_QWORD *)(a1 + 488) = -1LL;
    if ( !RtlInsertEntryHashTable(v20, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 472), *(_QWORD *)(a1 + 488), 0LL) )
    {
      v79 = WfpReportSysErrorAsNtStatus(v21, (int)"RtlCreateHashTable", -1073741801);
      if ( v79 )
        WfpReportError(v79, (int)"WfpHashtableInsert");
    }
    v22 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v16 + 384);
    NonEmptyBuckets = v22->NonEmptyBuckets;
    if ( v22->NumEntries > 8 * NonEmptyBuckets )
    {
      while ( RtlExpandHashTable(v22) && v22->NumEntries > 8 * v22->NonEmptyBuckets )
        ;
    }
    else if ( NonEmptyBuckets < 25 * v22->TableSize / 0x64 )
    {
      while ( RtlContractHashTable(v22) && v22->NonEmptyBuckets < 25 * v22->TableSize / 0x64 )
        ;
    }
    v95 = (volatile signed __int32 *)(a1 + 104);
    v24 = *(_BYTE *)(a1 + 109);
    do
      v25 = *v95;
    while ( (*v95 & 2) == 0
         && ((v25 & 1) != 0 || !v24 && (v25 & 0xFFFFFFFC) != 0)
         && v25 != _InterlockedCompareExchange(v95, *v95 & 3 ^ ((*v95 & 0xFFFFFFFC) + 4), *v95) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v26 = *(_QWORD *)(a1 + 496);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    v27 = 44;
    v100 = &dword_1C01D0884;
    v93 = 44;
    v99 = &dword_1C01D0888;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
LABEL_146:
      *(_WORD *)(a1 + 384) = 44;
      v74 = 44LL;
LABEL_147:
      KfdGetLayerCacheEpoch(v74, a1 + 376);
      _InterlockedIncrement((volatile signed __int32 *)&v99);
      v33 = netBufferList;
      v34 = a2;
      LODWORD(v96) = 0;
LABEL_29:
      v36 = a6;
      goto LABEL_30;
    }
    v28 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v29 = &unk_1C019F230;
    v108 = 3;
    v106 = 3;
    LODWORD(v109) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    LODWORD(v107) = _byteswap_ulong(*a4);
    if ( !v28 )
      goto LABEL_20;
    v96 = InitializeEndpointContextFromParentContext(a1);
    if ( !v96 )
    {
      v96 = CheckAcceptBypassOnListeningSocket(
              *(_QWORD *)(a1 + 504),
              *(unsigned __int16 *)(a1 + 40),
              v71,
              a3,
              context,
              v118);
      if ( !v96 )
      {
        if ( LODWORD(v118[0]) == 4098 )
        {
          v27 = 44;
          goto LABEL_146;
        }
        v72 = 0;
        if ( a1 != -136 )
        {
          v73 = *(_DWORD *)(a1 + 168);
          if ( (v73 & 1) != 0 )
            v72 = 2;
          if ( (v73 & 0x800) != 0 )
            v72 |= 0x10000u;
        }
        if ( a5 )
          v72 |= 1u;
        if ( v91 )
          v72 |= 0x400000u;
        if ( v92 )
          v72 |= 0x800000u;
        if ( v90 )
          v72 |= 0x1000000u;
        v96 = CheckAcceptBypass(*(_QWORD *)(a1 + 504), a1, 2, a2, a3, 6, (__int64)a9, v72, v118);
        if ( !v96 )
        {
          if ( LODWORD(v118[0]) != 4097 )
          {
            if ( LODWORD(v118[0]) == 4098 )
            {
              v27 = 44;
              goto LABEL_146;
            }
LABEL_20:
            v96 = 0LL;
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
            P = PoolWithTag;
            if ( !PoolWithTag )
            {
              v82 = WfpReportSysErrorAsNtStatus(v31, (int)"ExAllocatePoolWithTag", -1073741801);
              v96 = v82;
              if ( v82 )
                WfpReportError(v82, (int)"WfpPoolAllocNonPaged");
              PoolWithTag = P;
            }
            if ( !v96 )
            {
              memset(PoolWithTag, 0, 0x150uLL);
              v32 = (char *)P;
              *((_DWORD *)P + 3) = 3;
              *((_QWORD *)v32 + 2) = 0LL;
              *((_WORD *)v32 + 104) = *(_WORD *)(a1 + 40);
              *((_QWORD *)v32 + 27) = a2;
              *((_WORD *)v32 + 112) = a3;
              if ( *(_WORD *)(a1 + 40) == 2 )
                *(_DWORD *)(v32 + 226) = *a4;
              else
                *(_OWORD *)(v32 + 226) = *(_OWORD *)a4;
              *((_QWORD *)v32 + 3) = WfpAlepAuthorizeReceiveCompletion;
              v87 = v26;
              v33 = netBufferList;
              *((_WORD *)v32 + 121) = a6;
              v32[72] = 1;
              v34 = a2;
              *((_OWORD *)v32 + 5) = *(_OWORD *)(a1 + 136);
              *((_OWORD *)v32 + 6) = *(_OWORD *)(a1 + 152);
              *((_OWORD *)v32 + 7) = *(_OWORD *)(a1 + 168);
              *((_OWORD *)v32 + 8) = *(_OWORD *)(a1 + 184);
              *((_OWORD *)v32 + 9) = *(_OWORD *)(a1 + 200);
              *((_OWORD *)v32 + 10) = *(_OWORD *)(a1 + 216);
              *((_OWORD *)v32 + 11) = *(_OWORD *)(a1 + 232);
              *((_QWORD *)v32 + 24) = *(_QWORD *)(a1 + 248);
              v86 = *(_QWORD *)(a2 + 8);
              v35 = (int)v29;
              v27 = v93;
              LODWORD(v118[0]) = 4097;
              v96 = WfpAlepAuthorizeAccept(
                      a1,
                      (unsigned __int16)v93,
                      v35,
                      a2,
                      (__int64)&v108,
                      a3,
                      v94,
                      v86,
                      (__int64)a4,
                      (__int64)&v106,
                      a6,
                      a7 - a8,
                      a8,
                      (__int64)a9,
                      a10,
                      a5,
                      0,
                      (__int64)v32,
                      (__int64)netBufferList,
                      v87,
                      a12,
                      v91,
                      v92,
                      v90,
                      (__int64)v118);
              if ( !v96 )
              {
                if ( v118[1] == 267455193LL )
                {
                  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000u);
                }
                else if ( v118[1] == 267455184LL )
                {
                  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80000u);
                }
                _InterlockedIncrement(v99);
                goto LABEL_29;
              }
              goto LABEL_159;
            }
            goto LABEL_224;
          }
          v80 = 44;
          goto LABEL_194;
        }
      }
    }
LABEL_224:
    v34 = a2;
    goto LABEL_225;
  }
  v100 = &dword_1C01D08A8;
  v27 = 46;
  v93 = 46;
  v99 = &dword_1C01D08AC;
  if ( (unsigned int)KfdIsLayerEmpty(46LL) )
  {
    v74 = 46LL;
    *(_WORD *)(a1 + 384) = 46;
    goto LABEL_147;
  }
  v28 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v29 = &unk_1C019F280;
  v108 = 11;
  v106 = 11;
  v67 = **(_QWORD **)(a2 + 16);
  v107 = a4;
  v109 = v67;
  if ( !v28 )
    goto LABEL_20;
  v96 = InitializeEndpointContextFromParentContext(a1);
  if ( v96 )
    goto LABEL_224;
  v96 = CheckAcceptBypassOnListeningSocket(
          *(_QWORD *)(a1 + 504),
          *(unsigned __int16 *)(a1 + 40),
          v68,
          a3,
          context,
          v118);
  if ( v96 )
    goto LABEL_224;
  if ( LODWORD(v118[0]) == 4098 )
  {
LABEL_123:
    *(_WORD *)(a1 + 384) = 46;
    KfdGetLayerCacheEpoch(46LL, a1 + 376);
    _InterlockedIncrement((volatile signed __int32 *)&v99);
    v33 = netBufferList;
    v34 = a2;
    v36 = a6;
    LODWORD(v96) = 0;
    goto LABEL_124;
  }
  v69 = 0;
  if ( a1 != -136 )
  {
    v70 = *(_DWORD *)(a1 + 168);
    if ( (v70 & 1) != 0 )
      v69 = 2;
    if ( (v70 & 0x800) != 0 )
      v69 |= 0x10000u;
  }
  if ( a5 )
    v69 |= 1u;
  if ( v91 )
    v69 |= 0x400000u;
  if ( v92 )
    v69 |= 0x800000u;
  if ( v90 )
    v69 |= 0x1000000u;
  v96 = CheckAcceptBypass(*(_QWORD *)(a1 + 504), a1, 23, a2, a3, 6, (__int64)a9, v69, v118);
  if ( v96 )
    goto LABEL_224;
  if ( LODWORD(v118[0]) != 4097 )
  {
    if ( LODWORD(v118[0]) != 4098 )
      goto LABEL_20;
    goto LABEL_123;
  }
  v80 = 46;
LABEL_194:
  v88 = v26;
  v33 = netBufferList;
  v34 = a2;
  v36 = a6;
  WfpAlepAuthorizeAccept(
    a1,
    v80,
    (_DWORD)v29,
    a2,
    (__int64)&v108,
    a3,
    v94,
    *(_QWORD *)(a2 + 8),
    (__int64)a4,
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
    v88,
    a12,
    v91,
    v92,
    v90,
    (__int64)v118);
  v96 = WfpReportSysErrorAsNtStatus(v81, (int)"WfpAleAuthorizeAccept", -1073741790);
  if ( v96 )
  {
    v27 = v93;
    goto LABEL_160;
  }
LABEL_124:
  v27 = v93;
LABEL_30:
  if ( LODWORD(v118[0]) != 4097 )
  {
    *(_QWORD *)(a1 + 432) = v34;
    v37 = *(_QWORD *)(v34 + 32);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(v37 + 20) == 48 )
    {
      v39 = LockArray_high / 0x30;
      v40 = LockArray_high % 0x30;
    }
    else
    {
      v39 = LockArray_high % *(_DWORD *)(v37 + 20);
      v40 = v39;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v37 + *(_DWORD *)(v37 + 16) * v40), 2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 24), 2uLL);
    v41 = a3;
    *(_WORD *)(a1 + 42) = a3;
    if ( v91 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x4000000u);
    }
    else if ( v92 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000000u);
    }
    if ( v90 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80000000);
    v42 = a9;
    if ( a9[5][5] == 131 )
    {
      if ( v33 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)a9, v39, (__int64)v33);
      goto LABEL_93;
    }
    if ( !v33 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a9 + 12);
LABEL_93:
      v63 = v42[2];
      memset((void *)(a1 + 272), 0, 0x28uLL);
      *(_QWORD *)(a1 + 272) = v63;
      *(_WORD *)(a1 + 288) = 257;
      *(_DWORD *)(a1 + 300) = ProfileIdFromPacketInbound;
      v64 = *(_DWORD *)(a1 + 376);
      *(_BYTE *)(a1 + 296) |= 1u;
      v28 = (_BYTE)auditInformation == 0;
      *(_DWORD *)(a1 + 304) = v64;
      if ( !v28 )
      {
        WfpAleGetPrimarySidsFromPeerTokens(a1, &v105, &v104);
        if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
          v83 = *(_QWORD *)(a1 + 440);
        else
          v83 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 440LL);
        WfpAleAuditEvent(
          5156,
          8,
          v93,
          *(_QWORD *)(v83 + 16),
          *(unsigned __int16 *)(v83 + 10),
          *(_WORD *)(a1 + 40),
          v34,
          v41,
          (__int64)a4,
          a6,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(v83 + 32),
          v105,
          v104,
          v118[2],
          v118[0]);
      }
      goto LABEL_94;
    }
    v43 = (int)v33->NetBufferListInfo[16];
    v44 = 0;
    v102 = 0;
    v45 = 0;
    v46 = 0;
    if ( v43 )
    {
      ThreadObjectCompartmentId = **a9;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v48 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01C1540);
      if ( !KeTestSpinLock(&qword_1C01C1538) )
      {
        _InterlockedDecrement(&dword_1C01C1540);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C1538, &v114);
        _InterlockedIncrement(&dword_1C01C1540);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
      }
      v49 = (_QWORD **)(qword_1C01C1530 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01C152C - 1)));
      v50 = *v49;
      if ( *v49 == v49 )
      {
LABEL_204:
        v51 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v51 = v50 - 6;
          if ( *((_DWORD *)v50 - 12) == ThreadObjectCompartmentId )
            break;
          v50 = (_QWORD *)*v50;
          if ( v50 == v49 )
            goto LABEL_204;
        }
        _InterlockedIncrement((volatile signed __int32 *)v51 + 8);
      }
      _InterlockedDecrement(&dword_1C01C1540);
      KeLowerIrql(v48);
      if ( v51 )
      {
        v52 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v51 + 38);
        if ( !KeTestSpinLock(v51 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v51 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v51 + 18, &v115);
          _InterlockedIncrement((volatile signed __int32 *)v51 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v115);
        }
        v53 = (_QWORD *)v51[20];
        if ( v53 == v51 + 20 )
        {
LABEL_205:
          v54 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v54 = (volatile signed __int32 *)(v53 - 21);
            if ( *((_DWORD *)v53 - 40) == v43 )
              break;
            v53 = (_QWORD *)*v53;
            if ( v53 == v51 + 20 )
              goto LABEL_205;
          }
          _InterlockedIncrement(v54 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v51 + 38);
        KeLowerIrql(v52);
        if ( *((int *)v51 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v51 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v51[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v51);
        if ( v54 )
        {
          v45 = *((_DWORD *)v54 + 12);
          v102 = 1;
          if ( *((int *)v54 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v54 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v54 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v54);
        }
      }
      v55 = **a9;
      if ( !v55 )
        v55 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v56 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01C6780);
      if ( !KeTestSpinLock(&qword_1C01C6778) )
      {
        _InterlockedDecrement(dword_1C01C6780);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C6778, &v116);
        _InterlockedIncrement(dword_1C01C6780);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
      }
      v57 = (_QWORD **)(qword_1C01C6770 + 16LL * (v55 & (unsigned int)(dword_1C01C676C - 1)));
      v58 = *v57;
      if ( *v57 == v57 )
      {
LABEL_209:
        v59 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v59 = v58 - 6;
          if ( *((_DWORD *)v58 - 12) == v55 )
            break;
          v58 = (_QWORD *)*v58;
          if ( v58 == v57 )
            goto LABEL_209;
        }
        _InterlockedIncrement((volatile signed __int32 *)v59 + 8);
      }
      _InterlockedDecrement(dword_1C01C6780);
      KeLowerIrql(v56);
      if ( !v59 )
        goto LABEL_213;
      v60 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v59 + 38);
      if ( !KeTestSpinLock(v59 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v59 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v59 + 18, &v117);
        _InterlockedIncrement((volatile signed __int32 *)v59 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
      }
      v61 = (_QWORD *)v59[20];
      if ( v61 == v59 + 20 )
      {
LABEL_210:
        v62 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v62 = (volatile signed __int32 *)(v61 - 21);
          if ( *((_DWORD *)v61 - 40) == v43 )
            break;
          v61 = (_QWORD *)*v61;
          if ( v61 == v59 + 20 )
            goto LABEL_210;
        }
        _InterlockedIncrement(v62 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v59 + 38);
      KeLowerIrql(v60);
      if ( *((int *)v59 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v59 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v59[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v59);
      if ( v62 )
      {
        v46 = 1;
        ProfileIdFromPacketInbound = *((_DWORD *)v62 + 12);
        if ( *((int *)v62 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v62 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v62 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v62);
          v46 = 1;
        }
      }
      else
      {
LABEL_213:
        v46 = 0;
      }
      v44 = v102;
      if ( v102 )
      {
        if ( !v46 )
        {
          v42 = a9;
          v41 = a3;
LABEL_91:
          if ( v44 )
          {
LABEL_92:
            ProfileIdFromPacketInbound = v45;
            v34 = a2;
            goto LABEL_93;
          }
LABEL_217:
          if ( !v46 )
            v45 = *((_DWORD *)v42 + 12);
          goto LABEL_92;
        }
      }
      else if ( v46 )
      {
        v42 = a9;
        v45 = ProfileIdFromPacketInbound;
        v41 = a3;
        goto LABEL_217;
      }
      v42 = a9;
      v41 = a3;
      if ( v45 < ProfileIdFromPacketInbound )
        goto LABEL_91;
    }
    v45 = ProfileIdFromPacketInbound;
    goto LABEL_91;
  }
LABEL_161:
  _InterlockedIncrement(v100);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
      goto LABEL_164;
    v77 = (__int64)a4;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      goto LABEL_165;
    v78 = a3;
    WPP_SF_S_IPV4_d_IPV4_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      (unsigned int)&WPP_838699bfe225304859ed82c0a10c0077_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      **(_QWORD **)(v34 + 16),
      a3,
      (__int64)a4,
      v36,
      *(_DWORD *)(a1 + 24));
  }
  else
  {
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    {
LABEL_164:
      v77 = (__int64)a4;
LABEL_165:
      v78 = a3;
      goto LABEL_166;
    }
    v77 = (__int64)a4;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      goto LABEL_165;
    v78 = a3;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11,
      (unsigned int)&WPP_838699bfe225304859ed82c0a10c0077_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      **(_QWORD **)(v34 + 16),
      a3,
      (__int64)a4,
      v36,
      *(_DWORD *)(a1 + 24));
  }
LABEL_166:
  if ( HIBYTE(auditInformation) )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v105, &v104);
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
      v84 = *(_QWORD *)(a1 + 440);
    else
      v84 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 440LL);
    WfpAleAuditEvent(
      5157,
      16,
      v27,
      *(_QWORD *)(v84 + 16),
      *(unsigned __int16 *)(v84 + 10),
      *(_WORD *)(a1 + 40),
      v34,
      v78,
      v77,
      v36,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(v84 + 32),
      v105,
      v104,
      v118[2],
      v118[0]);
  }
LABEL_94:
  v65 = v96;
  *v111 = v118[4];
  if ( (_DWORD)v96 == 259 )
    v65 = -1073741790;
  if ( (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    && !v65
    && !FwpsNetBufferListRetrieveContext0(netBufferList, 5uLL, 1u, 0, &v112) )
  {
    *(_QWORD *)(a1 + 416) = v112;
  }
  if ( netBufferList )
    netBufferList->Flags &= ~0x800000u;
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v65;
}
