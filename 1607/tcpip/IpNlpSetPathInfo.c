/*
 * XREFs of IpNlpSetPathInfo @ 0x1C000C110
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C00BC18C (IppRemoveBandwidthListenerUnderLock.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C00BC1D0 (IppAddBandwidthListenerUnderLock.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C015EE20 (IppCleanupPathForReuse.c)
 *     WPP_SF_IIDD @ 0x1C0161EFC (WPP_SF_IIDD.c)
 *     IppLocalitySetTcpFastOpenSafeAndBlocklistConfig @ 0x1C0169C48 (IppLocalitySetTcpFastOpenSafeAndBlocklistConfig.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

__int64 __fastcall IpNlpSetPathInfo(unsigned int *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // r12d
  __int64 v4; // rdx
  unsigned __int64 v5; // r14
  unsigned int v6; // esi
  KIRQL v7; // al
  int v8; // ecx
  KIRQL v9; // r13
  int v10; // ecx
  int v11; // esi
  int v12; // esi
  int v13; // eax
  KIRQL v15; // al
  __int64 v16; // r9
  KIRQL v17; // r15
  char v18; // si
  char v19; // r11
  unsigned __int64 v20; // r10
  __int64 v21; // rdx
  unsigned __int64 v22; // r8
  unsigned int v23; // eax
  unsigned int v24; // r15d
  unsigned int v25; // r13d
  int v26; // r14d
  _DWORD *v27; // rax
  bool v28; // zf
  _DWORD *v29; // rax
  KIRQL v30; // al
  __int64 v31; // r9
  char v32; // si
  KIRQL v33; // r15
  char v34; // r11
  unsigned __int64 v35; // r10
  __int64 v36; // rdx
  unsigned __int64 v37; // r8
  unsigned int v38; // eax
  int v39; // eax
  __int64 v40; // rsi
  unsigned __int64 v41; // r13
  __int64 v42; // r14
  __int64 v43; // rsi
  unsigned __int64 v44; // r13
  __int64 v45; // r14
  int v46; // edx
  _DWORD *v47; // rcx
  _DWORD *v48; // rax
  _DWORD *v49; // rax
  PVOID v50; // rax
  PVOID v51; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v53; // rdx
  __int64 *v54; // rcx
  __int64 v55; // rax
  PVOID v56; // rsi
  char v57; // r14
  void *v58; // rcx
  void *v59; // rdi
  __int64 v60; // r8
  __int128 v61; // xmm0
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+40h] [rbp-69h] BYREF
  __int128 v63; // [rsp+60h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+70h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+A0h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+B8h] [rbp+Fh] BYREF
  KIRQL NewIrql; // [rsp+110h] [rbp+67h]
  KIRQL NewIrqla; // [rsp+110h] [rbp+67h]
  KIRQL NewIrqlb; // [rsp+110h] [rbp+67h]
  __int64 v71; // [rsp+120h] [rbp+77h]

  v1 = *(_QWORD *)a1;
  v2 = 0;
  v71 = **(_QWORD **)(**(_QWORD **)a1 + 8LL);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( (a1[4] & 1) != 0 )
  {
    v6 = a1[5];
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 160));
    v8 = *(_DWORD *)(v1 + 176);
    v9 = v7;
    if ( (unsigned int)(v5 - v8) <= 0x3C && v8 )
    {
      v10 = *(_DWORD *)(v1 + 168);
      v11 = v6 - v10;
      *(_DWORD *)(v1 + 168) = v10 + (v11 >> 3);
      if ( v11 < 0 )
        v11 = -v11;
      v12 = *(_DWORD *)(v1 + 172) + (v11 >> 2) - (*(_DWORD *)(v1 + 172) >> 2);
    }
    else
    {
      *(_DWORD *)(v1 + 168) = v6;
      v12 = v6 >> 1;
    }
    *(_DWORD *)(v1 + 172) = v12;
    v13 = v5;
    if ( !(_DWORD)v5 )
      v13 = 1;
    *(_BYTE *)(v1 + 41) |= 8u;
    *(_DWORD *)(v1 + 176) = v13;
    _InterlockedAdd(&IppPathRttLocalityUpdateCount, 1u);
    if ( (unsigned int)IppPathRttLocalityUpdateCount >= 0x2710
      || (unsigned int)(v5 - IppPathRttLocalityUpdatedTick) > 0x2A300 )
    {
      if ( dword_1C01CC020 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x676E7049u);
        v53 = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          PoolWithTag[2] = 0LL;
          v54 = *(__int64 **)(*(_QWORD *)v1 + 8LL);
          v55 = *v54;
          v53[2] = *v54;
          v53[1] = IppUpdateLocalityRttWorker;
          _InterlockedAdd((volatile signed __int32 *)(v55 + 32), 1u);
          _InterlockedExchange(&IppPathRttLocalityUpdateCount, 0);
          _InterlockedExchange(&IppPathRttLocalityUpdatedTick, v5);
          NetioInsertWorkQueue(v54 + 30, v53);
        }
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 160), v9);
  }
  if ( (a1[4] & 0x20) != 0 )
  {
    v24 = a1[18];
    v25 = a1[19];
    v26 = 0;
    if ( __PAIR64__(v25, v24) == -1LL )
      goto LABEL_38;
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
    if ( v24 == 1 )
    {
      v48 = *(_DWORD **)(v1 + 192);
      if ( v48 )
      {
        ++*v48;
      }
      else
      {
        v50 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 192) = v50;
        if ( !v50 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), NewIrql);
          v26 = -1073741801;
          goto LABEL_38;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 136));
        *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        memset(*(void **)(v1 + 192), 0, 0x28uLL);
        **(_DWORD **)(v1 + 192) = 1;
        _InterlockedAdd((volatile signed __int32 *)(v1 + 28), 1u);
      }
    }
    else if ( !v24 )
    {
      v27 = *(_DWORD **)(v1 + 192);
      if ( v27 )
      {
        v28 = (*v27)-- == 1;
        if ( v28 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 192), 0);
          *(_QWORD *)(v1 + 192) = 0LL;
          *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v1 + 136) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 136), 0xFFFFFFFF) == 1 )
          {
            IppCleanupPathForReuse(v1);
            FsbFree(v1);
          }
        }
      }
    }
    if ( v25 == 1 )
    {
      v49 = *(_DWORD **)(v1 + 200);
      if ( v49 )
      {
        ++*v49;
      }
      else
      {
        v51 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 200) = v51;
        if ( !v51 )
        {
          v26 = -1073741801;
          if ( v24 == 1 )
          {
            IppRemoveBandwidthListenerUnderLock(v1, v1 + 192);
          }
          else if ( !v24 )
          {
            IppAddBandwidthListenerUnderLock(v1, v1 + 192);
          }
          goto LABEL_37;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 136));
        *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        memset(*(void **)(v1 + 200), 0, 0x28uLL);
        **(_DWORD **)(v1 + 200) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 28));
      }
    }
    else
    {
      if ( v25 )
      {
LABEL_37:
        KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), NewIrql);
LABEL_38:
        a1[20] = v26;
        goto LABEL_13;
      }
      v29 = *(_DWORD **)(v1 + 200);
      if ( v29 )
      {
        v28 = (*v29)-- == 1;
        if ( v28 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 200), 0);
          *(_QWORD *)(v1 + 200) = 0LL;
          *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v1 + 136) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 136), 0xFFFFFFFF) == 1 )
          {
            IppCleanupPathForReuse(v1);
            FsbFree(v1);
          }
        }
      }
    }
    v26 = 0;
    goto LABEL_37;
  }
LABEL_13:
  if ( (a1[4] & 2) != 0 )
  {
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
    v16 = *(_QWORD *)(v1 + 192);
    v17 = v15;
    v18 = 0;
    if ( v16 )
    {
      if ( *((_QWORD *)a1 + 3) == 1LL )
      {
        *(_BYTE *)(v16 + 32) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_e51a97feb34f3539fc1a5ce9d26bb4cc_Traceguids,
            *(_QWORD *)(v16 + 8));
        }
      }
      else
      {
        v19 = *((_BYTE *)a1 + 40);
        v20 = *((_QWORD *)a1 + 3);
        v21 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v22 = (v21 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v21) >> 1)) >> 8;
        v23 = v22 - *(_DWORD *)(v16 + 4);
        *(_QWORD *)(v16 + 16) += (__int64)(*((_QWORD *)a1 + 4) - *(_QWORD *)(v16 + 16)) >> 3;
        if ( v23 > 4 || *(_QWORD *)(v16 + 8) <= v20 )
        {
          *(_QWORD *)(v16 + 8) = v20;
          v18 = 1;
          *(_BYTE *)(v16 + 24) = v19;
        }
        if ( v18 )
        {
          *(_BYTE *)(v16 + 32) = 0;
          *(_DWORD *)(v16 + 4) = v22;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v22,
              *(_QWORD *)(v16 + 8),
              *(_QWORD *)(v16 + 16),
              *(_BYTE *)(v16 + 24) != 0,
              1);
          }
        }
        else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_IIDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            *(_BYTE *)(v16 + 32) == 0,
            *(_QWORD *)(v16 + 8),
            *(_QWORD *)(v16 + 16),
            *(_BYTE *)(v16 + 24) != 0,
            *(_BYTE *)(v16 + 32) == 0);
        }
      }
    }
    else
    {
      v2 = -1073741637;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v17);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_e51a97feb34f3539fc1a5ce9d26bb4cc_Traceguids, v1);
    }
    if ( v18 && !IppIsServerSKU )
    {
      v43 = *((_QWORD *)a1 + 4);
      v44 = *((_QWORD *)a1 + 3);
      NewIrqlb = *((_BYTE *)a1 + 40);
      v45 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v45 + 384), &v64);
      while ( *(_DWORD *)(v45 + 392) )
        ;
      *(_QWORD *)(v45 + 952) += (v43 - *(_QWORD *)(v45 + 952)) >> 3;
      if ( *(_QWORD *)(v45 + 944) <= v44 )
      {
        *(_BYTE *)(v45 + 960) = NewIrqlb;
        *(_QWORD *)(v45 + 944) = v44;
      }
      KeReleaseInStackQueuedSpinLock(&v64);
    }
  }
  if ( (a1[4] & 4) != 0 )
  {
    v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
    v31 = *(_QWORD *)(v1 + 200);
    v32 = 0;
    v33 = v30;
    if ( v31 )
    {
      if ( *((_QWORD *)a1 + 6) == 1LL )
      {
        *(_BYTE *)(v31 + 32) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_e51a97feb34f3539fc1a5ce9d26bb4cc_Traceguids,
            *(_QWORD *)(v31 + 8));
        }
      }
      else
      {
        v34 = *((_BYTE *)a1 + 64);
        v35 = *((_QWORD *)a1 + 6);
        v36 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v37 = (v36 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v36) >> 1)) >> 8;
        v38 = v37 - *(_DWORD *)(v31 + 4);
        *(_QWORD *)(v31 + 16) += (__int64)(*((_QWORD *)a1 + 7) - *(_QWORD *)(v31 + 16)) >> 3;
        if ( v38 > 4 || *(_QWORD *)(v31 + 8) <= v35 )
        {
          *(_QWORD *)(v31 + 8) = v35;
          v32 = 1;
          *(_BYTE *)(v31 + 24) = v34;
        }
        if ( v32 )
        {
          *(_BYTE *)(v31 + 32) = 0;
          *(_DWORD *)(v31 + 4) = v37;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v37,
              *(_QWORD *)(v31 + 8),
              *(_QWORD *)(v31 + 16),
              *(_BYTE *)(v31 + 24) != 0,
              1);
          }
        }
        else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_IIDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            *(_BYTE *)(v31 + 32) == 0,
            *(_QWORD *)(v31 + 8),
            *(_QWORD *)(v31 + 16),
            *(_BYTE *)(v31 + 24) != 0,
            *(_BYTE *)(v31 + 32) == 0);
        }
      }
      v39 = 0;
    }
    else
    {
      v39 = -1073741637;
    }
    if ( (v2 & 0x80000000) == 0 )
      v2 = v39;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v33);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_e51a97feb34f3539fc1a5ce9d26bb4cc_Traceguids, v1);
    }
    if ( v32 && !IppIsServerSKU )
    {
      v40 = *((_QWORD *)a1 + 7);
      v41 = *((_QWORD *)a1 + 6);
      NewIrqla = *((_BYTE *)a1 + 64);
      v42 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v42 + 384), &LockHandle);
      while ( *(_DWORD *)(v42 + 392) )
        ;
      *(_QWORD *)(v42 + 928) += (v40 - *(_QWORD *)(v42 + 928)) >> 3;
      if ( *(_QWORD *)(v42 + 920) <= v41 )
      {
        *(_BYTE *)(v42 + 936) = NewIrqla;
        *(_QWORD *)(v42 + 920) = v41;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( (a1[4] & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v71 + 768), &v66);
    v46 = 0;
    if ( *(int *)(v71 + 776) >= 0 )
    {
      v47 = (_DWORD *)(v71 + 832);
      do
      {
        while ( *v47 )
          ;
        ++v46;
        v47 += 16;
      }
      while ( v46 <= *(_DWORD *)(v71 + 776) );
    }
    if ( *((_QWORD *)a1 + 1) == *(_QWORD *)(v1 + 224) )
      *(_BYTE *)(v1 + 40) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&v66);
  }
  if ( (a1[4] & 0x10) != 0 )
  {
    RtlAcquireScalableWriteLock(v71 + 768, &v67);
    if ( *((_QWORD *)a1 + 1) == *(_QWORD *)(v1 + 224) )
      *(_BYTE *)(v1 + 41) |= 1u;
    KeReleaseInStackQueuedSpinLock(&v67);
  }
  if ( (a1[4] & 0x40) != 0 )
  {
    if ( *((_BYTE *)a1 + 97) != 1 )
    {
      LOBYTE(v4) = *((_BYTE *)a1 + 98);
      if ( (_BYTE)v4 || *((_BYTE *)a1 + 99) )
      {
        v60 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
        v61 = *(_OWORD *)(v60 + 896);
        LOBYTE(v60) = *((_BYTE *)a1 + 99);
        v63 = v61;
        IppLocalitySetTcpFastOpenSafeAndBlocklistConfig(&v63, v4, v60);
      }
      return v2;
    }
    if ( !*((_QWORD *)a1 + 11) )
    {
      v59 = 0LL;
      if ( !*(_QWORD *)(v1 + 232) )
        return v2;
      RtlAcquireScalableWriteLock(v71 + 768, &v62);
      if ( *(_QWORD *)(v1 + 232) )
      {
        v59 = *(void **)(v1 + 232);
        *(_QWORD *)(v1 + 232) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&v62);
      if ( !v59 )
        return v2;
      v58 = v59;
LABEL_153:
      ExFreePoolWithTag(v58, 0x676E7049u);
      return v2;
    }
    v56 = 0LL;
    v57 = 0;
    if ( *(_QWORD *)(v1 + 232)
      || (v56 = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u)) != 0LL )
    {
      RtlAcquireScalableWriteLock(v71 + 768, &v62);
      if ( *(_QWORD *)(v1 + 232) )
        goto LABEL_143;
      if ( v56 || (v56 = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u)) != 0LL )
      {
        *(_QWORD *)(v1 + 232) = v56;
        v57 = 1;
LABEL_143:
        memmove(*(void **)(v1 + 232), *((const void **)a1 + 11), *((unsigned __int8 *)a1 + 96));
        KeReleaseInStackQueuedSpinLock(&v62);
        if ( v57 || !v56 )
          return v2;
        v58 = v56;
        goto LABEL_153;
      }
      KeReleaseInStackQueuedSpinLock(&v62);
    }
    return (unsigned int)-1073741801;
  }
  return v2;
}
