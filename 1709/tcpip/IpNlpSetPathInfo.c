/*
 * XREFs of IpNlpSetPathInfo @ 0x1C0034120
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C0168DFC (IppAddBandwidthListenerUnderLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C016B9C8 (IppRemoveBandwidthListenerUnderLock.c)
 *     WPP_SF_IIDD @ 0x1C016D534 (WPP_SF_IIDD.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 */

__int64 __fastcall IpNlpSetPathInfo(unsigned int *a1)
{
  __int64 v1; // rbx
  int v2; // r13d
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  KIRQL v7; // al
  __int64 v8; // r9
  char v9; // si
  KIRQL v10; // r15
  char v11; // r11
  unsigned __int64 v12; // r10
  __int64 v13; // rdx
  unsigned __int64 v14; // r8
  __int64 v15; // rsi
  unsigned __int64 v16; // r12
  __int64 v17; // r14
  KIRQL v18; // al
  __int64 v19; // r9
  KIRQL v20; // r15
  char v21; // si
  char v22; // r11
  unsigned __int64 v23; // r10
  __int64 v24; // rdx
  unsigned __int64 v25; // r8
  int v26; // eax
  char v27; // r13
  __int64 v28; // rsi
  unsigned __int64 v29; // r12
  __int64 v30; // r14
  unsigned int v31; // r14d
  KIRQL v32; // al
  int v33; // ecx
  KIRQL v34; // r8
  int v35; // ecx
  int v36; // r14d
  unsigned int v37; // edx
  int v38; // eax
  int v39; // ecx
  unsigned int v40; // r15d
  unsigned int v41; // r12d
  _DWORD *v42; // rax
  PVOID PoolWithTag; // rax
  _DWORD *v44; // rax
  PVOID v45; // rax
  int v46; // r14d
  _DWORD *v47; // rax
  bool v48; // zf
  _DWORD *v49; // rax
  int v50; // edx
  _DWORD *v51; // rcx
  _DWORD *v52; // rax
  unsigned int v53; // ecx
  _DWORD *v54; // rcx
  void *v55; // rcx
  _DWORD *v56; // rax
  unsigned int v57; // ecx
  _DWORD *v58; // rcx
  void *v59; // rcx
  PVOID v60; // rsi
  char v61; // r14
  void *v62; // rcx
  void *v63; // rdi
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+40h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+70h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+88h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+A0h] [rbp-9h] BYREF
  KIRQL NewIrql; // [rsp+110h] [rbp+67h]
  KIRQL NewIrqla; // [rsp+110h] [rbp+67h]
  unsigned int v71; // [rsp+118h] [rbp+6Fh]
  __int64 v72; // [rsp+128h] [rbp+7Fh]

  v1 = *(_QWORD *)a1;
  v2 = 0;
  v71 = 0;
  v72 = **(_QWORD **)(**(_QWORD **)a1 + 8LL);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( (a1[4] & 1) != 0 )
  {
    v31 = a1[5];
    v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 160));
    v33 = *(_DWORD *)(v1 + 176);
    v34 = v32;
    if ( (unsigned int)(v5 - v33) <= 0x3C && v33 )
    {
      v35 = *(_DWORD *)(v1 + 168);
      v36 = v31 - v35;
      v37 = *(_DWORD *)(v1 + 172);
      v38 = v35 + (v36 >> 3);
      v39 = -v36;
      *(_DWORD *)(v1 + 168) = v38;
      if ( v36 >= 0 )
        v39 = v36;
      *(_DWORD *)(v1 + 172) = v37 + (v39 >> 2) - (v37 >> 2);
    }
    else
    {
      *(_DWORD *)(v1 + 168) = v31;
      *(_DWORD *)(v1 + 172) = v31 >> 1;
    }
    if ( !(_DWORD)v5 )
      LODWORD(v5) = 1;
    *(_DWORD *)(v1 + 176) = v5;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 160), v34);
  }
  if ( (a1[4] & 0x20) != 0 )
  {
    v40 = a1[18];
    v41 = a1[19];
    if ( __PAIR64__(v41, v40) == -1LL )
    {
      v46 = 0;
      goto LABEL_63;
    }
    NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
    if ( v40 == 1 )
    {
      v42 = *(_DWORD **)(v1 + 192);
      if ( v42 )
      {
        ++*v42;
      }
      else
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 192) = PoolWithTag;
        if ( !PoolWithTag )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), NewIrqla);
          v46 = -1073741801;
          goto LABEL_63;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 136));
        *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        memset(*(void **)(v1 + 192), 0, 0x28uLL);
        **(_DWORD **)(v1 + 192) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 28));
      }
    }
    else if ( !v40 )
    {
      v47 = *(_DWORD **)(v1 + 192);
      if ( v47 )
      {
        v48 = (*v47)-- == 1;
        if ( v48 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 192), 0);
          *(_QWORD *)(v1 + 192) = 0LL;
          *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v1 + 136) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 136), 0xFFFFFFFF) == 1 )
          {
            v52 = *(_DWORD **)(v1 + 216);
            if ( v52 )
            {
              v53 = *(_DWORD *)(v1 + 208);
              if ( v53 )
              {
                if ( !*(_BYTE *)(v1 + 128) && !v52[29] && v53 > v52[30] )
                  --v52[33];
                --*(_DWORD *)(*(_QWORD *)(v1 + 216) + 124LL);
              }
              IppDereferenceRoute(*(_QWORD *)(v1 + 216));
              *(_QWORD *)(v1 + 216) = 0LL;
            }
            v54 = *(_DWORD **)(v1 + 224);
            if ( v54 )
            {
              if ( *v54 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v54);
              }
              else if ( *v54 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v54);
              }
              *(_QWORD *)(v1 + 224) = 0LL;
            }
            if ( *(_QWORD *)v1 )
              IppDereferenceLocalAddress(*(_QWORD *)v1);
            v55 = *(void **)(v1 + 232);
            if ( v55 )
              ExFreePoolWithTag(v55, 0x676E7049u);
            FsbFree(v1);
          }
        }
      }
    }
    if ( v41 != 1 )
    {
      v46 = 0;
      if ( !v41 )
      {
        v49 = *(_DWORD **)(v1 + 200);
        if ( v49 )
        {
          v48 = (*v49)-- == 1;
          if ( v48 )
          {
            ExFreePoolWithTag(*(PVOID *)(v1 + 200), 0);
            *(_QWORD *)(v1 + 200) = 0LL;
            *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( !*(_DWORD *)(v1 + 136) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 136), 0xFFFFFFFF) == 1 )
            {
              v56 = *(_DWORD **)(v1 + 216);
              if ( v56 )
              {
                v57 = *(_DWORD *)(v1 + 208);
                if ( v57 )
                {
                  if ( !*(_BYTE *)(v1 + 128) && !v56[29] && v57 > v56[30] )
                    --v56[33];
                  --*(_DWORD *)(*(_QWORD *)(v1 + 216) + 124LL);
                }
                IppDereferenceRoute(*(_QWORD *)(v1 + 216));
                *(_QWORD *)(v1 + 216) = 0LL;
              }
              v58 = *(_DWORD **)(v1 + 224);
              if ( v58 )
              {
                if ( *v58 == 1634496585 )
                {
                  IppDereferenceLocalAddress((__int64)v58);
                }
                else if ( *v58 == 1701736521 )
                {
                  IppDereferenceNeighbor((__int64)v58);
                }
                *(_QWORD *)(v1 + 224) = 0LL;
              }
              if ( *(_QWORD *)v1 )
                IppDereferenceLocalAddress(*(_QWORD *)v1);
              v59 = *(void **)(v1 + 232);
              if ( v59 )
                ExFreePoolWithTag(v59, 0x676E7049u);
              FsbFree(v1);
            }
          }
        }
      }
      goto LABEL_62;
    }
    v44 = *(_DWORD **)(v1 + 200);
    if ( v44 )
    {
      ++*v44;
    }
    else
    {
      v45 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
      *(_QWORD *)(v1 + 200) = v45;
      if ( !v45 )
      {
        v46 = -1073741801;
        if ( v40 == 1 )
        {
          IppRemoveBandwidthListenerUnderLock(v1, v1 + 192);
        }
        else if ( !v40 )
        {
          IppAddBandwidthListenerUnderLock(v1, v1 + 192);
        }
        goto LABEL_62;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 136));
      *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      memset(*(void **)(v1 + 200), 0, 0x28uLL);
      **(_DWORD **)(v1 + 200) = 1;
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 28));
    }
    v46 = 0;
LABEL_62:
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), NewIrqla);
LABEL_63:
    a1[20] = v46;
  }
  if ( (a1[4] & 2) != 0 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
    v8 = *(_QWORD *)(v1 + 192);
    v9 = 0;
    v10 = v7;
    if ( v8 )
    {
      if ( *((_QWORD *)a1 + 3) == 1LL )
      {
        *(_BYTE *)(v8 + 32) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_649715ef1ca5307c3f6f9a89e8b75722_Traceguids,
            *(_QWORD *)(v8 + 8));
        }
      }
      else
      {
        v11 = *((_BYTE *)a1 + 40);
        v12 = *((_QWORD *)a1 + 3);
        v13 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v14 = (v13 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v13) >> 1)) >> 8;
        LOBYTE(v13) = (unsigned int)(v14 - *(_DWORD *)(v8 + 4)) > 4;
        *(_QWORD *)(v8 + 16) += (__int64)(*((_QWORD *)a1 + 4) - *(_QWORD *)(v8 + 16)) >> 3;
        if ( (_BYTE)v13 || *(_QWORD *)(v8 + 8) <= v12 )
        {
          *(_QWORD *)(v8 + 8) = v12;
          v9 = 1;
          *(_BYTE *)(v8 + 24) = v11;
        }
        if ( v9 )
        {
          *(_BYTE *)(v8 + 32) = 0;
          *(_DWORD *)(v8 + 4) = v14;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v14,
              *(_QWORD *)(v8 + 8),
              *(_QWORD *)(v8 + 16),
              *(_BYTE *)(v8 + 24) != 0,
              1);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_IIDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            *(_BYTE *)(v8 + 32) == 0,
            *(_QWORD *)(v8 + 8),
            *(_QWORD *)(v8 + 16),
            *(_BYTE *)(v8 + 24) != 0,
            *(_BYTE *)(v8 + 32) == 0);
        }
      }
    }
    else
    {
      v2 = -1073741637;
    }
    v71 = v2;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_649715ef1ca5307c3f6f9a89e8b75722_Traceguids, v1);
    }
    if ( v9 && !IppIsServerSKU )
    {
      v15 = *((_QWORD *)a1 + 4);
      v16 = *((_QWORD *)a1 + 3);
      NewIrql = *((_BYTE *)a1 + 40);
      v17 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v17 + 384), &LockHandle);
      while ( *(_DWORD *)(v17 + 392) )
        ;
      *(_QWORD *)(v17 + 952) += (v15 - *(_QWORD *)(v17 + 952)) >> 3;
      if ( *(_QWORD *)(v17 + 944) <= v16 )
      {
        *(_BYTE *)(v17 + 960) = NewIrql;
        *(_QWORD *)(v17 + 944) = v16;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( (a1[4] & 4) != 0 )
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
    v19 = *(_QWORD *)(v1 + 200);
    v20 = v18;
    v21 = 0;
    if ( v19 )
    {
      if ( *((_QWORD *)a1 + 6) == 1LL )
      {
        *(_BYTE *)(v19 + 32) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_649715ef1ca5307c3f6f9a89e8b75722_Traceguids,
            *(_QWORD *)(v19 + 8));
        }
      }
      else
      {
        v22 = *((_BYTE *)a1 + 64);
        v23 = *((_QWORD *)a1 + 6);
        v24 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v25 = (v24 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v24) >> 1)) >> 8;
        LOBYTE(v24) = (unsigned int)(v25 - *(_DWORD *)(v19 + 4)) > 4;
        *(_QWORD *)(v19 + 16) += (__int64)(*((_QWORD *)a1 + 7) - *(_QWORD *)(v19 + 16)) >> 3;
        if ( (_BYTE)v24 || *(_QWORD *)(v19 + 8) <= v23 )
        {
          *(_QWORD *)(v19 + 8) = v23;
          v21 = 1;
          *(_BYTE *)(v19 + 24) = v22;
        }
        if ( v21 )
        {
          *(_BYTE *)(v19 + 32) = 0;
          *(_DWORD *)(v19 + 4) = v25;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v25,
              *(_QWORD *)(v19 + 8),
              *(_QWORD *)(v19 + 16),
              *(_BYTE *)(v19 + 24) != 0,
              1);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_IIDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            *(_BYTE *)(v19 + 32) == 0,
            *(_QWORD *)(v19 + 8),
            *(_QWORD *)(v19 + 16),
            *(_BYTE *)(v19 + 24) != 0,
            *(_BYTE *)(v19 + 32) == 0);
        }
      }
      v26 = 0;
    }
    else
    {
      v26 = -1073741637;
    }
    if ( v2 >= 0 )
      v2 = v26;
    v71 = v2;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v20);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_649715ef1ca5307c3f6f9a89e8b75722_Traceguids, v1);
    }
    if ( v21 && !IppIsServerSKU )
    {
      v27 = *((_BYTE *)a1 + 64);
      v28 = *((_QWORD *)a1 + 7);
      v29 = *((_QWORD *)a1 + 6);
      v30 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v30 + 384), &v66);
      while ( *(_DWORD *)(v30 + 392) )
        ;
      *(_QWORD *)(v30 + 928) += (v28 - *(_QWORD *)(v30 + 928)) >> 3;
      if ( *(_QWORD *)(v30 + 920) <= v29 )
      {
        *(_QWORD *)(v30 + 920) = v29;
        *(_BYTE *)(v30 + 936) = v27;
      }
      KeReleaseInStackQueuedSpinLock(&v66);
    }
  }
  if ( (a1[4] & 8) != 0 )
  {
    RtlAcquireScalableWriteLock(v72 + 768, &v67);
    if ( *((_QWORD *)a1 + 1) == *(_QWORD *)(v1 + 224) )
      *(_BYTE *)(v1 + 40) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&v67);
  }
  if ( (a1[4] & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v72 + 768), &v68);
    v50 = 0;
    if ( *(int *)(v72 + 776) >= 0 )
    {
      v51 = (_DWORD *)(v72 + 832);
      do
      {
        while ( *v51 )
          ;
        ++v50;
        v51 += 16;
      }
      while ( v50 <= *(_DWORD *)(v72 + 776) );
    }
    if ( *((_QWORD *)a1 + 1) == *(_QWORD *)(v1 + 224) )
      *(_BYTE *)(v1 + 40) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&v68);
  }
  if ( (a1[4] & 0x40) == 0 || *((_BYTE *)a1 + 97) != 1 )
    return v71;
  if ( !*((_QWORD *)a1 + 11) )
  {
    v63 = 0LL;
    if ( !*(_QWORD *)(v1 + 232) )
      return v71;
    RtlAcquireScalableWriteLock(v72 + 768, &v64);
    if ( *(_QWORD *)(v1 + 232) )
    {
      v63 = *(void **)(v1 + 232);
      *(_QWORD *)(v1 + 232) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&v64);
    if ( !v63 )
      return v71;
    v62 = v63;
    goto LABEL_188;
  }
  v60 = 0LL;
  v61 = 0;
  if ( *(_QWORD *)(v1 + 232)
    || (v60 = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u)) != 0LL )
  {
    RtlAcquireScalableWriteLock(v72 + 768, &v64);
    if ( *(_QWORD *)(v1 + 232) )
      goto LABEL_178;
    if ( v60 || (v60 = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u)) != 0LL )
    {
      *(_QWORD *)(v1 + 232) = v60;
      v61 = 1;
LABEL_178:
      memmove(*(void **)(v1 + 232), *((const void **)a1 + 11), *((unsigned __int8 *)a1 + 96));
      KeReleaseInStackQueuedSpinLock(&v64);
      if ( v61 || !v60 )
        return v71;
      v62 = v60;
LABEL_188:
      ExFreePoolWithTag(v62, 0x676E7049u);
      return v71;
    }
    KeReleaseInStackQueuedSpinLock(&v64);
  }
  return 3221225495LL;
}
