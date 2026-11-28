/*
 * XREFs of sub_1C0014538 @ 0x1C0014538
 * Callers:
 *     sub_1C0004ED8 @ 0x1C0004ED8 (sub_1C0004ED8.c)
 *     sub_1C000B448 @ 0x1C000B448 (sub_1C000B448.c)
 *     sub_1C0017028 @ 0x1C0017028 (sub_1C0017028.c)
 * Callees:
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C0014538(__int64 a1, ULONG_PTR a2, int a3, int a4)
{
  __int64 v5; // r12
  __int64 v6; // rdx
  __int64 v9; // rcx
  ULONG_PTR v10; // rbx
  KIRQL v11; // al
  KIRQL v12; // di
  unsigned int v13; // eax
  ULONG_PTR v14; // rbx
  unsigned int v15; // r13d
  __int64 v16; // rdx
  __int64 v17; // rcx
  void *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx

  v5 = a3;
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v9 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v9 = 829449587;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = a2;
    *(_QWORD *)(v9 + 24) = a3;
  }
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  v10 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v10, *(_DWORD *)v10, 0x4F444648u);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 4608));
  *(_DWORD *)(v10 + 4616) = 1;
  v12 = v11;
  v13 = sub_1C000F600(a1, (_DWORD *)a2, v5, 0LL, 0LL, 0LL);
  v14 = *(_QWORD *)(a1 + 64);
  v15 = v13;
  sub_1C0014520(v14, *(_DWORD *)v14, 0x4F444648u);
  *(_DWORD *)(v14 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 4608), v12);
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 846226803;
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_QWORD *)(v17 + 16) = a2;
    *(_QWORD *)(v17 + 24) = v5;
  }
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  if ( a4 == 2 )
  {
    v18 = (void *)(a2 + 104);
  }
  else
  {
    if ( a4 != 4 )
      goto LABEL_12;
    v18 = (void *)(a2 + 128);
  }
  if ( v18 )
  {
    *(_QWORD *)(a2 + 48) = KeGetCurrentThread();
    KeWaitForSingleObject(v18, Executive, 0, 0, 0LL);
  }
LABEL_12:
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 879781235;
    *(_QWORD *)(v20 + 8) = 0LL;
    *(_QWORD *)(v20 + 16) = a2;
    *(_QWORD *)(v20 + 24) = 0LL;
  }
  return v15;
}
