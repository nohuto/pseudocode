/*
 * XREFs of InetAcquirePort @ 0x1C0023388
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C001CED0 (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0021DC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0024460 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00663E0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011AE98 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C0023BC4 (FindPermittedPorts.c)
 *     IsReusableAssignment @ 0x1C00A0C54 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C00A0FE8 (InsertEndpointInAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C00A10D8 (QueryPortEndpointLocalAddress.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_phqp @ 0x1C011C1F0 (Template_phqp.c)
 *     Template_qh @ 0x1C018557C (Template_qh.c)
 *     ComputeHashKey @ 0x1C0186928 (ComputeHashKey.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C0186E6C (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C0187424 (InitializeAssignmentPerProcEndpointTable.c)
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
        __int64 a10,
        unsigned __int8 a11,
        char a12)
{
  char v13; // r12
  unsigned __int16 v15; // di
  char v16; // r13
  int v17; // r15d
  __int64 v18; // rdx
  int v19; // eax
  ULONG Flink_high; // eax
  __int64 v21; // rcx
  unsigned int ClearBits; // r13d
  unsigned int v23; // r12d
  PKSPIN_LOCK v24; // rsi
  __int64 v25; // rdi
  __int64 v26; // r9
  OWNER_ENTRY *p_OwnerEntry; // r12
  __int16 OwnerThread; // dx
  __int16 v29; // cx
  unsigned __int16 v30; // ax
  unsigned __int16 v31; // r8
  int v32; // eax
  void *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  int PermittedPorts; // eax
  int v37; // ecx
  PVOID v38; // rax
  _QWORD *k; // rsi
  __int64 v40; // rcx
  _WORD *v41; // rcx
  __int64 j; // rax
  char v44; // si
  unsigned __int64 v45; // r13
  _WORD *ExclusiveWaiters; // rax
  unsigned int v47; // r15d
  PKSPIN_LOCK v48; // rsi
  int v49; // r9d
  __int64 v50; // rdi
  __int64 i; // rax
  __int64 v52; // rdi
  _QWORD *v53; // r15
  KIRQL v54; // al
  __int64 SpinLock_low; // rdx
  KIRQL v56; // r12
  unsigned __int16 v57; // r13
  unsigned int v58; // eax
  PVOID PoolWithTag; // rax
  __int64 v60; // rax
  int v61; // ecx
  int v62; // ecx
  ULONG v63; // eax
  unsigned __int16 v64; // ax
  __int64 v65; // rax
  unsigned __int64 v66; // r15
  unsigned int v67; // eax
  _RTL_DYNAMIC_HASH_TABLE *v68; // rcx
  char *v69; // rax
  char *v70; // r12
  ULONG_PTR v71; // r8
  unsigned int v72; // edx
  __int64 v73; // rcx
  __int64 v74; // rax
  unsigned __int64 v75; // r12
  unsigned int v76; // eax
  _RTL_DYNAMIC_HASH_TABLE *v77; // rcx
  PVOID v78; // rax
  ULONG_PTR v79; // r8
  int v80; // [rsp+28h] [rbp-C9h]
  int v81; // [rsp+58h] [rbp-99h]
  char v82; // [rsp+78h] [rbp-79h]
  unsigned __int8 v83; // [rsp+79h] [rbp-78h]
  char v84; // [rsp+7Ah] [rbp-77h]
  char v85; // [rsp+7Bh] [rbp-76h]
  char v86; // [rsp+7Ch] [rbp-75h]
  int v87; // [rsp+80h] [rbp-71h] BYREF
  char v88; // [rsp+84h] [rbp-6Dh]
  ULONG HintIndex; // [rsp+88h] [rbp-69h] BYREF
  int v90; // [rsp+8Ch] [rbp-65h] BYREF
  int v91; // [rsp+90h] [rbp-61h]
  unsigned __int16 v92; // [rsp+94h] [rbp-5Dh] BYREF
  unsigned __int16 v93[2]; // [rsp+98h] [rbp-59h] BYREF
  __int16 v94; // [rsp+9Ch] [rbp-55h] BYREF
  __int16 v95; // [rsp+A0h] [rbp-51h]
  unsigned int v96; // [rsp+A4h] [rbp-4Dh]
  int v97; // [rsp+A8h] [rbp-49h]
  ULONG_PTR Signature; // [rsp+B0h] [rbp-41h]
  PRTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-39h]
  PKSPIN_LOCK v100; // [rsp+C0h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-29h] BYREF
  ULONG_PTR v102; // [rsp+E0h] [rbp-11h] BYREF
  __int64 v103[8]; // [rsp+E8h] [rbp-9h] BYREF
  __int64 v107; // [rsp+160h] [rbp+6Fh]

  v13 = a2;
  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v45 = (unsigned __int16)__ROR2__(*a6, 8);
    ExclusiveWaiters = Resource[1].ExclusiveWaiters;
    v97 = v45;
    while ( 1 )
    {
      if ( !ExclusiveWaiters )
        goto LABEL_68;
      if ( (unsigned __int16)v45 <= ExclusiveWaiters[4] )
        break;
      if ( (unsigned __int16)v45 <= ExclusiveWaiters[5] )
        goto LABEL_69;
      ExclusiveWaiters = *(_WORD **)ExclusiveWaiters;
    }
    if ( (unsigned __int16)v45 < ExclusiveWaiters[4] )
LABEL_68:
      ExclusiveWaiters = 0LL;
LABEL_69:
    if ( ExclusiveWaiters && (ExclusiveWaiters[8] & 0x12) == 2 )
    {
      *a6 = 0;
LABEL_179:
      v17 = -1073741790;
      goto LABEL_54;
    }
    v47 = (unsigned __int8)v45;
    v96 = (unsigned __int8)v45;
    v48 = (PKSPIN_LOCK)*((_QWORD *)&Resource[2].ActiveCount + (v45 >> 8));
    v100 = v48;
    KeAcquireInStackQueuedSpinLock(v48, &LockHandle);
    while ( *((_DWORD *)v48 + 2) )
      ;
    if ( *((_WORD *)v48 + 8) )
    {
      v50 = v48[3] + 24LL * (unsigned __int8)v45;
      for ( i = *(_QWORD *)(v50 + 8); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( !i )
          goto LABEL_75;
        if ( (i & 3) != 0 )
          break;
      }
      if ( a9 )
        v60 = *(_QWORD *)(a9 + 16);
      else
        v60 = 0LL;
      v17 = IsReusableAssignment((_DWORD)Resource, (_DWORD)v48, v50, v45, a2, a4, a5, a7, a8, v60, (__int64)&LockHandle);
      if ( v17 < 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *a6 = 0;
        goto LABEL_54;
      }
      v47 = v96;
    }
    else
    {
      if ( !v48[3] )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
        v48[3] = (KSPIN_LOCK)PoolWithTag;
        if ( !PoolWithTag )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *a6 = 0;
          goto LABEL_183;
        }
        memset(PoolWithTag, 0, 0x1800uLL);
      }
      _InterlockedAdd((volatile signed __int32 *)v48 + 5, 1u);
LABEL_75:
      v50 = 0LL;
    }
    if ( v50 )
    {
      LOBYTE(v49) = a11;
      InsertEndpointInAssignment((_DWORD)Resource, v50, a10, v49, a7, a8, a9);
    }
    else
    {
      v52 = v48[3] + 24LL * v47;
      if ( (a2 & 8) != 0 )
      {
        v73 = v48[3] + 24LL * v47;
        *(_DWORD *)v52 = *(_DWORD *)v52 & 0xFFFFFFE0 | 8;
        InitializeAssignmentPerProcEndpointTable(v73);
      }
      else if ( (a2 & 2) != 0 )
      {
        *(_DWORD *)v52 = *(_DWORD *)v52 & 0xFFFFFFE0 | 1;
      }
      else
      {
        *(_DWORD *)v52 &= 0xFFFFFFE0;
      }
      v53 = (_QWORD *)(v52 + 8);
      if ( *(_QWORD *)(v52 + 8) )
      {
        do
        {
          v74 = QueryPortEndpointLocalAddress(Resource, *v53, v93, &v102);
          if ( v74 != -1
            && (a8 != 0) >= (v102 != 0)
            && ((a8 != 0) > (v102 != 0)
             || a7 >= v93[0] && (a7 > v93[0] || (a9 != 0) >= (v74 != 0) && (a9 != 0) > (v74 != 0))) )
          {
            break;
          }
          v53 = (_QWORD *)(*v53 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( *v53 );
        v48 = v100;
        LODWORD(v45) = v97;
      }
      *(_QWORD *)a10 = *v53;
      *v53 = a10 | a11;
      if ( (*(_DWORD *)v52 & 8) != 0 )
      {
        v75 = a10 & 0xFFFFFFFFFFFFFFFCuLL;
        v76 = ComputeHashKey(*(unsigned __int16 *)(v75 + 10), *(unsigned __int16 *)(v75 + 12), *(_QWORD *)(v75 + 16));
        v77 = *(_RTL_DYNAMIC_HASH_TABLE **)(v52 + 16);
        v102 = v76;
        if ( !RtlLookupEntryHashTable(v77, v76, 0LL) )
        {
          v78 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
          v107 = (__int64)v78;
          if ( v78 )
          {
            memset(v78, 0, 0x20uLL);
            v79 = v102;
            *(_QWORD *)v107 = v75;
            RtlInsertEntryHashTable(
              *(PRTL_DYNAMIC_HASH_TABLE *)(v52 + 16),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v107 + 8),
              v79,
              0LL);
          }
        }
      }
      ++*((_WORD *)v48 + 8);
      RtlSetBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v45);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = 0;
    goto LABEL_54;
  }
  v90 = 0;
  v87 = 0;
  v15 = 0;
  v85 = 0;
  v16 = 0;
  v83 = 0;
  v84 = 0;
  v17 = -1073741303;
  BitMapHeader = (PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink;
  ExAcquireResourceSharedLite(Resource, 1u);
  if ( a9 && a12 && *(_QWORD *)(a9 + 40) )
  {
    BitMapHeader = *(PRTL_BITMAP *)(a9 + 40);
    v85 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL, v18) )
  {
    NetioNcmQueryRtcPortRange(&v90, LODWORD(Resource[1].SystemResourcesList.Flink));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(a4) || (v13 & 0x40) != 0) && (v13 & 4) == 0 )
    {
      v16 = 1;
      v83 = 1;
    }
    else
    {
      v84 = 1;
    }
  }
  v86 = 0;
  v82 = 0;
  v19 = v13 & 4;
  v91 = v19;
LABEL_5:
  if ( v19 )
  {
    v54 = KeAcquireSpinLockRaiseToDpc(&Resource[26].SpinLock);
    SpinLock_low = LOWORD(Resource[21].SpinLock);
    v56 = v54;
    v57 = *((_WORD *)&Resource[21].SpinLock + SpinLock_low + 1);
    LOWORD(SpinLock_low) = SpinLock_low + 1;
    LOWORD(Resource[21].SpinLock) = SpinLock_low;
    if ( (_WORD)SpinLock_low == 256 )
    {
      SystemPrng((char *)&Resource[21].SpinLock + 2, 512LL);
      LOWORD(Resource[21].SpinLock) = 0;
    }
    KeReleaseSpinLock(&Resource[26].SpinLock, v56);
    Flink_high = v57 * WORD1(Resource[1].OwnerEntry.OwnerThread) / 0xFFFF
               + (unsigned __int16)__ROR2__(Resource[1].OwnerEntry.OwnerThread, 8);
    goto LABEL_8;
  }
  if ( !v16 )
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
      v44 = v82;
LABEL_137:
      v16 = v83;
      if ( !v83 )
      {
        if ( v84 )
        {
          v84 = 0;
        }
        else
        {
          if ( v86 || v44 != 1 )
          {
            InetLogThrottledPortPoolEvent(LODWORD(Resource[2].SystemResourcesList.Flink), &Resource[1].SpinLock);
            goto LABEL_54;
          }
          v86 = 1;
        }
        v15 = 0;
        HIWORD(v87) = 0;
        goto LABEL_143;
      }
      v16 = 0;
      v19 = v91;
      v15 = 0;
      v83 = 0;
      HIWORD(v87) = 0;
      if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        LOWORD(v80) = 0;
        Template_qh(v21, &TCP_RTC_PORT_RANGE_ASSIGNMENT, &MICROSOFT_TCPIP_PROVIDER, 0LL, v80);
LABEL_143:
        v19 = v91;
        goto LABEL_5;
      }
      goto LABEL_5;
    }
    v88 = 0;
    if ( ClearBits < HintIndex )
      HIWORD(v87) = ++v15;
    if ( v84 )
    {
      v21 = HIWORD(v90);
      v64 = __ROR2__(v90, 8);
      LOWORD(v21) = v64 + HIWORD(v90);
      if ( ClearBits >= v64 )
      {
        v63 = (unsigned __int16)v21;
        if ( ClearBits < (unsigned __int16)v21 )
          goto LABEL_127;
      }
    }
    if ( v85 )
    {
      v63 = RtlFindClearBits(BitMapHeader, 1u, ClearBits);
      if ( v63 == -1 )
        goto LABEL_136;
      if ( v63 != ClearBits )
      {
        if ( v63 < ClearBits )
LABEL_127:
          HIWORD(v87) = ++v15;
LABEL_114:
        HintIndex = v63;
LABEL_62:
        v44 = v82;
        goto LABEL_63;
      }
    }
    v23 = (unsigned __int8)ClearBits;
    v96 = (unsigned __int8)ClearBits;
    v100 = (PKSPIN_LOCK)*((_QWORD *)&Resource[2].ActiveCount + (ClearBits >> 8));
    v24 = v100;
    KeAcquireInStackQueuedSpinLock(v100, &LockHandle);
    while ( *((_DWORD *)v24 + 2) )
      ;
    v25 = v24[3] + 24LL * (unsigned __int8)ClearBits;
    if ( *((_WORD *)v24 + 8) )
    {
      for ( j = *(_QWORD *)(v25 + 8); j; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (j & 3) != 0 )
        {
          if ( v85 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v25 & 4) != 0 )
          {
            v88 = 1;
            break;
          }
          HintIndex = HIDWORD(Resource[2].SystemResourcesList.Flink);
          if ( (*(_DWORD *)v25 & 4) != 0 )
            HintIndex = ClearBits + 1;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v15 = HIWORD(v87);
          goto LABEL_62;
        }
      }
    }
    if ( v86 || !v24[3] || (*(_DWORD *)v25 & 0xFFFFFFE0) == 0 )
      break;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = HIWORD(v87);
    HintIndex = ClearBits + 1;
    v44 = 1;
    v82 = 1;
LABEL_63:
    if ( v15 >= 3u )
      goto LABEL_137;
  }
  v26 = a3;
  if ( !a3 )
    goto LABEL_37;
  p_OwnerEntry = (OWNER_ENTRY *)&v90;
  if ( !v83 )
    p_OwnerEntry = &Resource[1].OwnerEntry;
  OwnerThread = p_OwnerEntry->OwnerThread;
  v29 = __ROR2__(ClearBits, 8);
  v30 = __ROR2__(p_OwnerEntry->OwnerThread, 8);
  v31 = __ROR2__(v29, 8);
  v95 = v29;
  Signature = 0LL;
  if ( v31 < v30 || v31 >= v30 + WORD1(p_OwnerEntry->OwnerThread) )
  {
    v94 = OwnerThread;
    if ( __ROR2__(OwnerThread, 8) < v31 )
      ++HIWORD(v87);
    v37 = 3;
LABEL_33:
    if ( !v37 )
      goto LABEL_34;
  }
  else
  {
    v32 = 38;
    if ( *(_WORD *)(a3 + 40) == 2 )
      v32 = 36;
    v97 = v32;
    if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v32) )
    {
      v33 = &gAleNullSid;
      v34 = *(_QWORD *)(a3 + 448);
      if ( *(_QWORD *)(v34 + 160) )
        v33 = *(void **)(v34 + 160);
      v35 = *(_QWORD *)(v34 + 96);
      if ( v35 )
        Signature = *(_QWORD *)(*(_QWORD *)(v35 + 8) + 32LL);
      PermittedPorts = FindPermittedPorts(
                         (_DWORD)p_OwnerEntry,
                         (unsigned __int16)v97,
                         *(_QWORD *)(*(_QWORD *)(a3 + 440) + 16LL),
                         *(unsigned __int16 *)(*(_QWORD *)(a3 + 440) + 10LL),
                         v34 + 104,
                         *(_DWORD *)(v34 + 48),
                         (__int64)v33,
                         Signature,
                         a9,
                         v95,
                         v81,
                         *(_BYTE *)(a3 + 24),
                         (__int64)&v87,
                         (__int64)&v94);
      v26 = a3;
      v37 = PermittedPorts;
      goto LABEL_33;
    }
    v26 = a3;
    v37 = 0;
LABEL_34:
    *(_QWORD *)(v26 + 432) = a9;
    *(_WORD *)(v26 + 42) = v95;
  }
  _InterlockedOr((volatile signed __int32 *)(v26 + 32), 0x100u);
  if ( !v37 )
    goto LABEL_36;
  v61 = v37 - 1;
  if ( !v61 )
  {
LABEL_149:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_179;
  }
  v62 = v61 - 1;
  if ( v62 )
  {
    if ( v62 != 1 )
      goto LABEL_149;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = HIWORD(v87);
    v63 = (unsigned __int16)__ROR2__(v94, 8);
    goto LABEL_114;
  }
LABEL_36:
  v23 = v96;
LABEL_37:
  if ( v88 )
  {
    LOBYTE(v26) = a11;
    InsertEndpointInAssignment((_DWORD)Resource, v25, a10, v26, a7, a8, a9);
    goto LABEL_50;
  }
  if ( *((_WORD *)v24 + 8) )
    goto LABEL_43;
  if ( v24[3] )
    goto LABEL_42;
  v38 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
  v24[3] = (KSPIN_LOCK)v38;
  if ( !v38 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_183:
    v17 = -1073741670;
    goto LABEL_54;
  }
  memset(v38, 0, 0x1800uLL);
LABEL_42:
  _InterlockedAdd((volatile signed __int32 *)v24 + 5, 1u);
LABEL_43:
  v25 = v24[3] + 24LL * v23;
  if ( v85 )
  {
    v58 = *(_DWORD *)v25 & 0xFFFFFFE0 | 4;
    goto LABEL_88;
  }
  if ( (a2 & 8) != 0 )
  {
    *(_DWORD *)v25 = *(_DWORD *)v25 & 0xFFFFFFE0 | 8;
    InitializeAssignmentPerProcEndpointTable(v25);
  }
  else
  {
    if ( (a2 & 2) == 0 )
    {
      *(_DWORD *)v25 &= 0xFFFFFFE0;
      goto LABEL_47;
    }
    v58 = *(_DWORD *)v25 & 0xFFFFFFE0 | 1;
LABEL_88:
    *(_DWORD *)v25 = v58;
  }
LABEL_47:
  for ( k = (_QWORD *)(v25 + 8); *k; k = (_QWORD *)(*k & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v65 = QueryPortEndpointLocalAddress(Resource, *k, &v92, v103);
    if ( v65 != -1
      && (a8 != 0) >= (v103[0] != 0)
      && ((a8 != 0) > (v103[0] != 0) || a7 >= v92 && (a7 > v92 || (a9 != 0) >= (v65 != 0) && (a9 != 0) > (v65 != 0))) )
    {
      break;
    }
  }
  *(_QWORD *)a10 = *k;
  *k = a10 | a11;
  if ( (*(_DWORD *)v25 & 8) != 0 )
  {
    v66 = a10 & 0xFFFFFFFFFFFFFFFCuLL;
    v67 = ComputeHashKey(*(unsigned __int16 *)(v66 + 10), *(unsigned __int16 *)(v66 + 12), *(_QWORD *)(v66 + 16));
    v68 = *(_RTL_DYNAMIC_HASH_TABLE **)(v25 + 16);
    Signature = v67;
    if ( !RtlLookupEntryHashTable(v68, v67, 0LL) )
    {
      v69 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
      v70 = v69;
      if ( v69 )
      {
        memset(v69, 0, 0x20uLL);
        v71 = Signature;
        *(_QWORD *)v70 = v66;
        RtlInsertEntryHashTable(
          *(PRTL_DYNAMIC_HASH_TABLE *)(v25 + 16),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v70 + 8),
          v71,
          0LL);
      }
    }
  }
  ++*((_WORD *)v100 + 8);
LABEL_50:
  RtlSetBit(BitMapHeader, ClearBits);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v17 = 0;
  v40 = (ClearBits + 1) % 0xFFFF;
  if ( v83 )
  {
    v72 = (unsigned __int16)__ROR2__(v90, 8);
    if ( (unsigned int)v40 < v72 )
      v40 = v72;
    NetioNcmStoreRtcPortHint(v40, LODWORD(Resource[1].SystemResourcesList.Flink));
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)&Resource[2].SystemResourcesList.Flink + 1, v40);
  }
  v41 = a6;
  *a6 = __ROR2__(ClearBits, 8);
  if ( (dword_1C01BECB4 & 0x1000) != 0 && v86 == 1 && v25 && (*(_DWORD *)v25 & 0xFFFFFFE0) != 0 && dword_1C01B8064 == 1 )
    Template_phqp(
      (_DWORD)a6,
      (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      0,
      ClearBits,
      0,
      0);
  if ( v83 && dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LOWORD(v80) = ClearBits;
    Template_qh(v41, &TCP_RTC_PORT_RANGE_ASSIGNMENT, &MICROSOFT_TCPIP_PROVIDER, v83, v80);
  }
LABEL_54:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)v17;
}
