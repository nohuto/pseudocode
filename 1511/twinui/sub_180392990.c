/*
 * XREFs of sub_180392990 @ 0x180392990
 * Callers:
 *     sub_180392C70 @ 0x180392C70 (sub_180392C70.c)
 *     sub_18039361C @ 0x18039361C (sub_18039361C.c)
 * Callees:
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 */

void *__fastcall sub_180392990(__int64 a1)
{
  void *v1; // rbx

  v1 = (void *)(a1 - 8);
  sub_1801231A8(a1, 32LL, *(_DWORD *)(a1 - 8), (__int64 (__fastcall *)(__int64))sub_1803923C0);
  operator delete(v1);
  return v1;
}
