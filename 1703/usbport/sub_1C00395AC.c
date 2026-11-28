/*
 * XREFs of sub_1C00395AC @ 0x1C00395AC
 * Callers:
 *     CompletionFunction @ 0x1C0001BB0 (CompletionFunction.c)
 *     sub_1C00173C0 @ 0x1C00173C0 (sub_1C00173C0.c)
 *     sub_1C003DE68 @ 0x1C003DE68 (sub_1C003DE68.c)
 * Callees:
 *     sub_1C000367C @ 0x1C000367C (sub_1C000367C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 */

void __fastcall sub_1C00395AC(__int64 a1, int a2)
{
  ULONG_PTR v2; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // r15
  ULONG_PTR v7; // r14
  ULONG_PTR v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  KIRQL v11; // al
  volatile __int64 *v12; // rsi
  KIRQL v13; // bp
  __int64 v14; // rax
  __int64 v15; // rdx
  ULONG_PTR v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  KIRQL v19; // al
  int v20; // ebp
  KIRQL v21; // r12
  int v22; // r9d
  __int64 *v23; // rbx
  __int64 v24; // rcx
  ULONG_PTR v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = sub_1C001CA8C(a1, 12);
  v6 = v5;
  if ( v5 )
  {
    v7 = v5[8];
    sub_1C0014520(v7, *(_DWORD *)v7, 0x4F445052u);
    v8 = *(_QWORD *)(a1 + 64);
    sub_1C0014520(v8, *(_DWORD *)v8, 0x4F444648u);
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 726431607;
      *(_QWORD *)(v10 + 8) = 0LL;
      *(_QWORD *)(v10 + 16) = a1;
      *(_QWORD *)(v10 + 24) = 0LL;
    }
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1872));
    v12 = *(volatile __int64 **)(v7 + 1072);
    v13 = v11;
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 1766539607;
      *(_QWORD *)(v15 + 8) = a1;
      *(_QWORD *)(v15 + 16) = v12;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
    if ( v12 && _InterlockedExchange64(v12 + 13, 0LL) )
    {
      *(_QWORD *)(v7 + 1072) = 0LL;
      v16 = *(_QWORD *)(a1 + 64);
      sub_1C0014520(v16, *(_DWORD *)v16, 0x4F444648u);
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 759986039;
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = a1;
        *(_QWORD *)(v18 + 24) = v13;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 1872), v13);
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
      v20 = *(_DWORD *)(v2 + 1680);
      v21 = v19;
      if ( a2 < 0 )
      {
        v22 = 10;
      }
      else
      {
        if ( (*(_DWORD *)(v2 + 1676) & 0x10) != 0 )
          PoSetSystemWake((PIRP)v12);
        v22 = 9;
      }
      sub_1C000367C(a1, 0LL, v20, v22);
      *(_DWORD *)(v2 + 1676) &= ~0x10u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v21);
      v23 = sub_1C0018BF0((__int64)v6, (__int64)v12);
      sub_1C0016E1C(v24, (__int64)v12, 0LL, a2, 0LL);
      sub_1C0017004((__int64)v23);
    }
    else
    {
      v25 = *(_QWORD *)(a1 + 64);
      sub_1C0014520(v25, *(_DWORD *)v25, 0x4F444648u);
      v26 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v26 + 40) )
      {
        v27 = *(_QWORD *)(v26 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
        *(_DWORD *)v27 = 759986039;
        *(_QWORD *)(v27 + 8) = 0LL;
        *(_QWORD *)(v27 + 16) = a1;
        *(_QWORD *)(v27 + 24) = v13;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v25 + 1872), v13);
    }
    sub_1C001C9EC(a1, v6, 12);
  }
}
