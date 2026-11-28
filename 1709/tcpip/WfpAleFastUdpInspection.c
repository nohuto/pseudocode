/*
 * XREFs of WfpAleFastUdpInspection @ 0x1C0041200
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C0040F20 (InetInspectReceiveDatagram.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0080890 (UdpSendMessagesOnPathCreation.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpAleInitializeEpochContext @ 0x1C003E14C (WfpAleInitializeEpochContext.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0041B90 (WfpAlepIsSameEndpoint.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     McTemplateK0qqqq @ 0x1C0139584 (McTemplateK0qqqq.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C018AEE0 (IPsecGetSAForTLShimEpoch.c)
 */

char __fastcall WfpAleFastUdpInspection(
        KSPIN_LOCK *SpinLock,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        char a7,
        char a8,
        volatile signed __int32 *a9,
        char a10)
{
  volatile signed __int32 *v10; // r12
  KSPIN_LOCK v14; // r15
  __int64 v15; // r14
  int v16; // ebx
  __int64 *v17; // rax
  __int16 v18; // di
  __int64 v19; // rcx
  __int64 v20; // rax
  char v21; // r9
  unsigned __int32 v22; // edx
  int v23; // ecx
  KSPIN_LOCK v24; // rbx
  char v25; // r8
  int v26; // eax
  char v27; // cl
  _DWORD *v28; // rsi
  _DWORD *v29; // rsi
  unsigned __int16 v30; // r14
  bool v31; // zf
  unsigned __int16 v32; // di
  char v33; // r9
  signed __int32 v34; // edx
  unsigned __int32 v35; // ecx
  int v37; // ebx
  int v38; // ebx
  int v39; // ebx
  ULONG_PTR v40; // rdi
  int v41; // r14d
  __int64 v42; // rsi
  __int64 v43; // r12
  bool v44; // bl
  char *v45; // rax
  unsigned __int64 v46; // rcx
  __int64 v47; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  KSPIN_LOCK v49; // r11
  char v50; // r10
  unsigned __int32 v51; // edx
  int v52; // ecx
  PNDIS_RW_LOCK_EX *v53; // rdi
  _DWORD **v54; // rax
  int v55; // edi
  _QWORD *v56; // rax
  int v57; // ebx
  KSPIN_LOCK v58; // rcx
  volatile signed __int32 *v59; // r14
  unsigned __int16 v60; // r12
  __int64 v61; // rdx
  unsigned __int16 v62; // ax
  unsigned int v63; // ecx
  int v64; // eax
  int IsLayerEmpty; // eax
  int v66; // eax
  __int64 SAForTLShimEpoch; // rax
  __int64 v68; // r14
  PNDIS_RW_LOCK_EX *v69; // rbx
  unsigned int v70; // r12d
  __int16 v71; // ax
  unsigned int v72; // r14d
  int v73; // r8d
  PDEVICE_OBJECT v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // r9
  int v77; // eax
  int v78; // ecx
  int v79; // ebx
  __int64 v80; // rcx
  int v81; // ebx
  char StateEvent; // r14
  char v83; // si
  char v84; // di
  LONG v85; // eax
  int v86; // eax
  signed __int32 v87; // eax
  signed __int32 v88; // ett
  char v89; // [rsp+40h] [rbp-C0h]
  char v90; // [rsp+41h] [rbp-BFh]
  volatile signed __int32 *v92; // [rsp+48h] [rbp-B8h]
  __int64 v93; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v94; // [rsp+48h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-ACh] BYREF
  volatile signed __int32 *v97; // [rsp+58h] [rbp-A8h]
  int v98; // [rsp+60h] [rbp-A0h] BYREF
  int v99; // [rsp+64h] [rbp-9Ch] BYREF
  int v100; // [rsp+68h] [rbp-98h] BYREF
  struct _LOCK_STATE_EX v101; // [rsp+6Ch] [rbp-94h] BYREF
  PVOID SystemArgument2; // [rsp+70h] [rbp-90h]
  ULONG_PTR v103; // [rsp+78h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v106; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v107; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v108[79]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v109[16]; // [rsp+358h] [rbp+258h] BYREF

  v10 = a9;
  v97 = a9;
  v14 = 0LL;
  v15 = a4;
  memset(v108, 0, sizeof(v108));
  v89 = 0;
  v90 = 0;
  if ( a7 )
  {
    v16 = gIPSecRequireSecurityConnectionCount;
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
                && !v16 )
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
            v66 = KfdIsLayerEmpty(54LL);
            if ( v66
              && (unsigned int)KfdIsLayerEmpty(26LL)
              && (unsigned int)KfdIsLayerEmpty(71LL)
              && (unsigned int)KfdIsLayerEmpty(34LL)
              && (unsigned int)KfdIsLayerEmpty(67LL)
              && !v16 )
            {
              return 1;
            }
          }
        }
      }
    }
    goto LABEL_6;
  }
  v55 = 0;
  if ( *(_DWORD *)(a3 + 24) == 3 )
  {
    v62 = __ROL2__(a5, 8);
    v63 = v62 & 0x1F;
    v64 = ExemptUDPPortRangeMap[(unsigned __int64)v62 >> 5];
    if ( _bittest(&v64, v63) )
      return 1;
  }
  if ( !a9 )
  {
LABEL_80:
    v57 = gIPSecRequireSecurityConnectionCount;
    if ( a2 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(12LL)
        && (unsigned int)KfdIsLayerEmpty(78LL)
        && (unsigned int)KfdIsLayerEmpty(44LL)
        && (unsigned int)KfdIsLayerEmpty(52LL)
        && (unsigned int)KfdIsLayerEmpty(24LL)
        && (unsigned int)KfdIsLayerEmpty(70LL)
        && (v10[34] & 0x400000) == 0
        && !v57 )
      {
        return 1;
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(46LL) )
        {
          v77 = KfdIsLayerEmpty(54LL);
          if ( v77
            && (unsigned int)KfdIsLayerEmpty(26LL)
            && (unsigned int)KfdIsLayerEmpty(71LL)
            && (v10[34] & 0x400000) == 0
            && !v57 )
          {
            return 1;
          }
        }
      }
    }
    if ( (v10[34] & 0x400000) != 0 )
      return 0;
LABEL_6:
    if ( (SpinLock[4] & 0x40004000) != 0 || (SpinLock[31] & 1) != 0 )
      return 0;
    v17 = *(__int64 **)(a3 + 16);
    v18 = a2;
    v108[63] = SpinLock;
    LOWORD(v108[5]) = a2;
    LODWORD(v108[3]) = 17;
    v19 = *v17;
    WORD1(v108[5]) = a5;
    LOBYTE(v108[77]) = a7;
    v20 = *(_QWORD *)(a3 + 8);
    v108[61] = v19;
    BYTE4(v108[62]) = 1;
    v108[60] = *(_QWORD *)(v20 + 16);
    if ( a2 == 2 )
      LODWORD(v108[62]) = 4;
    else
      LODWORD(v108[62]) = 16;
    if ( (*((_DWORD *)SpinLock + 9) & 0x40000) != 0 )
    {
      memset(v109, 0, LODWORD(v108[62]));
      BYTE5(v108[62]) = 2;
      v108[2] = v109;
      WORD2(v108[5]) = 0;
    }
    else
    {
      v108[2] = v15;
      WORD2(v108[5]) = a6;
      BYTE5(v108[62]) = 0;
    }
    if ( a8 )
    {
      if ( SpinLock[92] )
      {
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        while ( *((_DWORD *)SpinLock + 2) )
          ;
        v14 = SpinLock[92];
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( !v14 )
          goto LABEL_50;
        v92 = (volatile signed __int32 *)(v14 + 104);
        v21 = *(_BYTE *)(v14 + 109);
        while ( 1 )
        {
          v22 = *v92;
          if ( (*v92 & 2) != 0 || (v22 & 1) == 0 && (v21 || v22 < 4) )
            break;
          if ( v22 == _InterlockedCompareExchange(v92, v22 + 4, v22) )
            goto LABEL_21;
        }
      }
      v14 = 0LL;
LABEL_21:
      if ( v14 )
      {
        if ( (unsigned __int8)WfpAlepIsSameEndpoint(v14, v108) )
        {
          v23 = *(_DWORD *)(v14 + 32);
          v24 = v14;
          if ( (v23 & 0x40000000) != 0
            || (*(_DWORD *)(v14 + 248) & 1) != 0
            || (*(_DWORD *)(v14 + 168) & 4) != 0
            || (*(_DWORD *)(v14 + 32) & 0xC000) == 0xC000 )
          {
            v25 = 0;
          }
          else
          {
            v25 = 1;
            if ( (v23 & 0x8000) == 0 )
              _InterlockedExchange64((volatile __int64 *)(v14 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          }
LABEL_28:
          v26 = *(_DWORD *)(v24 + 32);
          v27 = a7;
          if ( (v26 & 0x100000) == 0 && a7 )
            *(_BYTE *)(v24 + 502) = 1;
          if ( !v25 || (v26 & 0x8000) != 0 )
            goto LABEL_45;
          if ( *((_DWORD *)SpinLock + 6) != 6 || (v86 = *((_DWORD *)SpinLock + 8), (v86 & 0x10) != 0) )
          {
            v28 = (_DWORD *)v24;
          }
          else
          {
            if ( (v86 & 0x1000) == 0 )
            {
              KeAcquireInStackQueuedSpinLock(SpinLock, &v106);
              while ( *((_DWORD *)SpinLock + 2) )
                ;
              _m_prefetchw(SpinLock + 4);
              v87 = *((_DWORD *)SpinLock + 8);
              do
              {
                v88 = v87;
                v87 = _InterlockedCompareExchange((volatile signed __int32 *)SpinLock + 8, v87 | 0x1000, v87);
              }
              while ( v88 != v87 );
              if ( (v87 & 0x1000) == 0 )
                WfpAleInitializeEpochContext(v18, 17, 0, 0, 0, (__int64)(SpinLock + 41));
              KeReleaseInStackQueuedSpinLock(&v106);
              v27 = a7;
            }
            v28 = SpinLock;
          }
          v29 = v28 + 82;
          if ( v27 )
          {
            if ( v18 == 2 )
              v30 = 16;
            else
              v30 = 18;
            if ( !(unsigned int)KfdIsLayerEmpty(v30)
              && (!v29 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v30, v29))
              || !(unsigned int)KfdIsLayerEmpty(79LL) )
            {
              goto LABEL_45;
            }
          }
          else
          {
            v59 = v97;
            v60 = 14;
            if ( v18 == 2 )
              v60 = 12;
            if ( (v97[34] & 0x2000000) == 0
              && !(unsigned int)KfdIsLayerEmpty(v60)
              && (!v29 || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v60, v29 + 4))
              || !(unsigned int)KfdIsLayerEmpty(78LL)
              || (v59[34] & 0x2000000) != 0 && (a10 & 8) != 0 )
            {
              goto LABEL_45;
            }
          }
          if ( v29 && (unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)v29 + 36), &v98) && v98 == v29[12] )
          {
            v31 = v18 == 2;
            v32 = 26;
            if ( v31 )
              v32 = 24;
            if ( (unsigned int)KfdIsLayerEmpty(v32)
              || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v32, v29 + 8) )
            {
              v89 = 1;
              if ( !v14 )
              {
                if ( a8 )
                {
                  KeAcquireInStackQueuedSpinLock(SpinLock, &v107);
                  while ( *((_DWORD *)SpinLock + 2) )
                    ;
                  v58 = SpinLock[92];
                  if ( v58 )
                  {
                    WfpAleDecrementWaitRef(v58 + 104);
                    SpinLock[92] = 0LL;
                  }
                  SpinLock[92] = v24;
                  KeReleaseInStackQueuedSpinLock(&v107);
                  return v89;
                }
              }
            }
          }
LABEL_45:
          v97 = (volatile signed __int32 *)(v24 + 104);
          v33 = *(_BYTE *)(v24 + 108);
          do
          {
            v35 = *v97 & 3 | (4 * ((unsigned __int32)*v97 >> 2) - 4);
            if ( v33 && v35 < 4 )
              v35 |= 2u;
            v34 = *v97;
          }
          while ( v34 != _InterlockedCompareExchange(v97, v35, v34) );
          if ( v35 < 4 && (v35 & 3) != 1 )
            (*((void (__fastcall **)(_QWORD))v97 + 2))(*((_QWORD *)v97 + 1));
          return v89;
        }
        WfpAleDecrementWaitRef(v14 + 104);
        v14 = 0LL;
      }
    }
LABEL_50:
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v108[2], LODWORD(v108[62]), 0LL);
    v38 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v108[5] + 4, 4LL, 0LL) ^ v37;
    v39 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v108[5] + 2, 2LL, 0LL) ^ v38;
    if ( LODWORD(v108[3]) == 58 )
    {
      if ( LOWORD(v108[5]) == 23
        && (unsigned __int8)(LOBYTE(v108[71]) + 0x80) > 1u
        && (unsigned __int8)(LOBYTE(v108[71]) + 123) > 3u )
      {
        goto LABEL_184;
      }
    }
    else if ( LODWORD(v108[3]) == 1 && LOWORD(v108[5]) == 2 )
    {
      if ( LOBYTE(v108[71]) > 0x12u || (v78 = 419585, !_bittest(&v78, LOBYTE(v108[71]))) )
      {
LABEL_184:
        v79 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v108[71], 1LL, 0LL) ^ v39;
        v39 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v108[71] + 1, 1LL, 0LL) ^ v79;
      }
    }
    v40 = v39 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v108[63], 8LL, 0LL) | 0x80000000;
    v103 = v40;
    v41 = *((_DWORD *)pRemoteEndpointTable + 2);
    v42 = (unsigned int)v40 & v41;
    v43 = v42 << 7;
    v44 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 16 * v42 + 8), &LockState, 0);
    if ( !v44 && gWfpPerProContext )
    {
      v80 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v40 = v103;
      *(_QWORD *)(v80 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v80 = 4;
    }
    v45 = (char *)pRemoteEndpointTable;
    if ( v41 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v45[v43 + 64], &LockState);
        v81 = *((_DWORD *)pRemoteEndpointTable + 2);
        v42 = (unsigned int)v40 & v81;
        v43 = v42 << 7;
        WfpAcquireFastReadLock((char *)pRemoteEndpointTable + 128 * v42 + 64, &LockState);
        v45 = (char *)pRemoteEndpointTable;
      }
      while ( v81 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v46 = (unsigned int)v42;
    v47 = v42 << 7;
    v24 = 0LL;
    SystemArgument2 = (PVOID)v46;
    v93 = v47;
    if ( !v40 )
      v40 = -1LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v45[v47 + 72], v40, &Context);
    if ( NextEntryHashTable )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-24], v108) )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(
                               (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v47 + 72),
                               &Context);
        if ( !NextEntryHashTable )
          goto LABEL_59;
      }
      v24 = v49;
    }
LABEL_59:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v47 + 128))
                      / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (dword_1C01F6F38 & 0x2000) != 0 )
      {
        StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
        v83 = KeReadStateEvent(LowMemoryEvent);
        v84 = KeReadStateEvent(HighNonPagedPoolEvent);
        v85 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v85,
          v84,
          v83,
          StateEvent);
        v47 = v93;
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
    }
    if ( v24 )
    {
      SystemArgument2 = (PVOID)(v24 + 104);
      v94 = (volatile signed __int32 *)(v24 + 104);
      v50 = *(_BYTE *)(v24 + 109);
      while ( 1 )
      {
        v51 = *v94;
        if ( (*v94 & 2) != 0 || (v51 & 1) == 0 && (v50 || v51 < 4) )
          break;
        if ( v51 == _InterlockedCompareExchange(v94, v51 + 4, v51) )
        {
          v52 = *(_DWORD *)(v24 + 32);
          if ( (v52 & 0x40000000) != 0
            || (*(_DWORD *)(v24 + 248) & 1) != 0
            || (*(_DWORD *)(v24 + 168) & 4) != 0
            || (*(_DWORD *)(v24 + 32) & 0xC000) == 0xC000 )
          {
            v90 = 0;
          }
          else
          {
            v90 = 1;
            if ( (v52 & 0x8000) == 0 )
              _InterlockedExchange64((volatile __int64 *)(v24 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          }
          goto LABEL_71;
        }
      }
    }
    else
    {
LABEL_71:
      v53 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v47 + 64);
      if ( gWfpPerProContext )
      {
        v54 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v54 == 4 )
          **v54 = 0;
      }
      NdisReleaseRWLock(*v53, &LockState);
      if ( v24 )
      {
        v25 = v90;
        v18 = a2;
        goto LABEL_28;
      }
    }
    return 0;
  }
  v99 = 0;
  v100 = 0;
  v56 = (_QWORD *)WfpNblInfoGet(a9);
  if ( v56 )
  {
    if ( v56 != MmBadPointer )
    {
      v61 = v56[3];
      if ( v61 )
      {
        SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a9, v61, 0LL);
        v68 = SAForTLShimEpoch;
        if ( SAForTLShimEpoch )
        {
          v69 = (PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984);
          WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v101);
          v70 = *(_DWORD *)(v68 + 996);
          LOWORD(v98) = *(_WORD *)(v68 + 992);
          v71 = *(_WORD *)(v68 + 1000);
          v72 = *(_DWORD *)(v68 + 1004);
          *(_WORD *)&LockState.OldIrql = v71;
          WfpReleaseFastWriteLock(v69, &v101);
          if ( v70 && v72 && (unsigned int)KfdGetLayerCacheEpoch((unsigned __int16)v98, &v99) )
          {
            v73 = v99;
            if ( v70 != v99 )
            {
              v74 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
              {
                goto LABEL_151;
              }
              v75 = 10LL;
              v76 = v70;
LABEL_150:
              WPP_SF_Dd(*((_QWORD *)v74 + 3), v75, &WPP_81f9de07f0833df5f78fe8f2ae7dc87f_Traceguids, v76, v73);
LABEL_151:
              v15 = a4;
              v10 = v97;
              goto LABEL_80;
            }
            if ( (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)&LockState.OldIrql, &v100) )
            {
              v73 = v100;
              if ( v72 != v100 )
              {
                v74 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                {
                  goto LABEL_151;
                }
                v75 = 11LL;
                v76 = v72;
                goto LABEL_150;
              }
              v55 = 1;
            }
          }
          v10 = v97;
        }
        v15 = a4;
      }
    }
  }
  if ( !v55 )
    goto LABEL_80;
  return 1;
}
