/*
 * XREFs of sub_1803929C8 @ 0x1803929C8
 * Callers:
 *     sub_180393224 @ 0x180393224 (sub_180393224.c)
 *     sub_1803936F8 @ 0x1803936F8 (sub_1803936F8.c)
 * Callees:
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 */

void *__fastcall sub_1803929C8(__int64 a1)
{
  void *v1; // rbx

  v1 = (void *)(a1 - 8);
  sub_1801231A8(a1, 16LL, *(_DWORD *)(a1 - 8), (__int64 (__fastcall *)(__int64))sub_1803923F0);
  operator delete(v1);
  return v1;
}
