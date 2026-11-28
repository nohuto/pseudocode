/*
 * XREFs of sub_1804BCFDC @ 0x1804BCFDC
 * Callers:
 *     sub_1804BC740 @ 0x1804BC740 (sub_1804BC740.c)
 *     sub_1804BC9F4 @ 0x1804BC9F4 (sub_1804BC9F4.c)
 *     sub_1804BCD0C @ 0x1804BCD0C (sub_1804BCD0C.c)
 *     sub_1804D4E50 @ 0x1804D4E50 (sub_1804D4E50.c)
 *     sub_1804D61E4 @ 0x1804D61E4 (sub_1804D61E4.c)
 *     sub_1804D9300 @ 0x1804D9300 (sub_1804D9300.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_1804BCFDC(LPVOID *a1)
{
  CoTaskMemFree(a1[3]);
  CoTaskMemFree(a1[4]);
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(a1[6]);
  return memset(a1, 0, 0x48uLL);
}
