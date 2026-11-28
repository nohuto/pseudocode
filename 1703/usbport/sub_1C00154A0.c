/*
 * XREFs of sub_1C00154A0 @ 0x1C00154A0
 * Callers:
 *     sub_1C0008AC0 @ 0x1C0008AC0 (sub_1C0008AC0.c)
 *     sub_1C000B448 @ 0x1C000B448 (sub_1C000B448.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

_QWORD *__fastcall sub_1C00154A0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  ULONG_PTR v8; // r14
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD **v12; // r13
  KIRQL v13; // dl
  _QWORD *v14; // rax
  unsigned int *PoolWithTag; // rax
  unsigned int *v16; // r12
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r13
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v25; // r8
  _QWORD *v26; // rcx
  _DWORD *v27; // rax
  void *ContiguousNodeMemory; // rax
  __int64 v29[9]; // [rsp+40h] [rbp-48h] BYREF
  _QWORD *v30; // [rsp+90h] [rbp+8h]
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+A0h] [rbp+18h] BYREF
  _DWORD *v32; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  PhysicalAddress.QuadPart = 0LL;
  v30 = 0LL;
  v6 = 0LL;
  if ( *(_QWORD *)(v2 + 40) )
  {
    v6 = 0LL;
    v7 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v7 = 1047356257;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = a2;
  }
  v8 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = (a2 + 4095) & 0xFFFFF000;
  if ( v9 >= *(_DWORD *)(v8 + 2288) )
  {
    v10 = 2256LL;
    v11 = 2280LL;
  }
  else
  {
    v10 = 2240LL;
    v11 = 2272LL;
  }
  v12 = (_QWORD **)(v10 + v8);
  v32 = (_DWORD *)(v8 + v11);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2296));
  v14 = *v12;
  if ( *v12 != v12 )
  {
    while ( 1 )
    {
      v6 = v14 - 1;
      v30 = v14 - 1;
      if ( v9 <= *((_DWORD *)v14 + 4) )
        break;
      v14 = (_QWORD *)*v14;
      v6 = 0LL;
      v30 = 0LL;
      if ( v14 == v12 )
        goto LABEL_6;
    }
    v25 = *v14;
    v26 = (_QWORD *)v14[1];
    if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v26 != v14 )
      __fastfail(3u);
    v27 = v32;
    *v26 = v25;
    *(_QWORD *)(v25 + 8) = v26;
    --*v27;
  }
LABEL_6:
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2296), v13);
  if ( v6 )
  {
    memset((void *)v6[6], 0, *((unsigned int *)v6 + 6));
    goto LABEL_14;
  }
  v30 = 0LL;
  v6 = 0LL;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x70627375u);
  v16 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_14;
  sub_1C0023700(PoolWithTag, 0LL, 64LL);
  v6 = v16;
  v30 = v16;
  if ( !*(_DWORD *)(v8 + 2304) )
  {
    if ( *(_DWORD *)(v8 + 2120) )
    {
      v18 = *(_QWORD *)(v8 + 2144);
      v29[0] = 0xFFFFFFFFLL;
      v19 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, PHYSICAL_ADDRESS *, char, unsigned int))(*(_QWORD *)(v18 + 8) + 152LL))(
              v18,
              v29,
              v9,
              &PhysicalAddress,
              1,
              0x80000000);
    }
    else
    {
      LOBYTE(v17) = 1;
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PHYSICAL_ADDRESS *, __int64))(*(_QWORD *)(*(_QWORD *)(v8 + 2128)
                                                                                               + 8LL)
                                                                                   + 16LL))(
              *(_QWORD *)(v8 + 2128),
              v9,
              &PhysicalAddress,
              v17);
    }
    v20 = v19;
LABEL_12:
    if ( v20 )
    {
      *(_DWORD *)(v8 + 5372) += v9;
      *v16 = 1114533187;
      v16[6] = v9;
      *((_QWORD *)v16 + 4) = v20;
      *((PHYSICAL_ADDRESS *)v16 + 5) = PhysicalAddress;
      *((_QWORD *)v16 + 6) = v20 & 0xFFFFFFFFFFFFF000uLL;
      v16[14] = PhysicalAddress.LowPart & 0xFFFFF000;
      memset(*((void **)v16 + 6), 0, v16[6]);
      goto LABEL_14;
    }
    goto LABEL_33;
  }
  ContiguousNodeMemory = (void *)MmAllocateContiguousNodeMemory(v9, 0LL, 0x7FFFFFFFLL, 0x100000000LL, 4, 0x80000000);
  v20 = (__int64)ContiguousNodeMemory;
  if ( ContiguousNodeMemory )
  {
    PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
    goto LABEL_12;
  }
LABEL_33:
  ExFreePoolWithTag(v16, 0x70627375u);
  v6 = 0LL;
  v30 = 0LL;
LABEL_14:
  v21 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v21 + 40) )
  {
    v6 = v30;
    v22 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v22 = 1013801825;
    if ( v30 )
      v23 = v30[6];
    else
      v23 = 0LL;
    *(_QWORD *)(v22 + 8) = v23;
    if ( v30 )
      v3 = *((_DWORD *)v30 + 14);
    *(_QWORD *)(v22 + 16) = v3;
    *(_QWORD *)(v22 + 24) = v30;
  }
  return v6;
}
