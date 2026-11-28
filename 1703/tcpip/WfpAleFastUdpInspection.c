/*
 * XREFs of WfpAleFastUdpInspection @ 0x1C0013980
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C00136C0 (InetInspectReceiveDatagram.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C002EEE0 (UdpSendMessagesOnPathCreation.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C00134D0 (WfpAleInitializeEpochContext.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0014110 (WfpAlepIsSameEndpoint.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 */

char __fastcall WfpAleFastUdpInspection(
        KSPIN_LOCK *SpinLock,
        __int16 a2,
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
  __int16 v43; // si
  PKSPIN_LOCK v44; // rdi
  unsigned __int16 v45; // r14
  __int64 v46; // r8
  unsigned __int16 v47; // si
  char v48; // r9
  signed __int32 v49; // edx
  signed __int32 v50; // ecx
  int v52; // r14d
  unsigned __int16 v53; // r14
  unsigned __int16 v54; // ax
  unsigned int v55; // ecx
  int v56; // eax
  int IsLayerEmpty; // eax
  int v58; // eax
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // ecx
  int v63; // ebx
  __int64 v64; // rcx
  int v65; // ebx
  char StateEvent; // r14
  char v67; // si
  char v68; // di
  LONG v69; // eax
  int v70; // ecx
  int v71; // eax
  signed __int32 v72; // eax
  signed __int32 v73; // ett
  char v74; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v76; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v77; // [rsp+48h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-B0h] BYREF
  int v79; // [rsp+54h] [rbp-ACh] BYREF
  ULONG_PTR v80; // [rsp+58h] [rbp-A8h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v83[79]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v84[16]; // [rsp+308h] [rbp+208h] BYREF

  memset(v83, 0, sizeof(v83));
  v74 = 0;
  if ( a7 )
  {
    v52 = gIPSecRequireSecurityConnectionCount;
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
                && !v52 )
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
            v58 = KfdIsLayerEmpty(54LL);
            if ( v58
              && (unsigned int)KfdIsLayerEmpty(26LL)
              && (unsigned int)KfdIsLayerEmpty(71LL)
              && (unsigned int)KfdIsLayerEmpty(34LL)
              && (unsigned int)KfdIsLayerEmpty(67LL)
              && !v52 )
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
    v54 = __ROL2__(a5, 8);
    v55 = v54 & 0x1F;
    v56 = ExemptUDPPortRangeMap[(unsigned __int64)v54 >> 5];
    if ( _bittest(&v56, v55) )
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
      v59 = KfdIsLayerEmpty(70LL);
      v14 = a8;
      if ( v59 && (*(_DWORD *)(a8 + 136) & 0x400000) == 0 && !v13 )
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
  v60 = KfdIsLayerEmpty(54LL);
  if ( !v60 || !(unsigned int)KfdIsLayerEmpty(26LL) )
    goto LABEL_7;
  v61 = KfdIsLayerEmpty(71LL);
  v14 = a8;
  if ( v61 && (*(_DWORD *)(a8 + 136) & 0x400000) == 0 && !v13 )
    return 1;
LABEL_8:
  if ( (*(_DWORD *)(v14 + 136) & 0x400000) != 0 )
    return 0;
LABEL_9:
  if ( (SpinLock[4] & 0x40004000) != 0 || (SpinLock[31] & 1) != 0 )
    return 0;
  v15 = *(__int64 **)(a3 + 16);
  v83[63] = SpinLock;
  LOWORD(v83[5]) = a2;
  LODWORD(v83[3]) = 17;
  v16 = *v15;
  v17 = *(_QWORD *)(a3 + 8);
  v18 = 16;
  LOBYTE(v83[77]) = a7;
  if ( a2 == 2 )
    v18 = 4;
  WORD1(v83[5]) = a5;
  v83[61] = v16;
  v19 = (*((_DWORD *)SpinLock + 9) & 0x40000) == 0;
  BYTE4(v83[62]) = 1;
  v83[60] = *(_QWORD *)(v17 + 16);
  LODWORD(v83[62]) = v18;
  if ( v19 )
  {
    WORD2(v83[5]) = a6;
    BYTE5(v83[62]) = 0;
  }
  else
  {
    memset(v84, 0, v18);
    a4 = v84;
    WORD2(v83[5]) = 0;
    BYTE5(v83[62]) = 2;
  }
  v83[2] = a4;
  v20 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a4, v18, 0LL);
  v21 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v83[5] + 4, 4LL, 0LL) ^ v20;
  v22 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v83[5] + 2, 2LL, 0LL) ^ v21;
  if ( LODWORD(v83[3]) == 58 )
  {
    if ( LOWORD(v83[5]) == 23
      && (unsigned __int8)(LOBYTE(v83[71]) + 0x80) > 1u
      && (unsigned __int8)(LOBYTE(v83[71]) + 123) > 3u )
    {
      goto LABEL_128;
    }
  }
  else if ( LODWORD(v83[3]) == 1 && LOWORD(v83[5]) == 2 )
  {
    if ( LOBYTE(v83[71]) > 0x12u || (v62 = 419585, !_bittest(&v62, LOBYTE(v83[71]))) )
    {
LABEL_128:
      v63 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v83[71], 1LL, 0LL) ^ v22;
      v22 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v83[71] + 1, 1LL, 0LL) ^ v63;
    }
  }
  v23 = v22 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v83[63], 8LL, 0LL) | 0x80000000;
  v80 = v23;
  v24 = *((_DWORD *)pRemoteEndpointTable + 2);
  v25 = v24 & (unsigned int)v23;
  v26 = 72 * v25;
  v27 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v25 + 2), &LockState, 0);
  if ( !v27 && gWfpPerProContext )
  {
    v64 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v23 = v80;
    *(_QWORD *)(v64 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v64 = 4;
  }
  v28 = (char *)pRemoteEndpointTable;
  if ( v24 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock(&v28[v26 + 16], &LockState);
      v65 = *((_DWORD *)pRemoteEndpointTable + 2);
      v25 = v65 & (unsigned int)v23;
      v26 = 72 * v25;
      WfpAcquireFastReadLock((char *)pRemoteEndpointTable + 72 * v25 + 16, &LockState);
      v28 = (char *)pRemoteEndpointTable;
    }
    while ( v65 != *((_DWORD *)pRemoteEndpointTable + 2) );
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
    while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-24], v83) )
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
    if ( (dword_1C01E4FD8 & 0x2000) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v67 = KeReadStateEvent(LowMemoryEvent);
      v68 = KeReadStateEvent(HighNonPagedPoolEvent);
      v69 = KeReadStateEvent(HighMemoryEvent);
      Template_qqqq(v70, (unsigned int)&DPC_CLEANUP, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v69, v68, v67, StateEvent);
    }
    LruCleanupDpcQueued = 1;
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v29);
  }
  if ( v30 )
  {
    v76 = (volatile signed __int32 *)(v30 + 104);
    v35 = *(_BYTE *)(v30 + 109);
    while ( 1 )
    {
      v36 = *v76;
      if ( (*v76 & 2) != 0 || (v36 & 1) == 0 && (v35 || (v36 & 0xFFFFFFFC) == 0) )
        return 0;
      if ( v36 == _InterlockedCompareExchange(v76, *v76 & 3 ^ ((*v76 & 0xFFFFFFFC) + 4), *v76) )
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
          _InterlockedExchange64((volatile __int64 *)(v30 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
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
    *(_BYTE *)(v30 + 502) = 1;
  if ( !v38 || (v41 & 0x8000) != 0 )
    goto LABEL_59;
  if ( *((_DWORD *)SpinLock + 6) != 6 || (v71 = *((_DWORD *)SpinLock + 8), (v71 & 0x10) != 0) )
  {
    v43 = a2;
    v44 = (PKSPIN_LOCK)(v30 + 328);
  }
  else
  {
    if ( (v71 & 0x1000) != 0 )
    {
      v43 = a2;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      _m_prefetchw(SpinLock + 4);
      v72 = *((_DWORD *)SpinLock + 8);
      do
      {
        v73 = v72;
        v72 = _InterlockedCompareExchange((volatile signed __int32 *)SpinLock + 8, v72 | 0x1000, v72);
      }
      while ( v73 != v72 );
      v43 = a2;
      if ( (v72 & 0x1000) == 0 )
        WfpAleInitializeEpochContext(a2, 17, 0LL, 0, 0, (__int64)(SpinLock + 41));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v42 = a7;
    }
    v44 = SpinLock + 41;
  }
  if ( v42 )
  {
    v45 = 16;
    if ( v43 != 2 )
      v45 = 18;
    if ( !(unsigned int)KfdIsLayerEmpty(v45)
      && (!v44 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v45, v44))
      || !(unsigned int)KfdIsLayerEmpty(79LL) )
    {
      goto LABEL_59;
    }
  }
  else
  {
    v53 = 12;
    if ( v43 != 2 )
      v53 = 14;
    if ( (*(_DWORD *)(a8 + 136) & 0x2000000) == 0
      && !(unsigned int)KfdIsLayerEmpty(v53)
      && (!v44 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v53, v44 + 2))
      || !(unsigned int)KfdIsLayerEmpty(78LL)
      || (*(_DWORD *)(a8 + 136) & 0x2000000) != 0 && (a9 & 8) != 0 )
    {
      goto LABEL_59;
    }
  }
  if ( v44
    && (unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)v44 + 36), &v79, v46)
    && v79 == *((_DWORD *)v44 + 12) )
  {
    v19 = v43 == 2;
    v47 = 24;
    if ( !v19 )
      v47 = 26;
    if ( (unsigned int)KfdIsLayerEmpty(v47) || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v47, v44 + 4) )
      v74 = 1;
  }
LABEL_59:
  v77 = (volatile signed __int32 *)(v30 + 104);
  v48 = *(_BYTE *)(v30 + 108);
  do
  {
    v50 = *v77 & 3 | (4 * ((unsigned __int32)*v77 >> 2) - 4);
    if ( v48 && ((4 * ((unsigned __int32)*v77 >> 2) - 4) & 0xFFFFFFFC) == 0 )
      v50 |= 2u;
    v49 = *v77;
  }
  while ( v49 != _InterlockedCompareExchange(v77, v50, v49) );
  if ( (v50 & 0xFFFFFFFC) == 0 && (v50 & 3) != 1 )
    (*(void (__fastcall **)(_QWORD))(v30 + 120))(*(_QWORD *)(v30 + 112));
  return v74;
}
