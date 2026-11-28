/*
 * XREFs of sub_1C0008064 @ 0x1C0008064
 * Callers:
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 * Callees:
 *     sub_1C000B040 @ 0x1C000B040 (sub_1C000B040.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0019360 @ 0x1C0019360 (sub_1C0019360.c)
 */

__int64 __fastcall sub_1C0008064(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  int v5; // esi
  KIRQL v6; // r14
  __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v5 = -1073741810;
  sub_1C0014520(v2);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1056));
  sub_1C0014520(a2);
  v7 = sub_1C0019360(a1);
  if ( v7 )
  {
    *(_DWORD *)(a2 + 504) = 0;
    v5 = sub_1C000B040(a1, a2, (int)v7 + 1032, v7, 1919504453);
    if ( v5 >= 0 )
      *(_DWORD *)(a2 + 504) = 2;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1056), v6);
  return (unsigned int)v5;
}
