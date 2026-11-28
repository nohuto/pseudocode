/*
 * XREFs of IpNlpQueryPathInfomation @ 0x1C0028510
 * Callers:
 *     <none>
 * Callees:
 *     IppValidatePathUnderLock @ 0x1C0028A24 (IppValidatePathUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_IIID @ 0x1C0157028 (WPP_SF_IIID.c)
 */

__int64 __fastcall IpNlpQueryPathInfomation(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  __int64 *v4; // rdx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rbp
  KIRQL v9; // al
  unsigned int LockArray_high; // r12d
  KIRQL v11; // r13
  volatile signed __int32 *v12; // rsi
  __int64 v13; // rsi
  _DWORD *v14; // rdx
  __int64 v15; // r8
  _WORD *v16; // r10
  __int64 v17; // r9
  int v18; // r11d
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  KIRQL v22; // al
  __int64 v23; // rcx
  unsigned __int64 v24; // r9
  KIRQL v25; // bp
  __int64 v26; // rcx
  unsigned __int64 v27; // r9
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rsi
  int v34; // edx
  _DWORD *v35; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+58h] [rbp-50h] BYREF
  int v38; // [rsp+B0h] [rbp+8h]

  v1 = *a1;
  v3 = a1[2];
  v4 = *(__int64 **)(*(_QWORD *)*a1 + 8LL);
  v5 = *(_DWORD *)(*a1 + 24LL);
  v6 = *v4;
  if ( *(_DWORD *)(*v4 + 4) != v5 )
  {
    v33 = v6 + 768;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
    v34 = 0;
    if ( *(int *)(v33 + 8) >= 0 )
    {
      v35 = (_DWORD *)(v33 + 64);
      do
      {
        while ( *v35 )
          ;
        ++v34;
        v35 += 16;
      }
      while ( v34 <= *(_DWORD *)(v33 + 8) );
    }
    IppValidatePathUnderLock(v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v7 = *(_QWORD *)(v3 + 96);
  v38 = *(_DWORD *)(v1 + 28);
  if ( v7 )
  {
    if ( *(_DWORD *)v7 == 1634496585 )
    {
      if ( *(_DWORD *)(v7 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v7);
      }
      else
      {
        v32 = *(_QWORD *)(v7 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v32
                                          + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v7);
        }
      }
    }
    else if ( *(_DWORD *)v7 == 1701736521 )
    {
      if ( *(_DWORD *)(v7 + 4) == 2 && (*(_BYTE *)(v7 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 328LL) + 56LL));
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v7, v4);
    }
  }
  v8 = **(_QWORD **)(*(_QWORD *)v1 + 8LL) + 768LL;
  v9 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = v9;
  v12 = (volatile signed __int32 *)(v8 + (((*(_DWORD *)(v8 + 8) & LockArray_high) + 1LL) << 6));
  _InterlockedIncrement(v12);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v8) )
  {
    _InterlockedDecrement(v12);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v37);
    _InterlockedIncrement(v12);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
  }
  v13 = *(_QWORD *)(v1 + 232);
  if ( v13 )
  {
    if ( *(_DWORD *)v13 == 1634496585 )
    {
      v31 = *(_QWORD *)(v13 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v31
                                        + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v13 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v8 + 8) & LockArray_high) + 1LL) << 6) + v8));
  KeLowerIrql(v11);
  if ( v13 && *(_DWORD *)v13 == 1701736521 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v13 + 16) + 88LL) == 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(**(_QWORD **)(v13 + 8) + 120LL) + 288LL))(
        v1,
        *(_QWORD *)(*(_QWORD *)v1 + 8LL));
    }
    else
    {
      IppDereferenceNeighbor(v13);
      v13 = 0LL;
    }
  }
  *(_QWORD *)(v3 + 96) = v13;
  v14 = a1 + 3;
  v15 = a1[1];
  v16 = *(_WORD **)(*(_QWORD *)v1 + 8LL);
  v17 = *(_QWORD *)(*(_QWORD *)v16 + 120LL);
  v18 = *(unsigned __int16 *)(v17 + 42);
  if ( (*(_BYTE *)(v1 + 40) & 0x20) != 0 && (int *)v17 == &Ipv6Global )
    v18 += 8;
  if ( v15 )
  {
    if ( a1 != (_QWORD *)-24LL )
      *v14 = *(unsigned __int16 *)(v15 + 52) + *(unsigned __int16 *)(v15 + 66);
    v18 += *(unsigned __int16 *)(v15 + 66) + *(unsigned __int16 *)(v15 + 52);
  }
  else if ( a1 != (_QWORD *)-24LL )
  {
    *v14 = 0;
  }
  *(_WORD *)v3 = (v18 + v16[61] + 11) & 0xFFFC;
  *(_WORD *)(v3 + 2) = *(_WORD *)(*(_QWORD *)(v17 + 16) + 10LL);
  *(_DWORD *)(v3 + 4) = *(_DWORD *)(v1 + 156) - v18;
  *(_DWORD *)(v3 + 8) = *(unsigned __int16 *)(v17 + 40) - v18;
  v19 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v20 = *(_DWORD *)(v1 + 184);
  if ( (unsigned int)((v19 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v19) >> 1)) >> 8) - v20 <= 0x3C && v20 )
  {
    *(_DWORD *)(v3 + 12) = *(_DWORD *)(v1 + 176);
    *(_DWORD *)(v3 + 16) = *(_DWORD *)(v1 + 180);
  }
  else
  {
    *(_QWORD *)(v3 + 12) = 3000LL;
  }
  v21 = *(_QWORD *)(v3 + 96);
  if ( !v21 )
    goto LABEL_23;
  *(_DWORD *)(v3 + 112) = *(_DWORD *)(*(_QWORD *)(v21 + 8) + 8LL);
  if ( *(_DWORD *)v21 == 1701736521 )
  {
    *(_QWORD *)(v3 + 72) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 16) + 40LL) + 16LL);
    *(_QWORD *)(v3 + 80) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 16) + 40LL) + 24LL);
    *(_DWORD *)(v3 + 88) = *(_DWORD *)(*(_QWORD *)(v21 + 16) + 88LL);
LABEL_23:
    *(_BYTE *)(v3 + 104) = 0;
    goto LABEL_24;
  }
  *(_QWORD *)(v3 + 72) = 0LL;
  *(_QWORD *)(v3 + 80) = 0LL;
  *(_DWORD *)(v3 + 88) = 1;
  *(_BYTE *)(v3 + 104) = 1;
LABEL_24:
  *(_BYTE *)(v3 + 105) = (*(_BYTE *)(v1 + 40) & 0x20) != 0;
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 192));
  v23 = *(_QWORD *)(v1 + 200);
  v24 = *(_QWORD *)(v3 + 72);
  v25 = v22;
  if ( v23 )
  {
    *(_BYTE *)(v3 + 24) = 1;
    *(_QWORD *)(v3 + 32) = v24;
    if ( *(_BYTE *)(v23 + 32) && !*(_QWORD *)(v23 + 8) )
    {
      *(_QWORD *)(v3 + 40) = 0LL;
      *(_BYTE *)(v3 + 25) = 1;
    }
    else
    {
      v29 = *(_QWORD *)(v23 + 8);
      if ( v29 < v24 )
        *(_QWORD *)(v3 + 32) = v29;
      *(_QWORD *)(v3 + 40) = *(_QWORD *)(v23 + 16);
      *(_BYTE *)(v3 + 25) = *(_BYTE *)(v23 + 24);
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  else
  {
    *(_WORD *)(v3 + 24) = 0;
    *(_QWORD *)(v3 + 32) = 0LL;
    *(_QWORD *)(v3 + 40) = 0LL;
  }
  v26 = *(_QWORD *)(v1 + 208);
  v27 = *(_QWORD *)(v3 + 80);
  if ( v26 )
  {
    *(_BYTE *)(v3 + 48) = 1;
    *(_QWORD *)(v3 + 56) = v27;
    if ( *(_BYTE *)(v26 + 32) && !*(_QWORD *)(v26 + 8) )
    {
      *(_QWORD *)(v3 + 64) = 0LL;
      *(_BYTE *)(v3 + 49) = 1;
    }
    else
    {
      v30 = *(_QWORD *)(v26 + 8);
      if ( v30 < v27 )
        *(_QWORD *)(v3 + 56) = v30;
      *(_QWORD *)(v3 + 64) = *(_QWORD *)(v26 + 16);
      *(_BYTE *)(v3 + 49) = *(_BYTE *)(v26 + 24);
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  else
  {
    *(_WORD *)(v3 + 48) = 0;
    *(_QWORD *)(v3 + 56) = 0LL;
    *(_QWORD *)(v3 + 64) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 192), v25);
  *(_BYTE *)(v3 + 92) = *(_BYTE *)(v1 + 40) >> 7;
  *(_DWORD *)(v3 + 108) = v38;
  return 0LL;
}
