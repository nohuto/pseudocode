/*
 * XREFs of InetAcquirePort @ 0x1C006256C
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C001B1E8 (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C01209C8 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C00752BC (FindPermittedPorts.c)
 *     IsReusableAssignment @ 0x1C0085728 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C0085C50 (InsertEndpointInAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C0085D14 (QueryPortEndpointLocalAddress.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_phqp @ 0x1C012247C (Template_phqp.c)
 *     Template_qh @ 0x1C0194C54 (Template_qh.c)
 *     ComputeHashKey @ 0x1C0196234 (ComputeHashKey.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C01967D8 (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C0196D60 (InitializeAssignmentPerProcEndpointTable.c)
 */

__int64 __fastcall InetAcquirePort(
        PERESOURCE Resource,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        unsigned __int16 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int8 a10,
        char a11)
{
  char v12; // r12
  char v14; // r13
  unsigned __int16 v15; // di
  int v16; // r15d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  ULONG Flink_high; // eax
  unsigned int ClearBits; // r13d
  ULONG_PTR v23; // rsi
  __int64 OwnerThread_low; // rdx
  __int64 v25; // r8
  __int64 v26; // rdi
  __int64 j; // rax
  __int64 v28; // r9
  OWNER_ENTRY *p_OwnerEntry; // r12
  unsigned __int16 v30; // ax
  unsigned __int16 v31; // ax
  int v32; // eax
  int v33; // ecx
  _QWORD *k; // rsi
  __int64 v35; // rcx
  _WORD *v36; // rcx
  unsigned __int64 v38; // r13
  _WORD *ExclusiveWaiters; // rax
  unsigned int v40; // r15d
  __int64 v41; // rsi
  int v42; // r9d
  __int64 v43; // rdx
  __int64 v44; // rdi
  __int64 i; // rax
  __int64 v46; // rdi
  _QWORD *v47; // r15
  KIRQL v48; // al
  __int64 SpinLock_low; // rdx
  KIRQL v50; // r12
  unsigned __int16 v51; // r13
  unsigned int v52; // eax
  PVOID v53; // rax
  void *v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  int PermittedPorts; // eax
  __int64 v58; // rax
  PVOID PoolWithTag; // rax
  char v60; // si
  int v61; // ecx
  int v62; // ecx
  ULONG v63; // eax
  unsigned __int16 v64; // ax
  unsigned __int16 v65; // cx
  __int64 PortEndpointLocalAddress; // rax
  unsigned __int64 v67; // r15
  unsigned int v68; // eax
  _RTL_DYNAMIC_HASH_TABLE *v69; // rcx
  char *v70; // rax
  char *v71; // r12
  ULONG_PTR v72; // r8
  unsigned int v73; // edx
  __int64 v74; // rcx
  __int64 v75; // rax
  unsigned __int64 v76; // r12
  unsigned int v77; // eax
  _RTL_DYNAMIC_HASH_TABLE *v78; // rcx
  PVOID v79; // rax
  ULONG_PTR v80; // r8
  int v81; // [rsp+28h] [rbp-B9h]
  int v82; // [rsp+58h] [rbp-89h]
  char v83; // [rsp+78h] [rbp-69h]
  unsigned __int8 v84; // [rsp+79h] [rbp-68h]
  char v85; // [rsp+7Ah] [rbp-67h]
  char v86; // [rsp+7Bh] [rbp-66h]
  char v87; // [rsp+7Ch] [rbp-65h]
  int v88; // [rsp+80h] [rbp-61h] BYREF
  char v89; // [rsp+84h] [rbp-5Dh]
  ULONG HintIndex; // [rsp+88h] [rbp-59h] BYREF
  int v91; // [rsp+8Ch] [rbp-55h] BYREF
  unsigned __int16 v92; // [rsp+90h] [rbp-51h]
  __int16 v93; // [rsp+94h] [rbp-4Dh] BYREF
  unsigned __int16 v94[2]; // [rsp+98h] [rbp-49h] BYREF
  unsigned __int16 v95; // [rsp+9Ch] [rbp-45h] BYREF
  int v96; // [rsp+A0h] [rbp-41h]
  int v97; // [rsp+A4h] [rbp-3Dh]
  unsigned int v98; // [rsp+A8h] [rbp-39h]
  PRTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-31h]
  ULONG_PTR Signature; // [rsp+B8h] [rbp-29h]
  ULONG_PTR v101; // [rsp+C0h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v106; // [rsp+150h] [rbp+6Fh]

  v12 = a2;
  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v38 = (unsigned __int16)__ROR2__(*a6, 8);
    ExclusiveWaiters = Resource[1].ExclusiveWaiters;
    v97 = v38;
    while ( 1 )
    {
      if ( !ExclusiveWaiters )
        goto LABEL_49;
      if ( (unsigned __int16)v38 <= ExclusiveWaiters[4] )
        break;
      if ( (unsigned __int16)v38 <= ExclusiveWaiters[5] )
        goto LABEL_50;
      ExclusiveWaiters = *(_WORD **)ExclusiveWaiters;
    }
    if ( (unsigned __int16)v38 < ExclusiveWaiters[4] )
LABEL_49:
      ExclusiveWaiters = 0LL;
LABEL_50:
    if ( ExclusiveWaiters && (ExclusiveWaiters[8] & 0x12) == 2 )
    {
      *a6 = 0;
LABEL_175:
      v16 = -1073741790;
      goto LABEL_46;
    }
    v40 = (unsigned __int8)v38;
    v98 = (unsigned __int8)v38;
    v41 = *((_QWORD *)&Resource[2].ActiveCount + (v38 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v41, &LockHandle);
    while ( *(_DWORD *)(v41 + 8) )
      ;
    v43 = *(unsigned __int16 *)(v41 + 16);
    if ( (_WORD)v43 )
    {
      v44 = *(_QWORD *)(v41 + 24) + 24LL * (unsigned __int8)v38;
      for ( i = *(_QWORD *)(v44 + 8); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( !i )
          goto LABEL_56;
        if ( (i & 3) != 0 )
          break;
      }
      if ( a8 )
        v58 = *(_QWORD *)(a8 + 16);
      else
        v58 = 0LL;
      v16 = IsReusableAssignment((_DWORD)Resource, v41, v44, v38, a2, a4, a5, a7, v58, (__int64)&LockHandle);
      if ( v16 < 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *a6 = 0;
        goto LABEL_46;
      }
      v40 = v98;
    }
    else
    {
      if ( !*(_QWORD *)(v41 + 24) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
        *(_QWORD *)(v41 + 24) = PoolWithTag;
        if ( !PoolWithTag )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *a6 = 0;
          goto LABEL_179;
        }
        memset(PoolWithTag, 0, 0x1800uLL);
      }
      _InterlockedAdd((volatile signed __int32 *)(v41 + 20), 1u);
LABEL_56:
      v44 = 0LL;
    }
    if ( v44 )
    {
      LOBYTE(v42) = a10;
      InsertEndpointInAssignment((_DWORD)Resource, v44, a9, v42, a7, a8);
    }
    else
    {
      v46 = *(_QWORD *)(v41 + 24) + 24LL * v40;
      if ( (a2 & 8) != 0 )
      {
        v74 = *(_QWORD *)(v41 + 24) + 24LL * v40;
        *(_DWORD *)v46 = *(_DWORD *)v46 & 0xFFFFFFE0 | 8;
        InitializeAssignmentPerProcEndpointTable(v74, v43, 0LL);
      }
      else if ( (a2 & 2) != 0 )
      {
        *(_DWORD *)v46 = *(_DWORD *)v46 & 0xFFFFFFE0 | 1;
      }
      else
      {
        *(_DWORD *)v46 &= 0xFFFFFFE0;
      }
      v47 = (_QWORD *)(v46 + 8);
      if ( *(_QWORD *)(v46 + 8) )
      {
        do
        {
          v75 = QueryPortEndpointLocalAddress(Resource, *v47, &v95);
          if ( v75 != -1 && a7 >= v95 && (a7 > v95 || (a8 != 0) >= (v75 != 0) && (a8 != 0) > (v75 != 0)) )
            break;
          v47 = (_QWORD *)(*v47 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( *v47 );
        LODWORD(v38) = v97;
      }
      *(_QWORD *)a9 = *v47;
      *v47 = a9 | a10;
      if ( (*(_DWORD *)v46 & 8) != 0 )
      {
        v76 = a9 & 0xFFFFFFFFFFFFFFFCuLL;
        v77 = ComputeHashKey(*(unsigned __int16 *)(v76 + 10), *(unsigned __int16 *)(v76 + 12), *(_QWORD *)(v76 + 16));
        v78 = *(_RTL_DYNAMIC_HASH_TABLE **)(v46 + 16);
        v101 = v77;
        if ( !RtlLookupEntryHashTable(v78, v77, 0LL) )
        {
          v79 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
          v106 = (__int64)v79;
          if ( v79 )
          {
            memset(v79, 0, 0x20uLL);
            v80 = v101;
            *(_QWORD *)v106 = v76;
            RtlInsertEntryHashTable(
              *(PRTL_DYNAMIC_HASH_TABLE *)(v46 + 16),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v106 + 8),
              v80,
              0LL);
          }
        }
      }
      ++*(_WORD *)(v41 + 16);
      RtlSetBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v38);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v16 = 0;
    goto LABEL_46;
  }
  v91 = 0;
  v88 = 0;
  v14 = 0;
  v86 = 0;
  v15 = 0;
  v84 = 0;
  v85 = 0;
  v16 = -1073741303;
  BitMapHeader = (PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink;
  ExAcquireResourceSharedLite(Resource, 1u);
  if ( a8 && a11 && *(_QWORD *)(a8 + 40) )
  {
    BitMapHeader = *(PRTL_BITMAP *)(a8 + 40);
    v86 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL, v17, v18, v19) )
  {
    NetioNcmQueryRtcPortRange(&v91, LODWORD(Resource[1].SystemResourcesList.Flink));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(a4) || (v12 & 0x40) != 0) && (v12 & 4) == 0 )
    {
      v14 = 1;
      v84 = 1;
    }
    else
    {
      v85 = 1;
    }
  }
  v87 = 0;
  v20 = v12 & 4;
  v83 = 0;
  v96 = v20;
LABEL_5:
  if ( v20 )
  {
    v48 = KeAcquireSpinLockRaiseToDpc(&Resource[26].SpinLock);
    SpinLock_low = LOWORD(Resource[21].SpinLock);
    v50 = v48;
    v51 = *((_WORD *)&Resource[21].SpinLock + SpinLock_low + 1);
    LOWORD(SpinLock_low) = SpinLock_low + 1;
    LOWORD(Resource[21].SpinLock) = SpinLock_low;
    if ( (_WORD)SpinLock_low == 256 )
    {
      SystemPrng((char *)&Resource[21].SpinLock + 2, 512LL);
      LOWORD(Resource[21].SpinLock) = 0;
    }
    KeReleaseSpinLock(&Resource[26].SpinLock, v50);
    Flink_high = v51 * WORD1(Resource[1].OwnerEntry.OwnerThread) / 0xFFFF
               + (unsigned __int16)__ROR2__(Resource[1].OwnerEntry.OwnerThread, 8);
    goto LABEL_8;
  }
  if ( !v14 )
  {
    Flink_high = HIDWORD(Resource[2].SystemResourcesList.Flink);
LABEL_8:
    HintIndex = Flink_high;
    goto LABEL_9;
  }
  NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(Resource[1].SystemResourcesList.Flink));
  while ( 1 )
  {
LABEL_9:
    ClearBits = RtlFindClearBits((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, 1u, HintIndex);
    if ( ClearBits == -1 )
    {
LABEL_136:
      v60 = v83;
LABEL_137:
      v14 = v84;
      if ( v84 )
      {
        v14 = 0;
        v20 = v96;
        v15 = 0;
        v84 = 0;
        HIWORD(v88) = 0;
        if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        {
          LOWORD(v81) = 0;
          Template_qh(0LL, &TCP_RTC_PORT_RANGE_ASSIGNMENT, &MICROSOFT_TCPIP_PROVIDER, 0LL, v81);
          v20 = v96;
        }
      }
      else
      {
        if ( v85 )
        {
          v85 = 0;
        }
        else
        {
          if ( v87 || v60 != 1 )
          {
            InetLogThrottledPortPoolEvent(LODWORD(Resource[2].SystemResourcesList.Flink), &Resource[1].SpinLock);
            goto LABEL_46;
          }
          v87 = 1;
        }
        v20 = v96;
        v15 = 0;
        HIWORD(v88) = 0;
      }
      goto LABEL_5;
    }
    v89 = 0;
    if ( ClearBits < HintIndex )
      HIWORD(v88) = ++v15;
    if ( v85 )
    {
      v64 = __ROR2__(v91, 8);
      v65 = v64 + HIWORD(v91);
      if ( ClearBits >= v64 )
      {
        v63 = v65;
        if ( ClearBits < v65 )
          goto LABEL_127;
      }
    }
    if ( v86 )
    {
      v63 = RtlFindClearBits(BitMapHeader, 1u, ClearBits);
      if ( v63 == -1 )
        goto LABEL_136;
      if ( v63 != ClearBits )
      {
        if ( v63 < ClearBits )
LABEL_127:
          HIWORD(v88) = ++v15;
LABEL_107:
        HintIndex = v63;
LABEL_108:
        v60 = v83;
        goto LABEL_97;
      }
    }
    v98 = (unsigned __int8)ClearBits;
    v101 = *((_QWORD *)&Resource[2].ActiveCount + (ClearBits >> 8));
    v23 = v101;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v101, &LockHandle);
    while ( *(_DWORD *)(v23 + 8) )
      ;
    v26 = *(_QWORD *)(v23 + 24) + 24LL * (unsigned __int8)ClearBits;
    if ( *(_WORD *)(v23 + 16) )
    {
      for ( j = *(_QWORD *)(v26 + 8); j; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (j & 3) != 0 )
        {
          if ( v86 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v26 & 4) != 0 )
          {
            v89 = 1;
            break;
          }
          HintIndex = HIDWORD(Resource[2].SystemResourcesList.Flink);
          if ( (*(_DWORD *)v26 & 4) != 0 )
            HintIndex = ClearBits + 1;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v15 = HIWORD(v88);
          goto LABEL_108;
        }
      }
    }
    if ( v87 || !*(_QWORD *)(v23 + 24) || (*(_DWORD *)v26 & 0xFFFFFFE0) == 0 )
      break;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = HIWORD(v88);
    HintIndex = ClearBits + 1;
    v60 = 1;
    v83 = 1;
LABEL_97:
    if ( v15 >= 3u )
      goto LABEL_137;
  }
  v28 = a3;
  if ( !a3 )
    goto LABEL_33;
  p_OwnerEntry = (OWNER_ENTRY *)&v91;
  if ( !v84 )
    p_OwnerEntry = &Resource[1].OwnerEntry;
  OwnerThread_low = LOWORD(p_OwnerEntry->OwnerThread);
  v30 = __ROR2__(ClearBits, 8);
  v25 = v30;
  v92 = v30;
  LOWORD(v25) = __ROR2__(v30, 8);
  v31 = __ROR2__(OwnerThread_low, 8);
  Signature = 0LL;
  if ( (unsigned __int16)v25 < v31 || (unsigned __int16)v25 >= v31 + WORD1(p_OwnerEntry->OwnerThread) )
  {
    v93 = OwnerThread_low;
    LOWORD(OwnerThread_low) = __ROR2__(OwnerThread_low, 8);
    if ( (unsigned __int16)OwnerThread_low < (unsigned __int16)v25 )
      ++HIWORD(v88);
    v33 = 3;
  }
  else
  {
    v32 = 38;
    if ( *(_WORD *)(a3 + 40) == 2 )
      v32 = 36;
    v97 = v32;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v32) )
    {
      v28 = a3;
      v33 = 0;
      goto LABEL_31;
    }
    v54 = &gAleNullSid;
    v55 = *(_QWORD *)(a3 + 448);
    if ( *(_QWORD *)(v55 + 160) )
      v54 = *(void **)(v55 + 160);
    v56 = *(_QWORD *)(v55 + 96);
    if ( v56 )
      Signature = *(_QWORD *)(*(_QWORD *)(v56 + 8) + 32LL);
    PermittedPorts = FindPermittedPorts(
                       (_DWORD)p_OwnerEntry,
                       (unsigned __int16)v97,
                       *(_QWORD *)(*(_QWORD *)(a3 + 440) + 16LL),
                       *(unsigned __int16 *)(*(_QWORD *)(a3 + 440) + 10LL),
                       v55 + 104,
                       *(_DWORD *)(v55 + 48),
                       (__int64)v54,
                       Signature,
                       a8,
                       v92,
                       v82,
                       *(_BYTE *)(a3 + 24),
                       (__int64)&v88,
                       (__int64)&v93);
    v28 = a3;
    v33 = PermittedPorts;
  }
  if ( !v33 )
  {
LABEL_31:
    *(_QWORD *)(v28 + 432) = a8;
    *(_WORD *)(v28 + 42) = v92;
  }
  _InterlockedOr((volatile signed __int32 *)(v28 + 32), 0x100u);
  if ( !v33 )
    goto LABEL_33;
  v61 = v33 - 1;
  if ( !v61 )
  {
LABEL_147:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_175;
  }
  v62 = v61 - 1;
  if ( v62 )
  {
    if ( v62 != 1 )
      goto LABEL_147;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = HIWORD(v88);
    v63 = (unsigned __int16)__ROR2__(v93, 8);
    goto LABEL_107;
  }
LABEL_33:
  if ( v89 )
  {
    LOBYTE(v28) = a10;
    InsertEndpointInAssignment((_DWORD)Resource, v26, a9, v28, a7, a8);
LABEL_42:
    RtlSetBit(BitMapHeader, ClearBits);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v16 = 0;
    v35 = (ClearBits + 1) % 0xFFFF;
    if ( v84 )
    {
      v73 = (unsigned __int16)__ROR2__(v91, 8);
      if ( (unsigned int)v35 < v73 )
        v35 = v73;
      NetioNcmStoreRtcPortHint(v35, LODWORD(Resource[1].SystemResourcesList.Flink));
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)&Resource[2].SystemResourcesList.Flink + 1, v35);
    }
    v36 = a6;
    *a6 = __ROR2__(ClearBits, 8);
    if ( (dword_1C01CFF34 & 0x1000) != 0
      && v87 == 1
      && v26
      && (*(_DWORD *)v26 & 0xFFFFFFE0) != 0
      && dword_1C01C9064 == 1 )
    {
      Template_phqp(
        (_DWORD)a6,
        (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        0,
        ClearBits,
        0,
        0);
    }
    if ( v84 && dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LOWORD(v81) = ClearBits;
      Template_qh(v36, &TCP_RTC_PORT_RANGE_ASSIGNMENT, &MICROSOFT_TCPIP_PROVIDER, v84, v81);
    }
    goto LABEL_46;
  }
  if ( *(_WORD *)(v23 + 16) )
    goto LABEL_35;
  if ( *(_QWORD *)(v23 + 24) )
  {
LABEL_73:
    _InterlockedAdd((volatile signed __int32 *)(v23 + 20), 1u);
LABEL_35:
    v26 = *(_QWORD *)(v23 + 24) + 24LL * v98;
    if ( v86 )
    {
      v52 = *(_DWORD *)v26 & 0xFFFFFFE0 | 4;
    }
    else
    {
      if ( (a2 & 8) != 0 )
      {
        *(_DWORD *)v26 = *(_DWORD *)v26 & 0xFFFFFFE0 | 8;
        InitializeAssignmentPerProcEndpointTable(v26, OwnerThread_low, v25);
        goto LABEL_39;
      }
      if ( (a2 & 2) == 0 )
      {
        *(_DWORD *)v26 &= 0xFFFFFFE0;
LABEL_39:
        for ( k = (_QWORD *)(v26 + 8); *k; k = (_QWORD *)(*k & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          PortEndpointLocalAddress = QueryPortEndpointLocalAddress(Resource, *k, v94);
          if ( PortEndpointLocalAddress != -1
            && a7 >= v94[0]
            && (a7 > v94[0] || (a8 != 0) > (PortEndpointLocalAddress != 0)) )
          {
            break;
          }
        }
        *(_QWORD *)a9 = *k;
        *k = a9 | a10;
        if ( (*(_DWORD *)v26 & 8) != 0 )
        {
          v67 = a9 & 0xFFFFFFFFFFFFFFFCuLL;
          v68 = ComputeHashKey(*(unsigned __int16 *)(v67 + 10), *(unsigned __int16 *)(v67 + 12), *(_QWORD *)(v67 + 16));
          v69 = *(_RTL_DYNAMIC_HASH_TABLE **)(v26 + 16);
          Signature = v68;
          if ( !RtlLookupEntryHashTable(v69, v68, 0LL) )
          {
            v70 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
            v71 = v70;
            if ( v70 )
            {
              memset(v70, 0, 0x20uLL);
              v72 = Signature;
              *(_QWORD *)v71 = v67;
              RtlInsertEntryHashTable(
                *(PRTL_DYNAMIC_HASH_TABLE *)(v26 + 16),
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v71 + 8),
                v72,
                0LL);
            }
          }
        }
        ++*(_WORD *)(v101 + 16);
        goto LABEL_42;
      }
      v52 = *(_DWORD *)v26 & 0xFFFFFFE0 | 1;
    }
    *(_DWORD *)v26 = v52;
    goto LABEL_39;
  }
  v53 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
  *(_QWORD *)(v23 + 24) = v53;
  if ( v53 )
  {
    memset(v53, 0, 0x1800uLL);
    goto LABEL_73;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_179:
  v16 = -1073741670;
LABEL_46:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)v16;
}
