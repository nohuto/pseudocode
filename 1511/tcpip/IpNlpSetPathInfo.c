/*
 * XREFs of IpNlpSetPathInfo @ 0x1C0057130
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C00B4854 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C00B4898 (IppAddBandwidthListenerUnderLock.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     IppCleanupPathPrimitive @ 0x1C0154EFC (IppCleanupPathPrimitive.c)
 *     WPP_SF_IIDD @ 0x1C0156FB8 (WPP_SF_IIDD.c)
 */

__int64 __fastcall IpNlpSetPathInfo(unsigned int *a1)
{
  __int64 v1; // rsi
  int v3; // r15d
  int v4; // r14d
  __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  unsigned int v7; // ebp
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // r13
  int v11; // ecx
  int v12; // ebp
  int v13; // ebp
  int v14; // edi
  KIRQL v16; // al
  __int64 v17; // r9
  char v18; // bp
  KIRQL v19; // r13
  __int64 v20; // rbp
  __int64 v21; // r13
  KIRQL v22; // al
  __int64 v23; // r9
  char v24; // bp
  KIRQL v25; // r13
  __int64 v26; // rdx
  unsigned __int64 v27; // r8
  char v28; // r11
  unsigned __int64 v29; // r10
  __int64 v30; // rdi
  unsigned __int64 v31; // r12
  __int64 v32; // rbp
  unsigned int v33; // r12d
  unsigned int v34; // r13d
  int v35; // edi
  _DWORD *v36; // rax
  _DWORD *v37; // rax
  __int64 v38; // rdx
  unsigned __int64 v39; // r8
  char v40; // r11
  unsigned __int64 v41; // r10
  _DWORD *v42; // rax
  bool v43; // zf
  __int64 v44; // rdx
  _DWORD *v45; // rax
  __int64 v46; // rdx
  _DWORD *v47; // rcx
  PVOID v48; // rax
  PVOID v49; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v51; // rdx
  __int64 *v52; // rcx
  __int64 v53; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+70h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v57; // [rsp+88h] [rbp-50h] BYREF
  char v58; // [rsp+E0h] [rbp+8h]
  char v59; // [rsp+E0h] [rbp+8h]
  KIRQL v60; // [rsp+E0h] [rbp+8h]
  unsigned __int64 v61; // [rsp+E8h] [rbp+10h]
  __int64 v62; // [rsp+F0h] [rbp+18h]

  v1 = *(_QWORD *)a1;
  v3 = 0;
  v4 = 0;
  v62 = **(_QWORD **)(**(_QWORD **)a1 + 8LL);
  v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v6 = (v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1)) >> 8;
  if ( (a1[4] & 1) != 0 )
  {
    v7 = a1[5];
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 168));
    v9 = *(_DWORD *)(v1 + 184);
    v10 = v8;
    if ( (unsigned int)(v6 - v9) <= 0x3C && v9 )
    {
      v11 = *(_DWORD *)(v1 + 176);
      v12 = v7 - v11;
      *(_DWORD *)(v1 + 176) = v11 + (v12 >> 3);
      if ( v12 < 0 )
        v12 = -v12;
      v13 = *(_DWORD *)(v1 + 180) + (v12 >> 2) - (*(_DWORD *)(v1 + 180) >> 2);
    }
    else
    {
      *(_DWORD *)(v1 + 176) = v7;
      v13 = v7 >> 1;
    }
    *(_DWORD *)(v1 + 180) = v13;
    *(_DWORD *)(v1 + 184) = v6;
    if ( !(_DWORD)v6 )
      *(_DWORD *)(v1 + 184) = 1;
    *(_BYTE *)(v1 + 41) |= 8u;
    _InterlockedIncrement(&IppPathRttLocalityUpdateCount);
    if ( (unsigned int)IppPathRttLocalityUpdateCount >= 0x2710
      || (unsigned int)(v6 - IppPathRttLocalityUpdatedTick) > 0x2A300 )
    {
      if ( dword_1C01BADE0 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x676E7049u);
        v51 = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          PoolWithTag[2] = 0LL;
          v52 = *(__int64 **)(*(_QWORD *)v1 + 8LL);
          v53 = *v52;
          v51[2] = *v52;
          v51[1] = IppUpdateLocalityRttWorker;
          _InterlockedIncrement((volatile signed __int32 *)(v53 + 16));
          _InterlockedExchange(&IppPathRttLocalityUpdateCount, 0);
          _InterlockedExchange(&IppPathRttLocalityUpdatedTick, v6);
          NetioInsertWorkQueue(v52 + 30, v51);
        }
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 168), v10);
  }
  if ( (a1[4] & 0x20) != 0 )
  {
    v33 = a1[18];
    v34 = a1[19];
    v35 = 0;
    if ( __PAIR64__(v34, v33) == -1LL )
      goto LABEL_60;
    v60 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 192));
    if ( v33 == 1 )
    {
      v36 = *(_DWORD **)(v1 + 200);
      if ( v36 )
      {
        ++*v36;
      }
      else
      {
        v48 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 200) = v48;
        if ( !v48 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 192), v60);
          v35 = -1073741801;
          goto LABEL_60;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 144));
        *(_DWORD *)(v1 + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        memset(*(void **)(v1 + 200), 0, 0x28uLL);
        **(_DWORD **)(v1 + 200) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 28));
      }
    }
    else if ( !v33 )
    {
      v42 = *(_DWORD **)(v1 + 200);
      if ( v42 )
      {
        v43 = (*v42)-- == 1;
        if ( v43 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 200), 0);
          *(_QWORD *)(v1 + 200) = 0LL;
          v44 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          *(_DWORD *)(v1 + 148) = (v44 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v44) >> 1)) >> 8;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 144), 0xFFFFFFFF) == 1 )
            IppCleanupPathPrimitive(v1);
        }
      }
    }
    if ( v34 == 1 )
    {
      v37 = *(_DWORD **)(v1 + 208);
      if ( v37 )
      {
        ++*v37;
      }
      else
      {
        v49 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 208) = v49;
        if ( !v49 )
        {
          v35 = -1073741801;
          if ( v33 == 1 )
          {
            IppRemoveBandwidthListenerUnderLock(v1, v1 + 200);
          }
          else if ( !v33 )
          {
            IppAddBandwidthListenerUnderLock(v1, v1 + 200);
          }
          goto LABEL_59;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 144));
        *(_DWORD *)(v1 + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        memset(*(void **)(v1 + 208), 0, 0x28uLL);
        **(_DWORD **)(v1 + 208) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 28));
      }
    }
    else
    {
      if ( v34 )
        goto LABEL_59;
      v45 = *(_DWORD **)(v1 + 208);
      if ( v45 )
      {
        v43 = (*v45)-- == 1;
        if ( v43 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 208), 0);
          *(_QWORD *)(v1 + 208) = 0LL;
          v46 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          *(_DWORD *)(v1 + 148) = (v46 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v46) >> 1)) >> 8;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 144), 0xFFFFFFFF) == 1 )
            IppCleanupPathPrimitive(v1);
        }
      }
    }
    v35 = 0;
LABEL_59:
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 192), v60);
LABEL_60:
    a1[20] = v35;
  }
  v14 = -1073741637;
  if ( (a1[4] & 2) != 0 )
  {
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 192));
    v17 = *(_QWORD *)(v1 + 200);
    v18 = 0;
    v19 = v16;
    if ( v17 )
    {
      if ( *((_QWORD *)a1 + 3) == 1LL )
      {
        *(_BYTE *)(v17 + 32) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_c1a4435cf47ef4955a1d6d3eafdb051c_Traceguids,
            *(_QWORD *)(v17 + 8));
        }
      }
      else
      {
        v38 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v39 = (v38 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v38) >> 1)) >> 8;
        LOBYTE(v38) = (unsigned int)(v39 - *(_DWORD *)(v17 + 4)) > 4;
        v40 = *((_BYTE *)a1 + 40);
        v41 = *((_QWORD *)a1 + 3);
        *(_QWORD *)(v17 + 16) += (__int64)(*((_QWORD *)a1 + 4) - *(_QWORD *)(v17 + 16)) >> 3;
        if ( (_BYTE)v38 || *(_QWORD *)(v17 + 8) <= v41 )
        {
          *(_QWORD *)(v17 + 8) = v41;
          v18 = 1;
          *(_BYTE *)(v17 + 24) = v40;
        }
        else
        {
          v18 = 0;
        }
        if ( v18 )
        {
          *(_BYTE *)(v17 + 32) = 0;
          *(_DWORD *)(v17 + 4) = v39;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v39,
              *(_QWORD *)(v17 + 8),
              *(_QWORD *)(v17 + 16),
              *(_BYTE *)(v17 + 24) != 0,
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
            *(_BYTE *)(v17 + 32) == 0,
            *(_QWORD *)(v17 + 8),
            *(_QWORD *)(v17 + 16),
            *(_BYTE *)(v17 + 24) != 0,
            *(_BYTE *)(v17 + 32) == 0);
        }
      }
    }
    else
    {
      v4 = -1073741637;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 192), v19);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_c1a4435cf47ef4955a1d6d3eafdb051c_Traceguids, v1);
    }
    if ( v18 && !IppIsServerSKU )
    {
      v20 = *((_QWORD *)a1 + 4);
      v58 = *((_BYTE *)a1 + 40);
      v61 = *((_QWORD *)a1 + 3);
      v21 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v21 + 376), &LockHandle);
      while ( *(_DWORD *)(v21 + 384) )
        ;
      *(_QWORD *)(v21 + 944) += (v20 - *(_QWORD *)(v21 + 944)) >> 3;
      if ( *(_QWORD *)(v21 + 936) <= v61 )
      {
        *(_QWORD *)(v21 + 936) = v61;
        *(_BYTE *)(v21 + 952) = v58;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( (a1[4] & 4) != 0 )
  {
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 192));
    v23 = *(_QWORD *)(v1 + 208);
    v24 = 0;
    v25 = v22;
    if ( v23 )
    {
      if ( *((_QWORD *)a1 + 6) == 1LL )
      {
        *(_BYTE *)(v23 + 32) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_c1a4435cf47ef4955a1d6d3eafdb051c_Traceguids,
            *(_QWORD *)(v23 + 8));
        }
      }
      else
      {
        v26 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v27 = (v26 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v26) >> 1)) >> 8;
        LOBYTE(v26) = (unsigned int)(v27 - *(_DWORD *)(v23 + 4)) > 4;
        v28 = *((_BYTE *)a1 + 64);
        v29 = *((_QWORD *)a1 + 6);
        *(_QWORD *)(v23 + 16) += (__int64)(*((_QWORD *)a1 + 7) - *(_QWORD *)(v23 + 16)) >> 3;
        if ( (_BYTE)v26 || *(_QWORD *)(v23 + 8) <= v29 )
        {
          *(_QWORD *)(v23 + 8) = v29;
          v24 = 1;
          *(_BYTE *)(v23 + 24) = v28;
        }
        else
        {
          v24 = 0;
        }
        if ( v24 )
        {
          *(_BYTE *)(v23 + 32) = 0;
          *(_DWORD *)(v23 + 4) = v27;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v27,
              *(_QWORD *)(v23 + 8),
              *(_QWORD *)(v23 + 16),
              *(_BYTE *)(v23 + 24) != 0,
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
            *(_BYTE *)(v23 + 32) == 0,
            *(_QWORD *)(v23 + 8),
            *(_QWORD *)(v23 + 16),
            *(_BYTE *)(v23 + 24) != 0,
            *(_BYTE *)(v23 + 32) == 0);
        }
      }
      v14 = 0;
    }
    if ( v4 >= 0 )
      v4 = v14;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 192), v25);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_c1a4435cf47ef4955a1d6d3eafdb051c_Traceguids, v1);
    }
    if ( v24 && !IppIsServerSKU )
    {
      v30 = *((_QWORD *)a1 + 7);
      v31 = *((_QWORD *)a1 + 6);
      v59 = *((_BYTE *)a1 + 64);
      v32 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v32 + 376), &v55);
      while ( *(_DWORD *)(v32 + 384) )
        ;
      *(_QWORD *)(v32 + 920) += (v30 - *(_QWORD *)(v32 + 920)) >> 3;
      if ( *(_QWORD *)(v32 + 912) <= v31 )
      {
        *(_BYTE *)(v32 + 928) = v59;
        *(_QWORD *)(v32 + 912) = v31;
      }
      KeReleaseInStackQueuedSpinLock(&v55);
    }
  }
  if ( (a1[4] & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v62 + 768), &v56);
    if ( *(int *)(v62 + 776) >= 0 )
    {
      v47 = (_DWORD *)(v62 + 832);
      do
      {
        while ( *v47 )
          ;
        ++v3;
        v47 += 16;
      }
      while ( v3 <= *(_DWORD *)(v62 + 776) );
    }
    if ( *((_QWORD *)a1 + 1) == *(_QWORD *)(v1 + 232) )
      *(_BYTE *)(v1 + 40) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&v56);
  }
  if ( (a1[4] & 0x10) != 0 )
  {
    RtlAcquireScalableWriteLock(v62 + 768, &v57);
    if ( *((_QWORD *)a1 + 1) == *(_QWORD *)(v1 + 232) )
      *(_BYTE *)(v1 + 41) |= 1u;
    KeReleaseInStackQueuedSpinLock(&v57);
  }
  return (unsigned int)v4;
}
