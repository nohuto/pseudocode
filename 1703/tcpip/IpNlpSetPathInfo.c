/*
 * XREFs of IpNlpSetPathInfo @ 0x1C0067C50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppLocalityDereferenceGlobal @ 0x1C007806C (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppLocalityShouldUpdateRtt @ 0x1C00BDAD8 (IppLocalityShouldUpdateRtt.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C016097C (IppAddBandwidthListenerUnderLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C016315C (IppRemoveBandwidthListenerUnderLock.c)
 *     WPP_SF_IIDD @ 0x1C01648C4 (WPP_SF_IIDD.c)
 */

__int64 __fastcall IpNlpSetPathInfo(unsigned int *a1)
{
  __int64 v1; // rsi
  PVOID v2; // r13
  int v4; // r12d
  __int64 v5; // rdx
  unsigned __int64 v6; // rbx
  unsigned int v7; // ebp
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // r15
  int v11; // ecx
  int v12; // ebp
  unsigned int v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // ebx
  KIRQL v18; // al
  __int64 v19; // r9
  char v20; // bp
  KIRQL v21; // r15
  __int64 v22; // rdx
  unsigned __int64 v23; // r8
  bool v24; // r10
  char v25; // r11
  unsigned __int64 v26; // rdx
  __int64 v27; // rbx
  unsigned __int64 v28; // r15
  __int64 v29; // rbp
  int v30; // edx
  _DWORD *v31; // rcx
  KIRQL v32; // al
  __int64 v33; // r9
  char v34; // bp
  KIRQL v35; // r15
  char v36; // r11
  unsigned __int64 v37; // r10
  __int64 v38; // rdx
  unsigned __int64 v39; // r8
  unsigned int v40; // eax
  unsigned int v41; // r14d
  unsigned int v42; // r15d
  int v43; // ebp
  _DWORD *v44; // rax
  bool v45; // zf
  _DWORD *v46; // rax
  __int64 v47; // rbp
  __int64 v48; // r14
  _DWORD *v49; // rax
  _DWORD *v50; // rax
  PVOID v51; // rax
  PVOID v52; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v54; // rdx
  __int64 *v55; // rcx
  __int64 v56; // rax
  _DWORD *v57; // rax
  unsigned int v58; // ecx
  _DWORD *v59; // rcx
  void *v60; // rcx
  _DWORD *v61; // rax
  unsigned int v62; // ecx
  _DWORD *v63; // rcx
  void *v64; // rcx
  char v65; // bl
  void *v66; // rcx
  void *v67; // rbx
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+40h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+58h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+88h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+A0h] [rbp-58h] BYREF
  char v73; // [rsp+100h] [rbp+8h]
  KIRQL v74; // [rsp+100h] [rbp+8h]
  char v75; // [rsp+100h] [rbp+8h]
  unsigned __int64 v76; // [rsp+108h] [rbp+10h]
  __int64 v77; // [rsp+110h] [rbp+18h]

  v1 = *(_QWORD *)a1;
  v2 = 0LL;
  v4 = 0;
  v77 = **(_QWORD **)(**(_QWORD **)a1 + 8LL);
  v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v6 = (v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1)) >> 8;
  if ( (a1[4] & 1) != 0 )
  {
    v7 = a1[5];
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 160));
    v9 = *(_DWORD *)(v1 + 176);
    v10 = v8;
    if ( (unsigned int)(v6 - v9) <= 0x3C && v9 )
    {
      v11 = *(_DWORD *)(v1 + 168);
      v12 = v7 - v11;
      v13 = *(_DWORD *)(v1 + 172);
      v14 = v11 + (v12 >> 3);
      v15 = -v12;
      *(_DWORD *)(v1 + 168) = v14;
      if ( v12 >= 0 )
        v15 = v12;
      *(_DWORD *)(v1 + 172) = v13 + (v15 >> 2) - (v13 >> 2);
    }
    else
    {
      *(_DWORD *)(v1 + 168) = v7;
      *(_DWORD *)(v1 + 172) = v7 >> 1;
    }
    *(_DWORD *)(v1 + 176) = v6;
    if ( !(_DWORD)v6 )
      *(_DWORD *)(v1 + 176) = 1;
    if ( dword_1C01E5080 )
    {
      *(_BYTE *)(v1 + 41) |= 8u;
      _InterlockedIncrement(&dword_1C01E59D8);
      if ( (unsigned int)dword_1C01E59D8 >= 0x2710 || (unsigned int)(v6 - dword_1C01E501C) >= 0x2A300 )
      {
        if ( (unsigned __int8)RoReferenceEx(&dword_1C01E5060) )
        {
          KeAcquireSpinLockAtDpcLevel(&qword_1C01E50B8);
          if ( (unsigned __int8)IppLocalityShouldUpdateRtt((unsigned int)v6) && dword_1C01E5080 )
          {
            _InterlockedExchange(&dword_1C01E59D8, 0);
            dword_1C01E501C = v6;
            KeReleaseSpinLockFromDpcLevel(&qword_1C01E50B8);
            IppLocalityDereferenceGlobal();
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x676E7049u);
            v54 = PoolWithTag;
            if ( PoolWithTag )
            {
              *PoolWithTag = 0LL;
              PoolWithTag[1] = 0LL;
              PoolWithTag[2] = 0LL;
              v55 = *(__int64 **)(*(_QWORD *)v1 + 8LL);
              v56 = *v55;
              v54[2] = *v55;
              v54[1] = IppUpdateLocalityRttWorker;
              _InterlockedIncrement((volatile signed __int32 *)(v56 + 32));
              NetioInsertWorkQueue(v55 + 30, v54);
            }
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel(&qword_1C01E50B8);
            IppLocalityDereferenceGlobal();
          }
        }
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 160), v10);
  }
  if ( (a1[4] & 0x20) != 0 )
  {
    v41 = a1[18];
    v42 = a1[19];
    v43 = 0;
    if ( __PAIR64__(v42, v41) == -1LL )
      goto LABEL_63;
    v74 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
    if ( v41 == 1 )
    {
      v49 = *(_DWORD **)(v1 + 192);
      if ( v49 )
      {
        ++*v49;
      }
      else
      {
        v51 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 192) = v51;
        if ( !v51 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v74);
          v43 = -1073741801;
          goto LABEL_63;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 136));
        *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        memset(*(void **)(v1 + 192), 0, 0x28uLL);
        **(_DWORD **)(v1 + 192) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 28));
      }
    }
    else if ( !v41 )
    {
      v44 = *(_DWORD **)(v1 + 192);
      if ( v44 )
      {
        v45 = (*v44)-- == 1;
        if ( v45 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 192), 0);
          *(_QWORD *)(v1 + 192) = 0LL;
          *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v1 + 136) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 136), 0xFFFFFFFF) == 1 )
          {
            v57 = *(_DWORD **)(v1 + 216);
            if ( v57 )
            {
              v58 = *(_DWORD *)(v1 + 208);
              if ( v58 )
              {
                if ( !*(_BYTE *)(v1 + 128) && !v57[29] && v58 > v57[30] )
                  --v57[33];
                --*(_DWORD *)(*(_QWORD *)(v1 + 216) + 124LL);
              }
              IppDereferenceRoute(*(_QWORD *)(v1 + 216));
              *(_QWORD *)(v1 + 216) = 0LL;
            }
            v59 = *(_DWORD **)(v1 + 224);
            if ( v59 )
            {
              if ( *v59 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v59);
              }
              else if ( *v59 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v59);
              }
              *(_QWORD *)(v1 + 224) = 0LL;
            }
            if ( *(_QWORD *)v1 )
              IppDereferenceLocalAddress(*(_QWORD *)v1);
            v60 = *(void **)(v1 + 232);
            if ( v60 )
              ExFreePoolWithTag(v60, 0x676E7049u);
            FsbFree(v1);
          }
        }
      }
    }
    if ( v42 == 1 )
    {
      v50 = *(_DWORD **)(v1 + 200);
      if ( v50 )
      {
        ++*v50;
      }
      else
      {
        v52 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
        *(_QWORD *)(v1 + 200) = v52;
        if ( !v52 )
        {
          v43 = -1073741801;
          if ( v41 == 1 )
          {
            IppRemoveBandwidthListenerUnderLock(v1, v1 + 192);
          }
          else if ( !v41 )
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
    }
    else
    {
      if ( v42 )
      {
LABEL_62:
        KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v74);
LABEL_63:
        a1[20] = v43;
        goto LABEL_14;
      }
      v46 = *(_DWORD **)(v1 + 200);
      if ( v46 )
      {
        v45 = (*v46)-- == 1;
        if ( v45 )
        {
          ExFreePoolWithTag(*(PVOID *)(v1 + 200), 0);
          *(_QWORD *)(v1 + 200) = 0LL;
          *(_DWORD *)(v1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v1 + 136) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 136), 0xFFFFFFFF) == 1 )
          {
            v61 = *(_DWORD **)(v1 + 216);
            if ( v61 )
            {
              v62 = *(_DWORD *)(v1 + 208);
              if ( v62 )
              {
                if ( !*(_BYTE *)(v1 + 128) && !v61[29] && v62 > v61[30] )
                  --v61[33];
                --*(_DWORD *)(*(_QWORD *)(v1 + 216) + 124LL);
              }
              IppDereferenceRoute(*(_QWORD *)(v1 + 216));
              *(_QWORD *)(v1 + 216) = 0LL;
            }
            v63 = *(_DWORD **)(v1 + 224);
            if ( v63 )
            {
              if ( *v63 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v63);
              }
              else if ( *v63 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v63);
              }
              *(_QWORD *)(v1 + 224) = 0LL;
            }
            if ( *(_QWORD *)v1 )
              IppDereferenceLocalAddress(*(_QWORD *)v1);
            v64 = *(void **)(v1 + 232);
            if ( v64 )
              ExFreePoolWithTag(v64, 0x676E7049u);
            FsbFree(v1);
          }
        }
      }
    }
    v43 = 0;
    goto LABEL_62;
  }
LABEL_14:
  v16 = -1073741637;
  if ( (a1[4] & 2) != 0 )
  {
    v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
    v33 = *(_QWORD *)(v1 + 192);
    v34 = 0;
    v35 = v32;
    if ( v33 )
    {
      if ( *((_QWORD *)a1 + 3) == 1LL )
      {
        *(_BYTE *)(v33 + 32) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_3c7942c7ae9938ecf23fe8733f21c044_Traceguids,
            *(_QWORD *)(v33 + 8));
        }
      }
      else
      {
        v36 = *((_BYTE *)a1 + 40);
        v37 = *((_QWORD *)a1 + 3);
        v38 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v39 = (v38 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v38) >> 1)) >> 8;
        v40 = v39 - *(_DWORD *)(v33 + 4);
        *(_QWORD *)(v33 + 16) += (__int64)(*((_QWORD *)a1 + 4) - *(_QWORD *)(v33 + 16)) >> 3;
        if ( v40 > 4 || *(_QWORD *)(v33 + 8) <= v37 )
        {
          *(_QWORD *)(v33 + 8) = v37;
          v34 = 1;
          *(_BYTE *)(v33 + 24) = v36;
        }
        if ( v34 )
        {
          *(_BYTE *)(v33 + 32) = 0;
          *(_DWORD *)(v33 + 4) = v39;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v39,
              *(_QWORD *)(v33 + 8),
              *(_QWORD *)(v33 + 16),
              *(_BYTE *)(v33 + 24) != 0,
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
            *(_BYTE *)(v33 + 32) == 0,
            *(_QWORD *)(v33 + 8),
            *(_QWORD *)(v33 + 16),
            *(_BYTE *)(v33 + 24) != 0,
            *(_BYTE *)(v33 + 32) == 0);
        }
      }
    }
    else
    {
      v4 = -1073741637;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v35);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_3c7942c7ae9938ecf23fe8733f21c044_Traceguids, v1);
    }
    if ( v34 && !IppIsServerSKU )
    {
      v47 = *((_QWORD *)a1 + 4);
      v75 = *((_BYTE *)a1 + 40);
      v76 = *((_QWORD *)a1 + 3);
      v48 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v48 + 384), &v69);
      while ( *(_DWORD *)(v48 + 392) )
        ;
      *(_QWORD *)(v48 + 952) += (v47 - *(_QWORD *)(v48 + 952)) >> 3;
      if ( *(_QWORD *)(v48 + 944) <= v76 )
      {
        *(_QWORD *)(v48 + 944) = v76;
        *(_BYTE *)(v48 + 960) = v75;
      }
      KeReleaseInStackQueuedSpinLock(&v69);
    }
  }
  if ( (a1[4] & 4) != 0 )
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
    v19 = *(_QWORD *)(v1 + 200);
    v20 = 0;
    v21 = v18;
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
            &WPP_3c7942c7ae9938ecf23fe8733f21c044_Traceguids,
            *(_QWORD *)(v19 + 8));
        }
      }
      else
      {
        v22 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v23 = (v22 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v22) >> 1)) >> 8;
        v24 = (unsigned int)(v23 - *(_DWORD *)(v19 + 4)) > 4;
        v25 = *((_BYTE *)a1 + 64);
        v26 = *((_QWORD *)a1 + 6);
        *(_QWORD *)(v19 + 16) += (__int64)(*((_QWORD *)a1 + 7) - *(_QWORD *)(v19 + 16)) >> 3;
        if ( v24 || *(_QWORD *)(v19 + 8) <= v26 )
        {
          *(_QWORD *)(v19 + 8) = v26;
          v20 = 1;
          *(_BYTE *)(v19 + 24) = v25;
        }
        else
        {
          v20 = 0;
        }
        if ( v20 )
        {
          *(_BYTE *)(v19 + 32) = 0;
          *(_DWORD *)(v19 + 4) = v23;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_IIDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              23LL,
              v23,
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
      v16 = 0;
    }
    if ( v4 >= 0 )
      v4 = v16;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v21);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_3c7942c7ae9938ecf23fe8733f21c044_Traceguids, v1);
    }
    if ( v20 && !IppIsServerSKU )
    {
      v27 = *((_QWORD *)a1 + 7);
      v28 = *((_QWORD *)a1 + 6);
      v73 = *((_BYTE *)a1 + 64);
      v29 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v29 + 384), &LockHandle);
      while ( *(_DWORD *)(v29 + 392) )
        ;
      *(_QWORD *)(v29 + 928) += (v27 - *(_QWORD *)(v29 + 928)) >> 3;
      if ( *(_QWORD *)(v29 + 920) <= v28 )
      {
        *(_BYTE *)(v29 + 936) = v73;
        *(_QWORD *)(v29 + 920) = v28;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( (a1[4] & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v77 + 768), &v71);
    v30 = 0;
    if ( *(int *)(v77 + 776) >= 0 )
    {
      v31 = (_DWORD *)(v77 + 832);
      do
      {
        while ( *v31 )
          ;
        ++v30;
        v31 += 16;
      }
      while ( v30 <= *(_DWORD *)(v77 + 776) );
    }
    if ( *((_QWORD *)a1 + 1) == *(_QWORD *)(v1 + 224) )
      *(_BYTE *)(v1 + 40) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&v71);
  }
  if ( (a1[4] & 0x10) != 0 )
  {
    RtlAcquireScalableWriteLock(v77 + 768, &v72);
    if ( *((_QWORD *)a1 + 1) == *(_QWORD *)(v1 + 224) )
      *(_BYTE *)(v1 + 41) |= 1u;
    KeReleaseInStackQueuedSpinLock(&v72);
  }
  if ( (a1[4] & 0x40) != 0 && *((_BYTE *)a1 + 97) == 1 )
  {
    if ( *((_QWORD *)a1 + 11) )
    {
      v65 = 0;
      if ( !*(_QWORD *)(v1 + 232) )
      {
        v2 = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u);
        if ( !v2 )
          return (unsigned int)-1073741801;
      }
      RtlAcquireScalableWriteLock(v77 + 768, &v68);
      if ( !*(_QWORD *)(v1 + 232) )
      {
        if ( !v2 )
        {
          v2 = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned __int8 *)a1 + 96), 0x676E7049u);
          if ( !v2 )
          {
            KeReleaseInStackQueuedSpinLock(&v68);
            return (unsigned int)-1073741801;
          }
        }
        *(_QWORD *)(v1 + 232) = v2;
        v65 = 1;
      }
      memmove(*(void **)(v1 + 232), *((const void **)a1 + 11), *((unsigned __int8 *)a1 + 96));
      KeReleaseInStackQueuedSpinLock(&v68);
      if ( !v65 && v2 )
      {
        v66 = v2;
LABEL_195:
        ExFreePoolWithTag(v66, 0x676E7049u);
      }
    }
    else
    {
      v67 = 0LL;
      if ( *(_QWORD *)(v1 + 232) )
      {
        RtlAcquireScalableWriteLock(v77 + 768, &v68);
        if ( *(_QWORD *)(v1 + 232) )
        {
          v67 = *(void **)(v1 + 232);
          *(_QWORD *)(v1 + 232) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&v68);
        if ( v67 )
        {
          v66 = v67;
          goto LABEL_195;
        }
      }
    }
  }
  return (unsigned int)v4;
}
