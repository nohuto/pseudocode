/*
 * XREFs of WfpAleFastUdpInspection @ 0x1C00309F0
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C0030710 (InetInspectReceiveDatagram.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0039E50 (UdpSendMessagesOnPathCreation.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0031170 (WfpAlepIsSameEndpoint.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qqqq @ 0x1C012DDF8 (Template_qqqq.c)
 *     WfpAleInitializeEpochContext @ 0x1C0142E04 (WfpAleInitializeEpochContext.c)
 */

char __fastcall WfpAleFastUdpInspection(
        _DWORD *a1,
        unsigned __int16 a2,
        __int64 a3,
        _BYTE *a4,
        __int16 a5,
        __int16 a6,
        char a7,
        __int64 a8,
        char a9)
{
  int v13; // r14d
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // ebx
  bool v19; // zf
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  ULONG_PTR v23; // rdi
  int v24; // r14d
  __int64 v25; // rsi
  __int64 v26; // r15
  bool v27; // bl
  char *v28; // rcx
  unsigned __int64 v29; // r15
  __int64 v30; // rbx
  __int64 v31; // r12
  _RTL_DYNAMIC_HASH_TABLE *v32; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v34; // r11
  char v35; // r9
  volatile signed __int32 v36; // edx
  int v37; // edx
  char v38; // di
  PNDIS_RW_LOCK_EX *v39; // rsi
  _DWORD **v40; // rax
  int v41; // eax
  char v42; // cl
  unsigned __int16 v43; // si
  _DWORD *v44; // rdi
  unsigned __int16 v45; // r14
  unsigned __int16 v46; // si
  char v47; // r9
  signed __int32 v48; // edx
  signed __int32 v49; // ecx
  int v51; // r14d
  unsigned __int16 v52; // r14
  unsigned __int16 v53; // ax
  unsigned int v54; // ecx
  int v55; // eax
  int IsLayerEmpty; // eax
  int v57; // eax
  int v58; // eax
  int v59; // eax
  int v60; // eax
  int v61; // ecx
  int v62; // ebx
  __int64 v63; // rcx
  int v64; // ebx
  char StateEvent; // r14
  char v66; // si
  char v67; // di
  LONG v68; // eax
  int v69; // ecx
  int v70; // eax
  signed __int32 v71; // eax
  signed __int32 v72; // ett
  char v73; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v75; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v76; // [rsp+48h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-B0h] BYREF
  int v78; // [rsp+54h] [rbp-ACh] BYREF
  ULONG_PTR v79; // [rsp+58h] [rbp-A8h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v82[73]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v83[16]; // [rsp+2D8h] [rbp+1D8h] BYREF

  memset(v82, 0, sizeof(v82));
  v73 = 0;
  if ( a7 )
  {
    v51 = gIPSecRequireSecurityConnectionCount;
    if ( a2 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(16LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(79LL) )
        {
          if ( (unsigned int)KfdIsLayerEmpty(48LL) )
          {
            if ( (unsigned int)KfdIsLayerEmpty(44LL) )
            {
              IsLayerEmpty = KfdIsLayerEmpty(52LL);
              if ( IsLayerEmpty
                && (unsigned int)KfdIsLayerEmpty(24LL)
                && (unsigned int)KfdIsLayerEmpty(70LL)
                && (unsigned int)KfdIsLayerEmpty(32LL)
                && (unsigned int)KfdIsLayerEmpty(66LL)
                && !v51 )
              {
                return 1;
              }
            }
          }
        }
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(18LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(50LL) )
        {
          if ( (unsigned int)KfdIsLayerEmpty(46LL) )
          {
            v57 = KfdIsLayerEmpty(54LL);
            if ( v57
              && (unsigned int)KfdIsLayerEmpty(26LL)
              && (unsigned int)KfdIsLayerEmpty(71LL)
              && (unsigned int)KfdIsLayerEmpty(34LL)
              && (unsigned int)KfdIsLayerEmpty(67LL)
              && !v51 )
            {
              return 1;
            }
          }
        }
      }
    }
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a3 + 24) == 3 )
  {
    v53 = __ROL2__(a5, 8);
    v54 = v53 & 0x1F;
    v55 = ExemptUDPPortRangeMap[(unsigned __int64)v53 >> 5];
    if ( _bittest(&v55, v54) )
      return 1;
  }
  v13 = gIPSecRequireSecurityConnectionCount;
  if ( a2 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(12LL)
      && (unsigned int)KfdIsLayerEmpty(78LL)
      && (unsigned int)KfdIsLayerEmpty(44LL)
      && (unsigned int)KfdIsLayerEmpty(52LL)
      && (unsigned int)KfdIsLayerEmpty(24LL) )
    {
      v58 = KfdIsLayerEmpty(70LL);
      v14 = a8;
      if ( v58 && (*(_DWORD *)(a8 + 136) & 0x400000) == 0 && !v13 )
        return 1;
      goto LABEL_8;
    }
LABEL_7:
    v14 = a8;
    goto LABEL_8;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
    goto LABEL_7;
  if ( !(unsigned int)KfdIsLayerEmpty(78LL) )
    goto LABEL_7;
  if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    goto LABEL_7;
  v59 = KfdIsLayerEmpty(54LL);
  if ( !v59 || !(unsigned int)KfdIsLayerEmpty(26LL) )
    goto LABEL_7;
  v60 = KfdIsLayerEmpty(71LL);
  v14 = a8;
  if ( v60 && (*(_DWORD *)(a8 + 136) & 0x400000) == 0 && !v13 )
    return 1;
LABEL_8:
  if ( (*(_DWORD *)(v14 + 136) & 0x400000) != 0 )
    return 0;
LABEL_9:
  if ( (a1[8] & 0x40004000) != 0 || (a1[62] & 1) != 0 )
    return 0;
  v15 = *(__int64 **)(a3 + 16);
  v82[57] = a1;
  LOWORD(v82[5]) = a2;
  LODWORD(v82[3]) = 17;
  v16 = *v15;
  v17 = *(_QWORD *)(a3 + 8);
  v18 = 16;
  LOBYTE(v82[71]) = a7;
  if ( a2 == 2 )
    v18 = 4;
  WORD1(v82[5]) = a5;
  v82[55] = v16;
  v19 = (a1[9] & 0x40000) == 0;
  BYTE4(v82[56]) = 1;
  v82[54] = *(_QWORD *)(v17 + 16);
  LODWORD(v82[56]) = v18;
  if ( v19 )
  {
    WORD2(v82[5]) = a6;
    BYTE5(v82[56]) = 0;
  }
  else
  {
    memset(v83, 0, v18);
    a4 = v83;
    WORD2(v82[5]) = 0;
    BYTE5(v82[56]) = 2;
  }
  v82[2] = a4;
  v20 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a4, v18, 0LL);
  v21 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v82[5] + 4, 4LL, 0LL) ^ v20;
  v22 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v82[5] + 2, 2LL, 0LL) ^ v21;
  if ( LODWORD(v82[3]) == 58 )
  {
    if ( LOWORD(v82[5]) == 23
      && (unsigned __int8)(LOBYTE(v82[65]) + 0x80) > 1u
      && (unsigned __int8)(LOBYTE(v82[65]) + 123) > 3u )
    {
      goto LABEL_128;
    }
  }
  else if ( LODWORD(v82[3]) == 1 && LOWORD(v82[5]) == 2 )
  {
    if ( LOBYTE(v82[65]) > 0x12u || (v61 = 419585, !_bittest(&v61, LOBYTE(v82[65]))) )
    {
LABEL_128:
      v62 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v82[65], 1LL, 0LL) ^ v22;
      v22 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v82[65] + 1, 1LL, 0LL) ^ v62;
    }
  }
  v23 = v22 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v82[57], 8LL, 0LL) | 0x80000000;
  v79 = v23;
  v24 = *((_DWORD *)pRemoteEndpointTable + 2);
  v25 = v24 & (unsigned int)v23;
  v26 = 72 * v25;
  v27 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v25 + 2), &LockState, 0);
  if ( !v27 && gWfpPerProContext )
  {
    v63 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v23 = v79;
    *(_QWORD *)(v63 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v63 = 4;
  }
  v28 = (char *)pRemoteEndpointTable;
  if ( v24 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&v28[v26 + 16], &LockState);
      v64 = *((_DWORD *)pRemoteEndpointTable + 2);
      v25 = v64 & (unsigned int)v23;
      v26 = 72 * v25;
      WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v25 + 2, &LockState);
      v28 = (char *)pRemoteEndpointTable;
    }
    while ( v64 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  v29 = (unsigned int)v25;
  v30 = 0LL;
  v31 = 72 * v25;
  v32 = (_RTL_DYNAMIC_HASH_TABLE *)&v28[72 * v25 + 24];
  if ( !v23 )
    v23 = -1LL;
  NextEntryHashTable = RtlLookupEntryHashTable(v32, v23, &Context);
  if ( NextEntryHashTable )
  {
    while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-22], v82) )
    {
      NextEntryHashTable = RtlGetNextEntryHashTable(
                             (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v31 + 24),
                             &Context);
      if ( !NextEntryHashTable )
        goto LABEL_24;
    }
    v30 = v34;
  }
LABEL_24:
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v31 + 80))
                    / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    if ( (dword_1C01CFF38 & 0x2000) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v66 = KeReadStateEvent(LowMemoryEvent);
      v67 = KeReadStateEvent(HighNonPagedPoolEvent);
      v68 = KeReadStateEvent(HighMemoryEvent);
      Template_qqqq(v69, (unsigned int)&DPC_CLEANUP, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v68, v67, v66, StateEvent);
    }
    LruCleanupDpcQueued = 1;
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v29);
  }
  if ( v30 )
  {
    v75 = (volatile signed __int32 *)(v30 + 104);
    v35 = *(_BYTE *)(v30 + 109);
    while ( 1 )
    {
      v36 = *v75;
      if ( (*v75 & 2) != 0 || (v36 & 1) == 0 && (v35 || (v36 & 0xFFFFFFFC) == 0) )
        return 0;
      if ( v36 == _InterlockedCompareExchange(v75, *v75 & 3 ^ ((*v75 & 0xFFFFFFFC) + 4), *v75) )
      {
        v37 = *(_DWORD *)(v30 + 32);
        if ( (v37 & 0x40000000) != 0
          || (*(_DWORD *)(v30 + 248) & 1) != 0
          || (*(_DWORD *)(v30 + 168) & 4) != 0
          || (*(_DWORD *)(v30 + 32) & 0xC000) == 0xC000 )
        {
          break;
        }
        v38 = 1;
        if ( (v37 & 0x8000) == 0 )
          _InterlockedExchange64((volatile __int64 *)(v30 + 504), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
        goto LABEL_36;
      }
    }
  }
  v38 = 0;
LABEL_36:
  v39 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v31 + 16);
  if ( gWfpPerProContext )
  {
    v40 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v40 == 4 )
      **v40 = 0;
  }
  NdisReleaseRWLock(*v39, &LockState);
  if ( !v30 )
    return 0;
  v41 = *(_DWORD *)(v30 + 32);
  v42 = a7;
  if ( (v41 & 0x100000) == 0 && a7 )
    *(_BYTE *)(v30 + 454) = 1;
  if ( !v38 || (v41 & 0x8000) != 0 )
    goto LABEL_61;
  if ( a1[6] != 6 || (v70 = a1[8], (v70 & 0x10) != 0) )
  {
    v43 = a2;
    v44 = (_DWORD *)(v30 + 328);
  }
  else
  {
    if ( (v70 & 0x1000) != 0 )
    {
      v43 = a2;
    }
    else
    {
      RtlAcquireWriteLock((__int64)a1, &LockHandle);
      _m_prefetchw(a1 + 8);
      v71 = a1[8];
      do
      {
        v72 = v71;
        v71 = _InterlockedCompareExchange(a1 + 8, v71 | 0x1000, v71);
      }
      while ( v72 != v71 );
      v43 = a2;
      if ( (v71 & 0x1000) == 0 )
        WfpAleInitializeEpochContext(a2, 17, 0, 0, 0, (__int64)(a1 + 82));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v42 = a7;
    }
    v44 = a1 + 82;
  }
  if ( v42 )
  {
    v52 = 16;
    if ( v43 != 2 )
      v52 = 18;
    if ( !(unsigned int)KfdIsLayerEmpty(v52)
      && (!v44 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v52, v44))
      || !(unsigned int)KfdIsLayerEmpty(79LL) )
    {
      goto LABEL_61;
    }
  }
  else
  {
    v45 = 12;
    if ( v43 != 2 )
      v45 = 14;
    if ( (*(_DWORD *)(a8 + 136) & 0x2000000) == 0
      && !(unsigned int)KfdIsLayerEmpty(v45)
      && (!v44 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v45, v44 + 4))
      || !(unsigned int)KfdIsLayerEmpty(78LL)
      || (*(_DWORD *)(a8 + 136) & 0x2000000) != 0 && (a9 & 8) != 0 )
    {
      goto LABEL_61;
    }
  }
  if ( v44 && (unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)v44 + 28), &v78) && v78 == v44[12] )
  {
    v19 = v43 == 2;
    v46 = 24;
    if ( !v19 )
      v46 = 26;
    if ( (unsigned int)KfdIsLayerEmpty(v46) || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v46, v44 + 8) )
      v73 = 1;
  }
LABEL_61:
  v76 = (volatile signed __int32 *)(v30 + 104);
  v47 = *(_BYTE *)(v30 + 108);
  do
  {
    v49 = *v76 & 3 | (4 * ((unsigned __int32)*v76 >> 2) - 4);
    if ( v47 && ((4 * ((unsigned __int32)*v76 >> 2) - 4) & 0xFFFFFFFC) == 0 )
      v49 |= 2u;
    v48 = *v76;
  }
  while ( v48 != _InterlockedCompareExchange(v76, v49, v48) );
  if ( (v49 & 0xFFFFFFFC) == 0 && (v49 & 3) != 1 )
    (*(void (__fastcall **)(_QWORD))(v30 + 120))(*(_QWORD *)(v30 + 112));
  return v73;
}
