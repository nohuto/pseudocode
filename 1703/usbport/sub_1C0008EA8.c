/*
 * XREFs of sub_1C0008EA8 @ 0x1C0008EA8
 * Callers:
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00177A0 @ 0x1C00177A0 (sub_1C00177A0.c)
 */

BOOLEAN __fastcall sub_1C0008EA8(__int64 a1)
{
  ULONG_PTR v1; // r14
  int v2; // esi
  KIRQL v3; // bl

  v1 = *(_QWORD *)(a1 + 64);
  v2 = a1;
  sub_1C0014520(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  sub_1C00177A0(v2, v1 + 5784, v1, 1297378628, 0);
  *(_DWORD *)(v1 + 1336) = 2;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v3);
  return KeSetCoalescableTimer((PKTIMER)(v1 + 2472), (LARGE_INTEGER)-10000000LL, 0x3E8u, 0x3E8u, (PKDPC)(v1 + 2344));
}
