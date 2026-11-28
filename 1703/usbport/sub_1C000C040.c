/*
 * XREFs of sub_1C000C040 @ 0x1C000C040
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0004ED8 @ 0x1C0004ED8 (sub_1C0004ED8.c)
 *     sub_1C000B448 @ 0x1C000B448 (sub_1C000B448.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 *     sub_1C001D218 @ 0x1C001D218 (sub_1C001D218.c)
 * Callees:
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 */

__int64 __fastcall sub_1C000C040(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  ULONG_PTR v3; // rax
  __int64 v7; // rdx
  ULONG_PTR v8; // rsi
  KIRQL v9; // al
  KIRQL v10; // r14
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // esi

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v7 = 829449587;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = a2;
    *(_QWORD *)(v7 + 24) = (int)a3;
  }
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4608));
  *(_DWORD *)(v8 + 4616) = 1;
  v10 = v9;
  v11 = sub_1C000F600(a1, a2, a3, 0LL, 0LL, 0LL);
  v12 = *(_QWORD *)(a1 + 64);
  v13 = v11;
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v12 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 4608), v10);
  return v13;
}
