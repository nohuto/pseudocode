/*
 * XREFs of InetAcquirePort @ 0x1C00758DC
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00679D0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C008B274 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C012656C (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C0095650 (FindPermittedPorts.c)
 *     InsertEndpointInAssignment @ 0x1C009AC38 (InsertEndpointInAssignment.c)
 *     IsReusableAssignment @ 0x1C009BF40 (IsReusableAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C00B7B4C (QueryPortEndpointLocalAddress.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     McTemplateK0phqp @ 0x1C0122020 (McTemplateK0phqp.c)
 *     McTemplateK0qh @ 0x1C01AF0DC (McTemplateK0qh.c)
 *     ComputeHashKey @ 0x1C01B2598 (ComputeHashKey.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C01B2DCC (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C01B358C (InitializeAssignmentPerProcEndpointTable.c)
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
        _QWORD *a9,
        unsigned __int8 a10,
        char a11)
{
  char v12; // r13
  char v14; // r12
  int v15; // r15d
  unsigned __int16 v16; // di
  int v17; // eax
  KIRQL v18; // al
  __int64 SpinLock_low; // rcx
  KIRQL v20; // r12
  unsigned __int16 v21; // r13
  ULONG Flink_high; // eax
  unsigned int ClearBits; // r13d
  __int64 v24; // r12
  __int64 OwnerThread_low; // rdx
  __int64 v26; // rdi
  __int64 v27; // r9
  OWNER_ENTRY *p_OwnerEntry; // rcx
  unsigned __int16 v29; // ax
  unsigned __int16 v30; // r8
  unsigned __int16 v31; // si
  void *v32; // r10
  __int64 v33; // rdx
  __int64 v34; // rax
  int PermittedPorts; // eax
  int v36; // ecx
  int v37; // esi
  PVOID v38; // rax
  unsigned __int64 v39; // r12
  _WORD *ExclusiveWaiters; // rax
  unsigned int v41; // r15d
  __int64 v42; // rsi
  int v43; // r9d
  __int64 v44; // rdx
  __int64 v45; // rdi
  __int64 v46; // rax
  __int64 v47; // rdi
  _QWORD *v48; // r15
  unsigned __int64 v49; // rdx
  unsigned int v50; // eax
  _QWORD *v51; // rsi
  unsigned __int64 v52; // rdx
  __int64 i; // rax
  unsigned __int16 v55; // cx
  __int64 v56; // rax
  PVOID v57; // rax
  ULONG v58; // eax
  int v59; // ecx
  int v60; // ecx
  unsigned __int16 v61; // ax
  unsigned __int16 v62; // cx
  __int64 v63; // rbx
  __int64 PortEndpointLocalAddress; // rax
  unsigned int v65; // r15d
  char *v66; // rax
  char *v67; // rsi
  unsigned int v68; // r8d
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // r12
  __int64 v72; // rax
  unsigned int v73; // r13d
  char *PoolWithTag; // rax
  char *v75; // r15
  int v76; // [rsp+20h] [rbp-E0h]
  __int64 v77; // [rsp+38h] [rbp-C8h]
  int v78; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v79; // [rsp+70h] [rbp-90h]
  char v80; // [rsp+71h] [rbp-8Fh]
  char v81; // [rsp+72h] [rbp-8Eh]
  char v82; // [rsp+73h] [rbp-8Dh]
  char v83; // [rsp+74h] [rbp-8Ch]
  char v84; // [rsp+75h] [rbp-8Bh]
  ULONG HintIndex; // [rsp+78h] [rbp-88h] BYREF
  int v86; // [rsp+7Ch] [rbp-84h]
  int v87; // [rsp+80h] [rbp-80h] BYREF
  __int16 v88; // [rsp+88h] [rbp-78h]
  __int16 v89; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned __int16 v90[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v91; // [rsp+94h] [rbp-6Ch] BYREF
  _QWORD *v92; // [rsp+98h] [rbp-68h]
  int v93; // [rsp+A0h] [rbp-60h]
  unsigned int v94; // [rsp+A4h] [rbp-5Ch]
  __int64 v95; // [rsp+A8h] [rbp-58h]
  int v96; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v97; // [rsp+B8h] [rbp-48h]
  __int64 v98; // [rsp+C0h] [rbp-40h]
  PRTL_BITMAP BitMapHeader; // [rsp+C8h] [rbp-38h]
  __int64 v100; // [rsp+D0h] [rbp-30h]
  _WORD *v101; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v103[2]; // [rsp+F8h] [rbp-8h] BYREF

  v12 = a2;
  v100 = a5;
  v92 = a9;
  v97 = (unsigned __int16 *)a4;
  v98 = a3;
  v93 = a2;
  v101 = a6;
  v95 = a8;
  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v39 = (unsigned __int16)__ROR2__(*a6, 8);
    ExclusiveWaiters = Resource[1].ExclusiveWaiters;
    v86 = v39;
    while ( 1 )
    {
      if ( !ExclusiveWaiters )
        goto LABEL_55;
      v55 = ExclusiveWaiters[4];
      if ( (unsigned __int16)v39 <= v55 )
        break;
      if ( (unsigned __int16)v39 <= ExclusiveWaiters[5] )
        goto LABEL_56;
      ExclusiveWaiters = *(_WORD **)ExclusiveWaiters;
    }
    if ( (unsigned __int16)v39 < v55 )
LABEL_55:
      ExclusiveWaiters = 0LL;
LABEL_56:
    if ( ExclusiveWaiters && (ExclusiveWaiters[8] & 0x12) == 2 )
    {
      *a6 = 0;
LABEL_183:
      v15 = -1073741790;
      goto LABEL_79;
    }
    v41 = (unsigned __int8)v39;
    v94 = (unsigned __int8)v39;
    v42 = *((_QWORD *)&Resource[2].ActiveCount + (v39 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v42, &LockHandle);
    while ( *(_DWORD *)(v42 + 8) )
      ;
    v44 = *(unsigned __int16 *)(v42 + 16);
    if ( (_WORD)v44 )
    {
      v45 = *(_QWORD *)(v42 + 24) + 24LL * (unsigned __int8)v39;
      v46 = *(_QWORD *)(v45 + 8);
      if ( v46 )
      {
        while ( (v46 & 3) == 0 )
        {
          v46 = *(_QWORD *)(v46 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v46 )
            goto LABEL_61;
        }
        if ( v95 )
          v56 = *(_QWORD *)(v95 + 16);
        else
          v56 = 0LL;
        v15 = IsReusableAssignment(
                (_DWORD)Resource,
                v42,
                v45,
                v39,
                v93,
                (__int64)v97,
                v100,
                a7,
                v56,
                (__int64)&LockHandle);
        if ( v15 < 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *v101 = 0;
          goto LABEL_79;
        }
        v41 = v94;
LABEL_62:
        if ( v45 )
        {
          LOBYTE(v43) = a10;
          InsertEndpointInAssignment((_DWORD)Resource, v45, (_DWORD)v92, v43, a7, v95);
        }
        else
        {
          v47 = *(_QWORD *)(v42 + 24) + 24LL * v41;
          if ( (v93 & 8) != 0 )
          {
            v70 = *(_QWORD *)(v42 + 24) + 24LL * v41;
            *(_DWORD *)v47 = *(_DWORD *)v47 & 0xFFFFFFE0 | 8;
            InitializeAssignmentPerProcEndpointTable(v70, v44, 0LL);
          }
          else if ( (v93 & 2) != 0 )
          {
            *(_DWORD *)v47 = *(_DWORD *)v47 & 0xFFFFFFE0 | 1;
          }
          else
          {
            *(_DWORD *)v47 &= 0xFFFFFFE0;
          }
          v48 = (_QWORD *)(v47 + 8);
          if ( *(_QWORD *)(v47 + 8) )
          {
            v71 = v95;
            do
            {
              v72 = QueryPortEndpointLocalAddress(Resource, *v48, &v91);
              if ( v72 != -1
                && a7 >= v91
                && (a7 > v91 || (v71 != 0) >= (unsigned int)(v72 != 0) && (v71 != 0) > (unsigned int)(v72 != 0)) )
              {
                break;
              }
              v48 = (_QWORD *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            while ( *v48 );
            LODWORD(v39) = v86;
          }
          v49 = (unsigned __int64)v92;
          *v92 = *v48;
          *v48 = v49 | a10;
          if ( (*(_DWORD *)v47 & 8) != 0 )
          {
            v92 = (_QWORD *)(v49 & 0xFFFFFFFFFFFFFFFCuLL);
            v73 = ComputeHashKey(
                    *(unsigned __int16 *)((v49 & 0xFFFFFFFFFFFFFFFCuLL) + 10),
                    *(unsigned __int16 *)((v49 & 0xFFFFFFFFFFFFFFFCuLL) + 12),
                    *(_QWORD *)((v49 & 0xFFFFFFFFFFFFFFFCuLL) + 16));
            if ( !RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v47 + 16), v73, 0LL) )
            {
              PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
              v75 = PoolWithTag;
              if ( PoolWithTag )
              {
                memset(PoolWithTag, 0, 0x20uLL);
                *(_QWORD *)v75 = v92;
                RtlInsertEntryHashTable(
                  *(PRTL_DYNAMIC_HASH_TABLE *)(v47 + 16),
                  (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v75 + 8),
                  v73,
                  0LL);
              }
            }
          }
          ++*(_WORD *)(v42 + 16);
          RtlSetBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v39);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v15 = 0;
        goto LABEL_79;
      }
    }
    else
    {
      if ( !*(_QWORD *)(v42 + 24) )
      {
        v57 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
        *(_QWORD *)(v42 + 24) = v57;
        if ( !v57 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *v101 = 0;
          goto LABEL_188;
        }
        memset(v57, 0, 0x1800uLL);
      }
      _InterlockedAdd((volatile signed __int32 *)(v42 + 20), 1u);
    }
LABEL_61:
    v45 = 0LL;
    goto LABEL_62;
  }
  v81 = 0;
  v87 = 0;
  v14 = 0;
  v79 = 0;
  BitMapHeader = (PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink;
  v15 = -1073741303;
  v80 = 0;
  v96 = 0;
  ExAcquireResourceSharedLite(Resource, 1u);
  if ( a8 && a11 && *(_QWORD *)(a8 + 40) )
  {
    BitMapHeader = *(PRTL_BITMAP *)(a8 + 40);
    v81 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL) )
  {
    NetioNcmQueryRtcPortRange(&v96, LODWORD(Resource[1].SystemResourcesList.Flink));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(a4) || (v12 & 0x40) != 0) && (v12 & 4) == 0 )
    {
      v14 = 1;
      v79 = 1;
    }
    else
    {
      v80 = 1;
    }
  }
  v16 = HIWORD(v87);
  v17 = v12 & 4;
  v82 = 0;
  v86 = v17;
  v83 = 0;
LABEL_5:
  if ( v17 )
  {
    v18 = KeAcquireSpinLockRaiseToDpc(&Resource[26].SpinLock);
    SpinLock_low = LOWORD(Resource[21].SpinLock);
    v20 = v18;
    v21 = *((_WORD *)&Resource[21].SpinLock + SpinLock_low + 1);
    LOWORD(SpinLock_low) = SpinLock_low + 1;
    LOWORD(Resource[21].SpinLock) = SpinLock_low;
    if ( (_WORD)SpinLock_low == 256 )
    {
      SystemPrng((char *)&Resource[21].SpinLock + 2, 512LL);
      LOWORD(Resource[21].SpinLock) = 0;
    }
    KeReleaseSpinLock(&Resource[26].SpinLock, v20);
    Flink_high = v21 * WORD1(Resource[1].OwnerEntry.OwnerThread) / 0xFFFF
               + (unsigned __int16)__ROR2__(Resource[1].OwnerEntry.OwnerThread, 8);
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
    ClearBits = RtlFindClearBits((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, 1u, HintIndex);
    if ( ClearBits == -1 )
    {
LABEL_143:
      v14 = v79;
      if ( v79 )
      {
        v14 = 0;
        v17 = v86;
        v16 = 0;
        v79 = 0;
        HIWORD(v87) = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        {
          LOWORD(v76) = 0;
          McTemplateK0qh(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RTC_PORT_RANGE_ASSIGNMENT,
            &MICROSOFT_TCPIP_PROVIDER,
            0LL,
            v76);
          v17 = v86;
        }
      }
      else
      {
        if ( v80 )
        {
          v80 = 0;
        }
        else
        {
          if ( v82 || v83 != 1 )
          {
            InetLogThrottledPortPoolEvent(LODWORD(Resource[2].SystemResourcesList.Flink), &Resource[1].SpinLock);
            goto LABEL_79;
          }
          v82 = 1;
        }
        v17 = v86;
        v16 = 0;
        HIWORD(v87) = 0;
      }
      goto LABEL_5;
    }
    v84 = 0;
    if ( ClearBits < HintIndex )
      HIWORD(v87) = ++v16;
    if ( v80 )
    {
      v61 = __ROR2__(v96, 8);
      v62 = v61 + HIWORD(v96);
      if ( ClearBits >= v61 )
      {
        v58 = v62;
        if ( ClearBits < v62 )
        {
LABEL_133:
          HIWORD(v87) = ++v16;
          goto LABEL_112;
        }
      }
    }
    if ( !v81 )
      break;
    v58 = RtlFindClearBits(BitMapHeader, 1u, ClearBits);
    if ( v58 == -1 )
      goto LABEL_143;
    if ( v58 == ClearBits )
      break;
    if ( v58 < ClearBits )
      goto LABEL_133;
LABEL_112:
    HintIndex = v58;
LABEL_89:
    if ( v16 >= 3u )
      goto LABEL_143;
  }
  v94 = (unsigned __int8)ClearBits;
  v24 = *((_QWORD *)&Resource[2].ActiveCount + (ClearBits >> 8));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v24, &LockHandle);
  while ( *(_DWORD *)(v24 + 8) )
    ;
  v26 = *(_QWORD *)(v24 + 24) + 24LL * (unsigned __int8)ClearBits;
  if ( *(_WORD *)(v24 + 16) )
  {
    for ( i = *(_QWORD *)(v26 + 8); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( (i & 3) != 0 )
      {
        if ( v81 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v26 & 4) != 0 )
        {
          v84 = 1;
          break;
        }
        HintIndex = HIDWORD(Resource[2].SystemResourcesList.Flink);
        if ( (*(_DWORD *)v26 & 4) != 0 )
          HintIndex = ClearBits + 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v16 = HIWORD(v87);
        goto LABEL_89;
      }
    }
  }
  if ( !v82 && *(_QWORD *)(v24 + 24) && *(_DWORD *)v26 >= 0x20u )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v58 = ClearBits + 1;
    v83 = 1;
    goto LABEL_111;
  }
  v27 = v98;
  if ( !v98 )
    goto LABEL_43;
  p_OwnerEntry = (OWNER_ENTRY *)&v96;
  if ( !v79 )
    p_OwnerEntry = &Resource[1].OwnerEntry;
  OwnerThread_low = LOWORD(p_OwnerEntry->OwnerThread);
  v100 = 0LL;
  v88 = __ROR2__(ClearBits, 8);
  v29 = __ROR2__(OwnerThread_low, 8);
  v30 = __ROR2__(v88, 8);
  v97 = (unsigned __int16 *)p_OwnerEntry;
  if ( v30 < v29 || v30 >= v29 + (unsigned int)WORD1(p_OwnerEntry->OwnerThread) )
  {
    v89 = OwnerThread_low;
    LOWORD(OwnerThread_low) = __ROR2__(OwnerThread_low, 8);
    if ( (unsigned __int16)OwnerThread_low < v30 )
      ++HIWORD(v87);
    v36 = 3;
LABEL_34:
    if ( !v36 )
      goto LABEL_35;
  }
  else
  {
    v31 = 38;
    if ( *(_WORD *)(v98 + 40) == 2 )
      v31 = 36;
    if ( !(unsigned int)KfdIsLayerEmpty(v31) )
    {
      v32 = &gAleNullSid;
      v33 = *(_QWORD *)(v98 + 496);
      if ( *(_QWORD *)(v33 + 160) )
        v32 = *(void **)(v33 + 160);
      v34 = *(_QWORD *)(v33 + 96);
      if ( v34 )
        v100 = *(_QWORD *)(*(_QWORD *)(v34 + 8) + 32LL);
      PermittedPorts = FindPermittedPorts(
                         (_DWORD)v97,
                         v31,
                         *(_QWORD *)(*(_QWORD *)(v98 + 488) + 16LL),
                         *(unsigned __int16 *)(*(_QWORD *)(v98 + 488) + 10LL),
                         v33 + 104,
                         *(_DWORD *)(v33 + 48),
                         (__int64)v32,
                         v100,
                         v95,
                         v88,
                         v78,
                         *(_BYTE *)(v98 + 24),
                         (__int64)&v87,
                         (__int64)&v89);
      v27 = v98;
      v36 = PermittedPorts;
      goto LABEL_34;
    }
    v27 = v98;
    v36 = 0;
LABEL_35:
    *(_QWORD *)(v27 + 480) = v95;
    *(_WORD *)(v27 + 42) = v88;
  }
  _InterlockedOr((volatile signed __int32 *)(v27 + 32), 0x100u);
  if ( v36 )
  {
    v59 = v36 - 1;
    if ( !v59 )
      goto LABEL_122;
    v60 = v59 - 1;
    if ( !v60 )
    {
      v37 = 2;
      goto LABEL_38;
    }
    if ( v60 == 1 )
      v37 = 3;
    else
LABEL_122:
      v37 = 1;
  }
  else
  {
    v37 = 0;
  }
LABEL_38:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
  {
    LODWORD(v77) = 0;
    v103[1] = 0LL;
    v103[0] = v97;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT_PORT,
      (unsigned int)v103,
      (_DWORD)v97,
      v27,
      17,
      v37,
      v77);
  }
  if ( v37 == 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_183;
  }
  if ( v37 == 3 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v58 = (unsigned __int16)__ROR2__(v89, 8);
LABEL_111:
    v16 = HIWORD(v87);
    goto LABEL_112;
  }
LABEL_43:
  if ( v84 )
  {
    LOBYTE(v27) = a10;
    InsertEndpointInAssignment((_DWORD)Resource, v26, (_DWORD)v92, v27, a7, v95);
    goto LABEL_75;
  }
  if ( *(_WORD *)(v24 + 16) )
    goto LABEL_49;
  if ( *(_QWORD *)(v24 + 24) )
    goto LABEL_48;
  v38 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
  *(_QWORD *)(v24 + 24) = v38;
  if ( !v38 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_188:
    v15 = -1073741670;
    goto LABEL_79;
  }
  memset(v38, 0, 0x1800uLL);
LABEL_48:
  _InterlockedAdd((volatile signed __int32 *)(v24 + 20), 1u);
LABEL_49:
  v26 = *(_QWORD *)(v24 + 24) + 24LL * v94;
  if ( v81 )
  {
    v50 = *(_DWORD *)v26 & 0xFFFFFFE0 | 4;
    goto LABEL_71;
  }
  if ( (v93 & 8) != 0 )
  {
    *(_DWORD *)v26 = *(_DWORD *)v26 & 0xFFFFFFE0 | 8;
    InitializeAssignmentPerProcEndpointTable(v26, OwnerThread_low, 0LL);
  }
  else
  {
    if ( (v93 & 2) == 0 )
    {
      *(_DWORD *)v26 &= 0xFFFFFFE0;
      goto LABEL_72;
    }
    v50 = *(_DWORD *)v26 & 0xFFFFFFE0 | 1;
LABEL_71:
    *(_DWORD *)v26 = v50;
  }
LABEL_72:
  v51 = (_QWORD *)(v26 + 8);
  if ( *(_QWORD *)(v26 + 8) )
  {
    v63 = v95;
    do
    {
      PortEndpointLocalAddress = QueryPortEndpointLocalAddress(Resource, *v51, v90);
      if ( PortEndpointLocalAddress != -1
        && a7 >= v90[0]
        && (a7 > v90[0]
         || (v63 != 0) >= (unsigned int)(PortEndpointLocalAddress != 0)
         && (v63 != 0) > (unsigned int)(PortEndpointLocalAddress != 0)) )
      {
        break;
      }
      v51 = (_QWORD *)(*v51 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v51 );
  }
  v52 = (unsigned __int64)v92;
  *v92 = *v51;
  *v51 = v52 | a10;
  if ( (*(_DWORD *)v26 & 8) != 0 )
  {
    v92 = (_QWORD *)(v52 & 0xFFFFFFFFFFFFFFFCuLL);
    v65 = ComputeHashKey(
            *(unsigned __int16 *)((v52 & 0xFFFFFFFFFFFFFFFCuLL) + 10),
            *(unsigned __int16 *)((v52 & 0xFFFFFFFFFFFFFFFCuLL) + 12),
            *(_QWORD *)((v52 & 0xFFFFFFFFFFFFFFFCuLL) + 16));
    if ( !RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v26 + 16), v65, 0LL) )
    {
      v66 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
      v67 = v66;
      if ( v66 )
      {
        memset(v66, 0, 0x20uLL);
        *(_QWORD *)v67 = v92;
        RtlInsertEntryHashTable(
          *(PRTL_DYNAMIC_HASH_TABLE *)(v26 + 16),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v67 + 8),
          v65,
          0LL);
      }
    }
  }
  ++*(_WORD *)(v24 + 16);
LABEL_75:
  RtlSetBit(BitMapHeader, ClearBits);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v15 = 0;
  if ( v79 )
  {
    v68 = (ClearBits + 1) % 0xFFFF;
    v69 = (unsigned __int16)__ROR2__(v96, 8);
    if ( v68 >= (unsigned int)v69 )
      v69 = v68;
    NetioNcmStoreRtcPortHint(v69, LODWORD(Resource[1].SystemResourcesList.Flink));
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)&Resource[2].SystemResourcesList.Flink + 1, (ClearBits + 1) % 0xFFFF);
  }
  *v101 = __ROR2__(ClearBits, 8);
  if ( (dword_1C01F6F34 & 0x1000) != 0
    && v82 == 1
    && v26
    && *(_DWORD *)v26 >= 0x20u
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    McTemplateK0phqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      0,
      ClearBits,
      0,
      0);
  }
  if ( v79
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LOWORD(v76) = ClearBits;
    McTemplateK0qh(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RTC_PORT_RANGE_ASSIGNMENT,
      &MICROSOFT_TCPIP_PROVIDER,
      v79,
      v76);
  }
LABEL_79:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)v15;
}
