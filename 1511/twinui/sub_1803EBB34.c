/*
 * XREFs of sub_1803EBB34 @ 0x1803EBB34
 * Callers:
 *     sub_1803EBB88 @ 0x1803EBB88 (sub_1803EBB88.c)
 *     sub_1803EBE74 @ 0x1803EBE74 (sub_1803EBE74.c)
 *     sub_1803EBFC8 @ 0x1803EBFC8 (sub_1803EBFC8.c)
 * Callees:
 *     sub_1803EB8A0 @ 0x1803EB8A0 (sub_1803EB8A0.c)
 */

void __fastcall sub_1803EBB34(__int64 a1, __int64 a2, unsigned int *a3)
{
  sub_1803EB8A0(a1, a2, (__int64)L"_width", a3);
  sub_1803EB8A0(a1, a2, (__int64)L"_height", a3 + 1);
}
