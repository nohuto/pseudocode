/*
 * XREFs of WfpAleFastUdpInspection @ 0x1C0016F40
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C0016AA0 (InetInspectReceiveDatagram.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C00699B0 (UdpSendMessagesOnPathCreation.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0001640 (WfpReleaseFastReadLock.c)
 *     WfpAlepIsSameEndpoint @ 0x1C00178D0 (WfpAlepIsSameEndpoint.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAleInitializeEpochContext @ 0x1C013AA80 (WfpAleInitializeEpochContext.c)
 */

__int64 __fastcall WfpAleFastUdpInspection(
        _DWORD *a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int8 *a4,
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
  unsigned int v18; // edi
  __int64 v19; // rcx
  bool v20; // zf
  bool v22; // r14
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  ULONG_PTR v26; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // rbx
  volatile signed __int32 *p_Blink; // r14
  char v30; // r9
  volatile signed __int32 v31; // edx
  unsigned __int64 v32; // kr00_8
  __int32 v33; // eax
  unsigned __int64 v34; // rdi
  unsigned int v35; // r8d
  char v36; // r9
  signed __int32 v37; // edx
  signed __int32 v38; // ecx
  __int64 v39; // r9
  volatile signed __int32 v40; // edx
  int Blink; // ecx
  _DWORD *v42; // rcx
  unsigned __int8 v43; // di
  _DWORD **v44; // rax
  ULONG_PTR *p_Signature; // rsi
  unsigned __int16 v46; // di
  unsigned __int16 v47; // di
  char v48; // r9
  signed __int32 v49; // edx
  signed __int32 v50; // ecx
  int v52; // r14d
  unsigned __int16 v53; // di
  unsigned __int16 v54; // ax
  unsigned int v55; // ecx
  int v56; // eax
  unsigned int v57; // r8d
  KSPIN_LOCK *v58; // rcx
  _LIST_ENTRY **v59; // rcx
  int v60; // eax
  int v61; // eax
  int IsLayerEmpty; // eax
  int v63; // eax
  int v64; // eax
  __int64 v65; // rcx
  int v66; // eax
  signed __int32 v67; // eax
  signed __int32 v68; // ett
  char v69; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v71; // [rsp+38h] [rbp-C8h]
  volatile signed __int32 *v72; // [rsp+38h] [rbp-C8h]
  volatile signed __int32 *v73; // [rsp+38h] [rbp-C8h]
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-C0h] BYREF
  int v75; // [rsp+44h] [rbp-BCh] BYREF
  ULONG_PTR v76; // [rsp+48h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v80[73]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v81[16]; // [rsp+2E0h] [rbp+1E0h] BYREF

  memset(v80, 0, sizeof(v80));
  v69 = 1;
  if ( !a7 )
  {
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
        IsLayerEmpty = KfdIsLayerEmpty(70LL);
        v14 = a8;
        if ( IsLayerEmpty )
        {
          if ( (*(_DWORD *)(a8 + 136) & 0x400000) != 0 )
            return 0;
          if ( !v13 )
            return 1;
        }
LABEL_8:
        if ( (*(_DWORD *)(v14 + 136) & 0x400000) == 0 )
          goto LABEL_9;
        return 0;
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(46LL) )
        {
          v63 = KfdIsLayerEmpty(54LL);
          if ( v63 && (unsigned int)KfdIsLayerEmpty(26LL) )
          {
            v64 = KfdIsLayerEmpty(71LL);
            v14 = a8;
            if ( v64 )
            {
              if ( (*(_DWORD *)(a8 + 136) & 0x400000) != 0 )
                return 0;
              if ( !v13 )
                return 1;
            }
            goto LABEL_8;
          }
        }
      }
    }
    v14 = a8;
    goto LABEL_8;
  }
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
            v60 = KfdIsLayerEmpty(52LL);
            if ( v60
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
          v61 = KfdIsLayerEmpty(54LL);
          if ( v61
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
LABEL_9:
  if ( (a1[8] & 0x40004000) != 0 || (a1[62] & 1) != 0 )
    return 0;
  v15 = *(__int64 **)(a3 + 16);
  v80[57] = a1;
  LOWORD(v80[5]) = a2;
  LODWORD(v80[3]) = 17;
  v16 = *v15;
  v17 = *(_QWORD *)(a3 + 8);
  v18 = 16;
  v80[55] = v16;
  WORD1(v80[5]) = a5;
  BYTE4(v80[56]) = 1;
  v19 = *(_QWORD *)(v17 + 16);
  if ( a2 == 2 )
    v18 = 4;
  LOBYTE(v80[71]) = a7;
  v20 = (a1[9] & 0x40000) == 0;
  LODWORD(v80[56]) = v18;
  v80[54] = v19;
  if ( v20 )
  {
    BYTE5(v80[56]) = 0;
  }
  else
  {
    memset(v81, 0, v18);
    a6 = 0;
    BYTE5(v80[56]) = 2;
    a4 = v81;
  }
  WORD2(v80[5]) = a6;
  v80[2] = a4;
  v22 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(remoteEndpointTableLock, &LockState, 0);
  if ( !v22 && gWfpPerProContext )
  {
    v65 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v18 = v80[56];
    a4 = (unsigned __int8 *)v80[2];
    *(_QWORD *)(v65 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v65 = 4;
  }
  v23 = 0LL;
  if ( v18 )
  {
    v24 = v18;
    do
    {
      v25 = *a4++;
      v23 = v25 + 37 * v23;
      --v24;
    }
    while ( v24 );
  }
  v26 = HIBYTE(a1)
      + 37
      * (BYTE6(a1)
       + 37
       * (BYTE5(a1)
        + 37
        * (BYTE4(a1)
         + 37
         * (BYTE3(a1)
          + 37
          * (BYTE2(a1)
           + 37
           * (BYTE1(a1)
            + 37
            * ((unsigned __int8)a1
             + 37
             * (HIBYTE(a5)
              + 37
              * ((unsigned __int8)a5
               + 37 * (HIBYTE(v80[5]) + 37 * (BYTE6(v80[5]) + 37 * (BYTE5(v80[5]) + 37 * (BYTE4(v80[5]) + 37 * v23)))))))))))));
  v76 = v26;
  if ( !v26 )
    v26 = -1LL;
  NextEntryHashTable = RtlLookupEntryHashTable(&remoteEndpointTable, v26, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      v28 = NextEntryHashTable - 22;
      if ( (unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-22], v80) )
        break;
      NextEntryHashTable = RtlGetNextEntryHashTable(&remoteEndpointTable, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_81;
    }
    if ( v28 )
    {
      p_Blink = (volatile signed __int32 *)&v28[4].Linkage.Blink;
      v71 = (volatile signed __int32 *)&v28[4].Linkage.Blink;
      v30 = BYTE5(v28[4].Linkage.Blink);
      do
      {
        v31 = *v71;
        if ( (*v71 & 2) != 0 || (v31 & 1) == 0 && (v30 || (v31 & 0xFFFFFFFC) == 0) )
          goto LABEL_81;
      }
      while ( v31 != _InterlockedCompareExchange(v71, *v71 & 3 ^ ((*v71 & 0xFFFFFFFC) + 4), *v71) );
      v32 = MEMORY[0xFFFFF78000000008];
      v33 = _InterlockedExchange((volatile __int32 *)&v28[21].Linkage.Blink + 1, HIDWORD(v28[21].Linkage.Blink));
      v34 = v32 / 0x2710;
      if ( v33 != 1 )
      {
        if ( v33 == 2 )
          v28 = 0LL;
        goto LABEL_30;
      }
      v35 = dword_1C018F278[currentLruLevel];
      if ( (unsigned int)((v34 - _InterlockedExchange64((volatile __int64 *)&v28[21], (__int64)v28[21].Linkage.Flink))
                        / 0x3E8) < HIDWORD(v28[20].Linkage.Blink) / v35
        || (WfpReleaseFastReadLock(&remoteEndpointTableLock, &LockState),
            WfpAcquireFastWriteLock(&remoteEndpointTableLock, &LockState),
            v69 = 0,
            v57 = dword_1C018F278[currentLruLevel],
            (unsigned int)((v34 - _InterlockedExchange64((volatile __int64 *)&v28[21], (__int64)v28[21].Linkage.Flink))
                         / 0x3E8) < HIDWORD(v28[20].Linkage.Blink) / v57) )
      {
LABEL_30:
        v36 = *((_BYTE *)p_Blink + 4);
        do
        {
          v38 = *p_Blink & 3 | (4 * ((unsigned __int32)*p_Blink >> 2) - 4);
          if ( v36 && ((4 * ((unsigned __int32)*p_Blink >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v38 |= 2u;
          v37 = *p_Blink;
        }
        while ( v37 != _InterlockedCompareExchange(p_Blink, v38, v37) );
        if ( (v38 & 0xFFFFFFFC) == 0 && (v38 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))p_Blink + 2))(*((_QWORD *)p_Blink + 1));
        goto LABEL_34;
      }
      v58 = &LruContextLoose;
      if ( (v28[18].Signature & 0x200000000LL) == 0 )
        v58 = &LruContext;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v58, &LockHandle);
      if ( (*p_Blink & 1) != 0 )
      {
        v59 = &v28[19].Linkage.Blink;
        if ( (v28[18].Signature & 0x200000000LL) == 0 )
        {
          WfpLruProcessExpiredEndpoint(v59, &LruContext, WfpAlePreprocessLruEntryDelete, 0LL);
LABEL_111:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_30;
        }
        WfpLruProcessExpiredEndpoint(v59, &LruContextLoose, 0LL, WfpAleDeleteRemoteEndpointLru);
      }
      v28 = 0LL;
      goto LABEL_111;
    }
  }
LABEL_81:
  v28 = 0LL;
LABEL_34:
  WfpLruQueueLruCleanupWorkItemForContext(&LruContext, 1LL);
  WfpLruQueueLruCleanupWorkItemForContext(&LruContextLoose, 1LL);
  if ( !v28 )
    goto LABEL_46;
  v72 = (volatile signed __int32 *)&v28[4].Linkage.Blink;
  v39 = BYTE5(v28[4].Linkage.Blink);
  do
  {
    v40 = *v72;
    if ( (*v72 & 2) != 0 || (v40 & 1) == 0 && ((_BYTE)v39 || (v40 & 0xFFFFFFFC) == 0) )
    {
      v28 = 0LL;
      goto LABEL_46;
    }
  }
  while ( v40 != _InterlockedCompareExchange(v72, *v72 & 3 ^ ((*v72 & 0xFFFFFFFC) + 4), *v72) );
  Blink = (int)v28[1].Linkage.Blink;
  if ( (Blink & 0x100000) == 0 && a7 )
    BYTE6(v28[18].Signature) = 1;
  if ( (Blink & 0x40000000) != 0
    || ((__int64)v28[10].Linkage.Blink & 1) != 0
    || ((__int64)v28[7].Linkage.Flink & 4) != 0
    || (Blink & 0xC000) == 0xC000 )
  {
LABEL_46:
    if ( v69 )
    {
      if ( gWfpPerProContext )
      {
        v42 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v42 == 4 )
          *v42 = 0;
      }
      NdisReleaseRWLock(remoteEndpointTableLock, &LockState);
      goto LABEL_51;
    }
LABEL_114:
    WfpReleaseFastWriteLock(&remoteEndpointTableLock, &LockState);
    goto LABEL_51;
  }
  if ( (Blink & 0x8000) != 0 )
  {
    if ( v69 )
    {
      WfpReleaseFastReadLock(&remoteEndpointTableLock, &LockState);
      goto LABEL_51;
    }
    goto LABEL_114;
  }
  WfpRefreshEntryLru(&v28[19].Linkage.Blink, 0LL, 0LL, v39);
  if ( v69 )
  {
    if ( gWfpPerProContext )
    {
      v44 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v44 == 4 )
        **v44 = 0;
    }
    NdisReleaseRWLock(remoteEndpointTableLock, &LockState);
  }
  else
  {
    WfpReleaseFastWriteLock(&remoteEndpointTableLock, &LockState);
  }
  if ( a1[6] != 6 || (v66 = a1[8], (v66 & 0x10) != 0) )
  {
    p_Signature = &v28[13].Signature;
  }
  else
  {
    if ( (v66 & 0x1000) == 0 )
    {
      RtlAcquireWriteLock(a1, &v79);
      _m_prefetchw(a1 + 8);
      v67 = a1[8];
      do
      {
        v68 = v67;
        v67 = _InterlockedCompareExchange(a1 + 8, v67 | 0x1000, v67);
      }
      while ( v68 != v67 );
      if ( (v67 & 0x1000) == 0 )
        WfpAleInitializeEpochContext(a2, 17, 0, 0, 0, (__int64)(a1 + 82));
      KeReleaseInStackQueuedSpinLock(&v79);
    }
    p_Signature = (ULONG_PTR *)(a1 + 82);
  }
  if ( a7 )
  {
    v53 = 16;
    if ( a2 != 2 )
      v53 = 18;
    if ( !(unsigned int)KfdIsLayerEmpty(v53)
      && (!p_Signature || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v53, p_Signature)) )
    {
      goto LABEL_51;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
    {
      v43 = 0;
      goto LABEL_74;
    }
  }
  else
  {
    v46 = 12;
    if ( a2 != 2 )
      v46 = 14;
    if ( (*(_DWORD *)(a8 + 136) & 0x2000000) == 0
      && !(unsigned int)KfdIsLayerEmpty(v46)
      && (!p_Signature || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v46, p_Signature + 2))
      || !(unsigned int)KfdIsLayerEmpty(78LL)
      || (*(_DWORD *)(a8 + 136) & 0x2000000) != 0 && (a9 & 8) != 0 )
    {
      goto LABEL_51;
    }
  }
  if ( p_Signature
    && (unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)p_Signature + 28), &v75)
    && v75 == *((_DWORD *)p_Signature + 12) )
  {
    v47 = 24;
    if ( a2 != 2 )
      v47 = 26;
    if ( (unsigned int)KfdIsLayerEmpty(v47)
      || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v47, p_Signature + 4) )
    {
      v43 = 1;
      goto LABEL_74;
    }
  }
LABEL_51:
  v43 = 0;
LABEL_74:
  if ( v28 )
  {
    v73 = (volatile signed __int32 *)&v28[4].Linkage.Blink;
    v48 = BYTE4(v28[4].Linkage.Blink);
    do
    {
      v50 = *v73 & 3 | (4 * ((unsigned __int32)*v73 >> 2) - 4);
      if ( v48 && ((4 * ((unsigned __int32)*v73 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v50 |= 2u;
      v49 = *v73;
    }
    while ( v49 != _InterlockedCompareExchange(v73, v50, v49) );
    if ( (v50 & 0xFFFFFFFC) == 0 && (v50 & 3) != 1 )
      ((void (__fastcall *)(ULONG_PTR))v28[5].Linkage.Flink)(v28[4].Signature);
  }
  return v43;
}
