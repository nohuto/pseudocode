/*
 * XREFs of IpNlpQueryPathInfomation @ 0x1C0085B10
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C00041DC (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0026060 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFillPathInformation @ 0x1C0086544 (IppFillPathInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpNlpQueryPathInfomation(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v3; // r13
  __int64 *v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdi
  KIRQL v8; // al
  unsigned int LockArray_high; // r14d
  __int64 v10; // rbx
  __int64 v11; // rbx
  int v13; // edx
  _DWORD *v14; // rcx
  __int64 v15; // rax
  IN6_ADDR *v16; // rcx
  __int64 *v17; // r14
  int v18; // edi
  int v19; // eax
  __int64 v20; // rcx
  _DWORD *v21; // rcx
  __int64 v22; // rax
  int v23; // ebx
  KIRQL v24; // di
  int v25; // r9d
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // [rsp+28h] [rbp-61h]
  __int64 v30; // [rsp+50h] [rbp-39h] BYREF
  IN6_ADDR *v31; // [rsp+58h] [rbp-31h]
  __int64 v32; // [rsp+60h] [rbp-29h]
  __int64 v33; // [rsp+68h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+88h] [rbp-1h] BYREF
  KIRQL NewIrql; // [rsp+F0h] [rbp+67h]
  int NewIrqla; // [rsp+F0h] [rbp+67h]
  int v38; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v39; // [rsp+100h] [rbp+77h]
  __int64 v40; // [rsp+108h] [rbp+7Fh] BYREF

  v1 = *a1;
  v3 = a1[2];
  v4 = *(__int64 **)(*(_QWORD *)*a1 + 8LL);
  v5 = *v4;
  if ( *(_DWORD *)(*v4 + 20) != *(_DWORD *)(*a1 + 24) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &LockHandle);
    v13 = 0;
    if ( *(int *)(v5 + 776) >= 0 )
    {
      v14 = (_DWORD *)(v5 + 832);
      do
      {
        while ( *v14 )
          ;
        ++v13;
        v14 += 16;
      }
      while ( v13 <= *(_DWORD *)(v5 + 776) );
    }
    v15 = *(_QWORD *)v1;
    v16 = *(IN6_ADDR **)(v1 + 16);
    v38 = 0;
    v30 = 0LL;
    v17 = *(__int64 **)(v15 + 8);
    v40 = 0LL;
    v31 = v16;
    v32 = *v17;
    v18 = *(_DWORD *)(v32 + 20);
    NewIrqla = v18;
    v19 = (*(__int64 (**)(void))(*(_QWORD *)(v32 + 40) + 168LL))();
    v20 = v19 & 0xF;
    if ( (unsigned int)v20 <= 1 )
    {
      v21 = v17 + 1;
    }
    else if ( (unsigned int)v20 < 0xE )
    {
      v21 = (_DWORD *)v17 + v20 + 192;
    }
    else
    {
      v21 = (_DWORD *)*v17;
    }
    v23 = (v19 << 28) | *v21 & 0xFFFFFFF;
    v39 = *(_QWORD *)v1;
    v22 = v39;
    *(_DWORD *)(v1 + 8) = v23;
    if ( *(int *)(v22 + 104) < 3 )
    {
      *(_BYTE *)(v1 + 40) |= 1u;
      v26 = 0LL;
      v27 = 0LL;
      v25 = v18;
    }
    else
    {
      v24 = KfRaiseIrql(2u);
      IppFindNextHopAndSourceAtDpc(v32, (__int64)v17, v31, v23, v39, v29, &v30, &v33, &v40, &v38);
      KeLowerIrql(v24);
      if ( v33 )
        IppDereferenceLocalAddress(v33);
      v25 = NewIrqla;
      *(_DWORD *)(v1 + 40) ^= ((unsigned __int8)v38 ^ (unsigned __int8)*(_DWORD *)(v1 + 40)) & 7;
      v26 = v40;
      v27 = v30;
    }
    IppSetNextHopInPathUnderLock(v1, v27, v26, v25);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v6 = *(_QWORD *)(v3 + 112);
  LODWORD(v39) = *(_DWORD *)(v1 + 28);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      IppDereferenceLocalAddress(v6);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      if ( *(_DWORD *)(v6 + 4) == 2 && (*(_BYTE *)(v6 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v6 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v6);
    }
  }
  v7 = **(_QWORD **)(*(_QWORD *)v1 + 8LL) + 768LL;
  v8 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  NewIrql = v8;
  v10 = ((LockArray_high & *(_DWORD *)(v7 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v10 + v7));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v7) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + v7));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &v35);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + v7));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
  }
  v11 = *(_QWORD *)(v1 + 224);
  if ( v11 )
  {
    if ( *(_DWORD *)v11 == 1634496585 )
    {
      v28 = *(_QWORD *)(v11 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v28
                                        + (unsigned int)(*(_DWORD *)(v28 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v28 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v11 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v7 + 8)) + 1LL) << 6) + v7));
  KeLowerIrql(NewIrql);
  if ( v11 && *(_DWORD *)v11 == 1701736521 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v11 + 16) + 88LL) == 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(**(_QWORD **)(v11 + 8) + 40LL) + 288LL))(
        v1,
        *(_QWORD *)(*(_QWORD *)v1 + 8LL));
    }
    else
    {
      IppDereferenceNeighbor(v11);
      v11 = 0LL;
    }
  }
  *(_QWORD *)(v3 + 112) = v11;
  IppFillPathInformation(v1, a1[1], v3, a1 + 3);
  *(_DWORD *)(v3 + 124) = v39;
  return 0LL;
}
