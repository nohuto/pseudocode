/*
 * XREFs of sub_1C001C9EC @ 0x1C001C9EC
 * Callers:
 *     sub_1C0002F20 @ 0x1C0002F20 (sub_1C0002F20.c)
 *     sub_1C0003D94 @ 0x1C0003D94 (sub_1C0003D94.c)
 *     sub_1C0014A00 @ 0x1C0014A00 (sub_1C0014A00.c)
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 *     sub_1C001A42C @ 0x1C001A42C (sub_1C001A42C.c)
 *     sub_1C001C8D0 @ 0x1C001C8D0 (sub_1C001C8D0.c)
 *     sub_1C0021DB4 @ 0x1C0021DB4 (sub_1C0021DB4.c)
 *     sub_1C0033D38 @ 0x1C0033D38 (sub_1C0033D38.c)
 *     sub_1C0036060 @ 0x1C0036060 (sub_1C0036060.c)
 *     sub_1C00395AC @ 0x1C00395AC (sub_1C00395AC.c)
 *     sub_1C003DE68 @ 0x1C003DE68 (sub_1C003DE68.c)
 *     sub_1C003EB24 @ 0x1C003EB24 (sub_1C003EB24.c)
 *     sub_1C003F28C @ 0x1C003F28C (sub_1C003F28C.c)
 *     sub_1C003F69C @ 0x1C003F69C (sub_1C003F69C.c)
 *     sub_1C003F918 @ 0x1C003F918 (sub_1C003F918.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C001C9EC(__int64 a1, _QWORD *a2, int a3)
{
  ULONG_PTR v3; // rbx
  __int64 v5; // rbp
  int *v6; // rdi
  KIRQL v7; // r14

  v3 = *(_QWORD *)(a1 + 64);
  v5 = a3;
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  v6 = (int *)a2[8];
  sub_1C0014520((ULONG_PTR)v6, *v6, 0x4F445052u);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1048));
  if ( (unsigned int)v5 <= 0x13 )
    --v6[v5 + 289];
  ObfDereferenceObject(a2);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 1048), v7);
}
