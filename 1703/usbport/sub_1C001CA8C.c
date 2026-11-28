/*
 * XREFs of sub_1C001CA8C @ 0x1C001CA8C
 * Callers:
 *     sub_1C0002F20 @ 0x1C0002F20 (sub_1C0002F20.c)
 *     sub_1C0003D94 @ 0x1C0003D94 (sub_1C0003D94.c)
 *     sub_1C0014A00 @ 0x1C0014A00 (sub_1C0014A00.c)
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 *     sub_1C001A42C @ 0x1C001A42C (sub_1C001A42C.c)
 *     sub_1C001C8D0 @ 0x1C001C8D0 (sub_1C001C8D0.c)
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
 *     sub_1C0014708 @ 0x1C0014708 (sub_1C0014708.c)
 */

_QWORD *__fastcall sub_1C001CA8C(__int64 a1, int a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // di
  _QWORD *v6; // rax
  KSPIN_LOCK *v7; // rcx
  _QWORD *v8; // rbx

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
  v6 = sub_1C0014708(a1, a2);
  v7 = (KSPIN_LOCK *)(v2 + 1048);
  v8 = v6;
  KeReleaseSpinLock(v7, v5);
  return v8;
}
