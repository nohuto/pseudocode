/*
 * XREFs of sub_1C001A0C0 @ 0x1C001A0C0
 * Callers:
 *     sub_1C003D640 @ 0x1C003D640 (sub_1C003D640.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00177A0 @ 0x1C00177A0 (sub_1C00177A0.c)
 *     sub_1C001A404 @ 0x1C001A404 (sub_1C001A404.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C001A0C0(__int64 a1, int a2, const void *a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // rsi
  __int64 v7; // r13
  const void *v8; // r15
  size_t v9; // rbp
  __int64 v10; // r14
  __int64 v11; // r8
  unsigned int v12; // edi
  unsigned int v13; // edx
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  KSPIN_LOCK *v21; // rbp
  int v22; // edi
  KIRQL v23; // al
  __int64 v24; // rsi
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  _QWORD *v28; // [rsp+70h] [rbp+8h]

  v6 = a1 - 7168;
  v7 = a2;
  v8 = a3;
  v9 = a4;
  sub_1C0014520(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v10 = *(_QWORD *)(v6 + 16);
  if ( *(_BYTE *)(v6 + 6004) )
  {
    return (unsigned int)-1073741823;
  }
  else if ( (_DWORD)v9 )
  {
    v11 = *(_QWORD *)(v10 + 64);
    v12 = -1;
    if ( (unsigned int)v9 < 0xFFFFFF10 )
      v12 = v9 + 240;
    v13 = (unsigned int)v9 >= 0xFFFFFF10 ? 0xC0000095 : 0;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v14 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v14 = 813265761;
      *(_QWORD *)(v14 + 8) = v10;
      *(_QWORD *)(v14 + 16) = (int)v13;
      *(_QWORD *)(v14 + 24) = v9;
    }
    if ( ((unsigned int)v9 >= 0xFFFFFF10 ? 0xC0000000 : 0) != 0xC0000000 )
    {
      v15 = 0LL;
      v28 = 0LL;
      if ( v12 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x70627375u);
        v17 = PoolWithTag;
        if ( PoolWithTag )
        {
          sub_1C0023700(PoolWithTag, 0LL, v12);
          v15 = v17;
          v28 = v17;
        }
        v8 = a3;
      }
      v18 = *(_QWORD *)(v10 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v15 = v28;
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_QWORD *)(v19 + 8) = 0LL;
        *(_DWORD *)v19 = 830042977;
        *(_QWORD *)(v19 + 16) = v12;
        *(_QWORD *)(v19 + 24) = v28;
      }
      if ( v15 )
      {
        *((_DWORD *)v15 + 4) = 1296651373;
        *((_DWORD *)v15 + 56) = v9;
        memmove(v15 + 30, v8, v9);
        v15[27] = a5;
        v15[3] = v10;
        sub_1C00177A0(v10, (__int64)(v15 + 20), (__int64)v15, 1836348225, 0);
        v20 = sub_1C001A404(sub_1C0022140, v15);
        v15[29] = v20;
        if ( !v20 )
        {
          KeInitializeTimer((PKTIMER)(v15 + 4));
          KeInitializeDpc((PRKDPC)(v15 + 12), (PKDEFERRED_ROUTINE)sub_1C0015760, v15);
        }
        v21 = (KSPIN_LOCK *)(v6 + 4712);
        v22 = 1 - 10000 * v7 - KeQueryTimeIncrement();
        v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4712));
        v24 = v6 + 4936;
        v25 = *(_QWORD **)(v24 + 8);
        if ( *v25 != v24 )
          __fastfail(3u);
        v15[1] = v25;
        *v15 = v24;
        *v25 = v15;
        *(_QWORD *)(v24 + 8) = v15;
        KeReleaseSpinLock(v21, v23);
        v26 = v15[29];
        if ( v26 )
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1C004A590)(v26, -10000 * v7, 0LL, 0LL);
        else
          KeSetTimer((PKTIMER)(v15 + 4), (LARGE_INTEGER)v22, (PKDPC)(v15 + 12));
        if ( a6 )
          *a6 = v15;
        return 0;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v13;
}
