/*
 * XREFs of InetAcquirePort @ 0x1C000DB24
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0007A50 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000C4E0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0042D48 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047A70 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F000 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C005EB34 (FindPermittedPorts.c)
 *     IsReusableAssignment @ 0x1C00978A8 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C0097BE0 (InsertEndpointInAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C0097CA0 (QueryPortEndpointLocalAddress.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_phqp @ 0x1C0121730 (Template_phqp.c)
 *     Template_qh @ 0x1C019DA68 (Template_qh.c)
 *     ComputeHashKey @ 0x1C019FDB4 (ComputeHashKey.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C01A04EC (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C01A0C94 (InitializeAssignmentPerProcEndpointTable.c)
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
  char v12; // r14
  char v14; // r12
  _RTL_BITMAP *p_Blink; // r13
  int v16; // r15d
  unsigned __int16 v17; // di
  int v18; // eax
  KIRQL v19; // al
  __int64 SpinLock_low; // rdx
  KIRQL v21; // r12
  unsigned __int16 v22; // r13
  int v23; // eax
  unsigned int v24; // eax
  ULONG Flink_high; // eax
  unsigned int ClearBits; // r13d
  ULONG_PTR v27; // r14
  __int64 OwnerThread_low; // rdx
  __int64 v29; // r8
  __int64 v30; // rdi
  __int64 v31; // r9
  bool v32; // zf
  OWNER_ENTRY *p_OwnerEntry; // r12
  unsigned __int16 v34; // ax
  unsigned __int16 v35; // ax
  int v36; // eax
  int v37; // ecx
  PVOID v38; // rax
  unsigned int v39; // eax
  _QWORD *k; // r14
  __int64 v41; // rcx
  _WORD *v42; // rcx
  unsigned __int64 v44; // r13
  _WORD *ExclusiveWaiters; // rax
  unsigned int v46; // r15d
  __int64 v47; // r14
  int v48; // r9d
  __int64 v49; // rdx
  __int64 v50; // rdi
  __int64 i; // rax
  __int64 v52; // rdi
  _QWORD *v53; // r15
  ULONG v54; // eax
  __int64 j; // rax
  void *v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  int PermittedPorts; // eax
  __int64 v60; // rax
  PVOID PoolWithTag; // rax
  int v62; // ecx
  int v63; // ecx
  unsigned __int16 v64; // ax
  unsigned __int16 v65; // cx
  __int64 v66; // rax
  unsigned __int64 v67; // r15
  unsigned int v68; // eax
  _RTL_DYNAMIC_HASH_TABLE *v69; // rcx
  char *v70; // rax
  char *v71; // r12
  ULONG_PTR v72; // r8
  unsigned int v73; // edx
  __int64 v74; // rcx
  __int64 PortEndpointLocalAddress; // rax
  unsigned __int64 v76; // r12
  unsigned int v77; // eax
  _RTL_DYNAMIC_HASH_TABLE *v78; // rcx
  PVOID v79; // rax
  ULONG_PTR v80; // r8
  int v81; // [rsp+28h] [rbp-B9h]
  int v82; // [rsp+58h] [rbp-89h]
  unsigned __int8 v83; // [rsp+78h] [rbp-69h]
  char v84; // [rsp+79h] [rbp-68h]
  char v85; // [rsp+7Ah] [rbp-67h]
  char v86; // [rsp+7Bh] [rbp-66h]
  char v87; // [rsp+7Ch] [rbp-65h]
  char v88; // [rsp+7Dh] [rbp-64h]
  ULONG HintIndex; // [rsp+80h] [rbp-61h] BYREF
  int v90; // [rsp+84h] [rbp-5Dh] BYREF
  unsigned __int16 v91; // [rsp+8Ch] [rbp-55h]
  __int16 v92[2]; // [rsp+90h] [rbp-51h] BYREF
  unsigned __int16 v93; // [rsp+94h] [rbp-4Dh] BYREF
  unsigned __int16 v94[2]; // [rsp+98h] [rbp-49h] BYREF
  int v95; // [rsp+9Ch] [rbp-45h]
  int v96; // [rsp+A0h] [rbp-41h]
  unsigned int v97; // [rsp+A4h] [rbp-3Dh]
  int v98; // [rsp+A8h] [rbp-39h] BYREF
  PRTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-31h]
  ULONG_PTR Signature; // [rsp+B8h] [rbp-29h]
  ULONG_PTR v101; // [rsp+C0h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v106; // [rsp+150h] [rbp+6Fh]

  v12 = a2;
  KeEnterCriticalRegion();
  v14 = 0;
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v44 = (unsigned __int16)__ROR2__(*a6, 8);
    ExclusiveWaiters = Resource[1].ExclusiveWaiters;
    v96 = v44;
    while ( 1 )
    {
      if ( !ExclusiveWaiters )
        goto LABEL_52;
      if ( (unsigned __int16)v44 <= ExclusiveWaiters[4] )
        break;
      if ( (unsigned __int16)v44 <= ExclusiveWaiters[5] )
        goto LABEL_53;
      ExclusiveWaiters = *(_WORD **)ExclusiveWaiters;
    }
    if ( (unsigned __int16)v44 < ExclusiveWaiters[4] )
LABEL_52:
      ExclusiveWaiters = 0LL;
LABEL_53:
    if ( ExclusiveWaiters && (ExclusiveWaiters[8] & 0x12) == 2 )
    {
      *a6 = 0;
LABEL_174:
      v16 = -1073741790;
      goto LABEL_49;
    }
    v46 = (unsigned __int8)v44;
    v97 = (unsigned __int8)v44;
    v47 = *((_QWORD *)&Resource[2].ActiveCount + (v44 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v47, &LockHandle);
    while ( *(_DWORD *)(v47 + 8) )
      ;
    v49 = *(unsigned __int16 *)(v47 + 16);
    if ( (_WORD)v49 )
    {
      v50 = *(_QWORD *)(v47 + 24) + 24LL * (unsigned __int8)v44;
      for ( i = *(_QWORD *)(v50 + 8); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( !i )
          goto LABEL_59;
        if ( (i & 3) != 0 )
          break;
      }
      if ( a8 )
        v60 = *(_QWORD *)(a8 + 16);
      else
        v60 = 0LL;
      v16 = IsReusableAssignment((_DWORD)Resource, v47, v50, v44, a2, a4, a5, a7, v60, (__int64)&LockHandle);
      if ( v16 < 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *a6 = 0;
        goto LABEL_49;
      }
      v46 = v97;
    }
    else
    {
      if ( !*(_QWORD *)(v47 + 24) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
        *(_QWORD *)(v47 + 24) = PoolWithTag;
        if ( !PoolWithTag )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *a6 = 0;
          goto LABEL_178;
        }
        memset(PoolWithTag, 0, 0x1800uLL);
      }
      _InterlockedAdd((volatile signed __int32 *)(v47 + 20), 1u);
LABEL_59:
      v50 = 0LL;
    }
    if ( v50 )
    {
      LOBYTE(v48) = a10;
      InsertEndpointInAssignment((_DWORD)Resource, v50, a9, v48, a7, a8);
    }
    else
    {
      v52 = *(_QWORD *)(v47 + 24) + 24LL * v46;
      if ( (a2 & 8) != 0 )
      {
        v74 = *(_QWORD *)(v47 + 24) + 24LL * v46;
        *(_DWORD *)v52 = *(_DWORD *)v52 & 0xFFFFFFE0 | 8;
        InitializeAssignmentPerProcEndpointTable(v74, v49, 0LL);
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
          PortEndpointLocalAddress = QueryPortEndpointLocalAddress(Resource, *v53, v94);
          if ( PortEndpointLocalAddress != -1
            && a7 >= v94[0]
            && (a7 > v94[0]
             || (a8 != 0) >= (PortEndpointLocalAddress != 0) && (a8 != 0) > (PortEndpointLocalAddress != 0)) )
          {
            break;
          }
          v53 = (_QWORD *)(*v53 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( *v53 );
        LODWORD(v44) = v96;
      }
      *(_QWORD *)a9 = *v53;
      *v53 = a9 | a10;
      if ( (*(_DWORD *)v52 & 8) != 0 )
      {
        v76 = a9 & 0xFFFFFFFFFFFFFFFCuLL;
        v77 = ComputeHashKey(*(unsigned __int16 *)(v76 + 10), *(unsigned __int16 *)(v76 + 12), *(_QWORD *)(v76 + 16));
        v78 = *(_RTL_DYNAMIC_HASH_TABLE **)(v52 + 16);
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
              *(PRTL_DYNAMIC_HASH_TABLE *)(v52 + 16),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v106 + 8),
              v80,
              0LL);
          }
        }
      }
      ++*(_WORD *)(v47 + 16);
      RtlSetBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v44);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v16 = 0;
    goto LABEL_49;
  }
  v85 = 0;
  p_Blink = (_RTL_BITMAP *)&Resource[2].SystemResourcesList.Blink;
  v90 = 0;
  BitMapHeader = (PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink;
  v16 = -1073741303;
  v98 = 0;
  v84 = 0;
  v83 = 0;
  ExAcquireResourceSharedLite(Resource, 1u);
  if ( a8 && a11 && *(_QWORD *)(a8 + 40) )
  {
    BitMapHeader = *(PRTL_BITMAP *)(a8 + 40);
    v85 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL) )
  {
    NetioNcmQueryRtcPortRange(&v98, LODWORD(Resource[1].SystemResourcesList.Flink));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(a4) || (v12 & 0x40) != 0) && (v12 & 4) == 0 )
    {
      v14 = 1;
      v83 = 1;
    }
    else
    {
      v84 = 1;
    }
  }
  v17 = HIWORD(v90);
  v18 = v12 & 4;
  v86 = 0;
  v95 = v18;
  v87 = 0;
LABEL_5:
  if ( v18 )
  {
    v19 = KeAcquireSpinLockRaiseToDpc(&Resource[26].SpinLock);
    SpinLock_low = LOWORD(Resource[21].SpinLock);
    v21 = v19;
    v22 = *((_WORD *)&Resource[21].SpinLock + SpinLock_low + 1);
    LOWORD(SpinLock_low) = SpinLock_low + 1;
    LOWORD(Resource[21].SpinLock) = SpinLock_low;
    if ( (_WORD)SpinLock_low == 256 )
    {
      SystemPrng((char *)&Resource[21].SpinLock + 2, 512LL);
      LOWORD(Resource[21].SpinLock) = 0;
    }
    KeReleaseSpinLock(&Resource[26].SpinLock, v21);
    v14 = v83;
    v23 = v22;
    p_Blink = (_RTL_BITMAP *)&Resource[2].SystemResourcesList.Blink;
    v24 = (int)((unsigned __int64)(2147516417LL * v23 * WORD1(Resource[1].OwnerEntry.OwnerThread)) >> 32) >> 15;
    Flink_high = (unsigned __int16)__ROR2__(Resource[1].OwnerEntry.OwnerThread, 8) + v24 + (v24 >> 31);
    goto LABEL_9;
  }
  if ( !v14 )
  {
    Flink_high = HIDWORD(Resource[2].SystemResourcesList.Flink);
LABEL_9:
    HintIndex = Flink_high;
    goto LABEL_10;
  }
  NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(Resource[1].SystemResourcesList.Flink));
  while ( 1 )
  {
LABEL_10:
    ClearBits = RtlFindClearBits(p_Blink, 1u, HintIndex);
    if ( ClearBits == -1 )
    {
LABEL_136:
      if ( v14 )
      {
        p_Blink = (_RTL_BITMAP *)&Resource[2].SystemResourcesList.Blink;
        v18 = v95;
        v14 = 0;
        v83 = 0;
        v17 = 0;
        HIWORD(v90) = 0;
        if ( dword_1C01DE0A4 == 1 )
        {
          p_Blink = (_RTL_BITMAP *)&Resource[2].SystemResourcesList.Blink;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
          {
            LOWORD(v81) = 0;
            Template_qh(0LL, &TCP_RTC_PORT_RANGE_ASSIGNMENT, &MICROSOFT_TCPIP_PROVIDER, 0LL, v81);
            v18 = v95;
            p_Blink = (_RTL_BITMAP *)&Resource[2].SystemResourcesList.Blink;
          }
        }
      }
      else
      {
        if ( v84 )
        {
          v84 = 0;
        }
        else
        {
          if ( v86 || v87 != 1 )
          {
            InetLogThrottledPortPoolEvent(LODWORD(Resource[2].SystemResourcesList.Flink), &Resource[1].SpinLock);
            goto LABEL_49;
          }
          v86 = 1;
        }
        v18 = v95;
        p_Blink = (_RTL_BITMAP *)&Resource[2].SystemResourcesList.Blink;
        v17 = 0;
        HIWORD(v90) = 0;
      }
      goto LABEL_5;
    }
    v88 = 0;
    if ( ClearBits < HintIndex )
      HIWORD(v90) = ++v17;
    if ( v84 )
    {
      v64 = __ROR2__(v98, 8);
      v65 = v64 + HIWORD(v98);
      if ( ClearBits >= v64 )
      {
        v54 = v65;
        if ( ClearBits < v65 )
        {
LABEL_127:
          HIWORD(v90) = ++v17;
          goto LABEL_112;
        }
      }
    }
    if ( !v85 )
      break;
    v54 = RtlFindClearBits(BitMapHeader, 1u, ClearBits);
    if ( v54 == -1 )
      goto LABEL_136;
    if ( v54 == ClearBits )
      break;
    if ( v54 < ClearBits )
      goto LABEL_127;
LABEL_112:
    HintIndex = v54;
LABEL_80:
    v14 = v83;
    p_Blink = (_RTL_BITMAP *)&Resource[2].SystemResourcesList.Blink;
    if ( v17 >= 3u )
      goto LABEL_136;
  }
  v97 = (unsigned __int8)ClearBits;
  v101 = *((_QWORD *)&Resource[2].ActiveCount + (ClearBits >> 8));
  v27 = v101;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v101, &LockHandle);
  while ( *(_DWORD *)(v27 + 8) )
    ;
  v30 = *(_QWORD *)(v27 + 24) + 24LL * (unsigned __int8)ClearBits;
  if ( *(_WORD *)(v27 + 16) )
  {
    for ( j = *(_QWORD *)(v30 + 8); j; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( (j & 3) != 0 )
      {
        if ( v85 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v30 & 4) != 0 )
        {
          v88 = 1;
          break;
        }
        HintIndex = HIDWORD(Resource[2].SystemResourcesList.Flink);
        if ( (*(_DWORD *)v30 & 4) != 0 )
          HintIndex = ClearBits + 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v17 = HIWORD(v90);
        goto LABEL_80;
      }
    }
  }
  if ( !v86 && *(_QWORD *)(v27 + 24) && (*(_DWORD *)v30 & 0xFFFFFFE0) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v54 = ClearBits + 1;
    v87 = 1;
LABEL_111:
    v17 = HIWORD(v90);
    goto LABEL_112;
  }
  v31 = a3;
  if ( !a3 )
    goto LABEL_31;
  v32 = v14 == 0;
  p_OwnerEntry = (OWNER_ENTRY *)&v98;
  if ( v32 )
    p_OwnerEntry = &Resource[1].OwnerEntry;
  OwnerThread_low = LOWORD(p_OwnerEntry->OwnerThread);
  v34 = __ROR2__(ClearBits, 8);
  v29 = v34;
  v91 = v34;
  LOWORD(v29) = __ROR2__(v34, 8);
  v35 = __ROR2__(OwnerThread_low, 8);
  Signature = 0LL;
  if ( (unsigned __int16)v29 < v35 || (unsigned __int16)v29 >= v35 + WORD1(p_OwnerEntry->OwnerThread) )
  {
    v92[0] = OwnerThread_low;
    LOWORD(OwnerThread_low) = __ROR2__(OwnerThread_low, 8);
    if ( (unsigned __int16)OwnerThread_low < (unsigned __int16)v29 )
      ++HIWORD(v90);
    v37 = 3;
  }
  else
  {
    v36 = 38;
    if ( *(_WORD *)(a3 + 40) == 2 )
      v36 = 36;
    v96 = v36;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v36) )
    {
      v31 = a3;
      v37 = 0;
      goto LABEL_29;
    }
    v56 = &gAleNullSid;
    v57 = *(_QWORD *)(a3 + 496);
    if ( *(_QWORD *)(v57 + 160) )
      v56 = *(void **)(v57 + 160);
    v58 = *(_QWORD *)(v57 + 96);
    if ( v58 )
      Signature = *(_QWORD *)(*(_QWORD *)(v58 + 8) + 32LL);
    PermittedPorts = FindPermittedPorts(
                       (_DWORD)p_OwnerEntry,
                       (unsigned __int16)v96,
                       *(_QWORD *)(*(_QWORD *)(a3 + 488) + 16LL),
                       *(unsigned __int16 *)(*(_QWORD *)(a3 + 488) + 10LL),
                       v57 + 104,
                       *(_DWORD *)(v57 + 48),
                       (__int64)v56,
                       Signature,
                       a8,
                       v91,
                       v82,
                       *(_BYTE *)(a3 + 24),
                       (__int64)&v90,
                       (__int64)v92);
    v31 = a3;
    v37 = PermittedPorts;
  }
  if ( !v37 )
  {
LABEL_29:
    *(_QWORD *)(v31 + 480) = a8;
    *(_WORD *)(v31 + 42) = v91;
  }
  _InterlockedOr((volatile signed __int32 *)(v31 + 32), 0x100u);
  if ( !v37 )
    goto LABEL_31;
  v62 = v37 - 1;
  if ( !v62 )
  {
LABEL_146:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_174;
  }
  v63 = v62 - 1;
  if ( v63 )
  {
    if ( v63 != 1 )
      goto LABEL_146;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v54 = (unsigned __int16)__ROR2__(v92[0], 8);
    goto LABEL_111;
  }
LABEL_31:
  if ( v88 )
  {
    LOBYTE(v31) = a10;
    InsertEndpointInAssignment((_DWORD)Resource, v30, a9, v31, a7, a8);
    goto LABEL_45;
  }
  if ( *(_WORD *)(v27 + 16) )
    goto LABEL_37;
  if ( *(_QWORD *)(v27 + 24) )
    goto LABEL_36;
  v38 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
  *(_QWORD *)(v27 + 24) = v38;
  if ( !v38 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_178:
    v16 = -1073741670;
    goto LABEL_49;
  }
  memset(v38, 0, 0x1800uLL);
LABEL_36:
  _InterlockedAdd((volatile signed __int32 *)(v27 + 20), 1u);
LABEL_37:
  v30 = *(_QWORD *)(v27 + 24) + 24LL * v97;
  if ( v85 )
  {
    v39 = *(_DWORD *)v30 & 0xFFFFFFE0 | 4;
LABEL_41:
    *(_DWORD *)v30 = v39;
  }
  else if ( (a2 & 8) != 0 )
  {
    *(_DWORD *)v30 = *(_DWORD *)v30 & 0xFFFFFFE0 | 8;
    InitializeAssignmentPerProcEndpointTable(v30, OwnerThread_low, v29);
  }
  else
  {
    if ( (a2 & 2) != 0 )
    {
      v39 = *(_DWORD *)v30 & 0xFFFFFFE0 | 1;
      goto LABEL_41;
    }
    *(_DWORD *)v30 &= 0xFFFFFFE0;
  }
  for ( k = (_QWORD *)(v30 + 8); *k; k = (_QWORD *)(*k & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v66 = QueryPortEndpointLocalAddress(Resource, *k, &v93);
    if ( v66 != -1 && a7 >= v93 && (a7 > v93 || (a8 != 0) > (v66 != 0)) )
      break;
  }
  *(_QWORD *)a9 = *k;
  *k = a9 | a10;
  if ( (*(_DWORD *)v30 & 8) != 0 )
  {
    v67 = a9 & 0xFFFFFFFFFFFFFFFCuLL;
    v68 = ComputeHashKey(*(unsigned __int16 *)(v67 + 10), *(unsigned __int16 *)(v67 + 12), *(_QWORD *)(v67 + 16));
    v69 = *(_RTL_DYNAMIC_HASH_TABLE **)(v30 + 16);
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
          *(PRTL_DYNAMIC_HASH_TABLE *)(v30 + 16),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v71 + 8),
          v72,
          0LL);
      }
    }
  }
  ++*(_WORD *)(v101 + 16);
LABEL_45:
  RtlSetBit(BitMapHeader, ClearBits);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v16 = 0;
  v41 = (ClearBits + 1) % 0xFFFF;
  if ( v83 )
  {
    v73 = (unsigned __int16)__ROR2__(v98, 8);
    if ( (unsigned int)v41 < v73 )
      v41 = v73;
    NetioNcmStoreRtcPortHint(v41, LODWORD(Resource[1].SystemResourcesList.Flink));
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)&Resource[2].SystemResourcesList.Flink + 1, v41);
  }
  v42 = a6;
  *a6 = __ROR2__(ClearBits, 8);
  if ( (dword_1C01E4FD4 & 0x1000) != 0 && v86 == 1 && v30 && (*(_DWORD *)v30 & 0xFFFFFFE0) != 0 && dword_1C01DE0A4 == 1 )
    Template_phqp(
      (_DWORD)a6,
      (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      0,
      ClearBits,
      0,
      0);
  if ( v83 && dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LOWORD(v81) = ClearBits;
    Template_qh(v42, &TCP_RTC_PORT_RANGE_ASSIGNMENT, &MICROSOFT_TCPIP_PROVIDER, v83, v81);
  }
LABEL_49:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)v16;
}
