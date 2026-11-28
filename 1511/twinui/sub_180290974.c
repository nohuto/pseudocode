/*
 * XREFs of sub_180290974 @ 0x180290974
 * Callers:
 *     sub_1801729B6 @ 0x1801729B6 (sub_1801729B6.c)
 *     sub_18029095A @ 0x18029095A (sub_18029095A.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_180290974(__int64 a1)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 160));
  sub_180008184((__int64 *)(a1 + 152));
  sub_1800CA7D0((__int64 *)(a1 + 144));
  sub_180008184((__int64 *)(a1 + 136));
  sub_1800CA7D0((__int64 *)(a1 + 128));
  sub_1800CE624((__int64 *)(a1 + 120));
  return sub_1800CE624((__int64 *)(a1 + 112));
}
