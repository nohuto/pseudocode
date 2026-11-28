/*
 * XREFs of sub_1C00415AC @ 0x1C00415AC
 * Callers:
 *     sub_1C0042520 @ 0x1C0042520 (sub_1C0042520.c)
 *     sub_1C0042580 @ 0x1C0042580 (sub_1C0042580.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C00415AC(__int64 a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v2; // al

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) &= ~1u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v2);
}
