/*
 * XREFs of sub_1C003681C @ 0x1C003681C
 * Callers:
 *     sub_1C0032C18 @ 0x1C0032C18 (sub_1C0032C18.c)
 *     sub_1C0032E68 @ 0x1C0032E68 (sub_1C0032E68.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C003C95C @ 0x1C003C95C (sub_1C003C95C.c)
 */

void __fastcall sub_1C003681C(__int64 a1, int *a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  KSPIN_LOCK *v7; // rdi

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  sub_1C0014520((ULONG_PTR)a2, *a2, 0x43737542u);
  v7 = (KSPIN_LOCK *)(v3 + 1312);
  LOBYTE(v3) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1312));
  sub_1C003C95C(a1, a3, a2, 1414820706LL);
  KeReleaseSpinLock(v7, v3);
}
