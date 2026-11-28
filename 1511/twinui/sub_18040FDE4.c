/*
 * XREFs of sub_18040FDE4 @ 0x18040FDE4
 * Callers:
 *     sub_18040E8D7 @ 0x18040E8D7 (sub_18040E8D7.c)
 *     sub_1804105F4 @ 0x1804105F4 (sub_1804105F4.c)
 *     sub_180410843 @ 0x180410843 (sub_180410843.c)
 *     sub_180410C24 @ 0x180410C24 (sub_180410C24.c)
 *     sub_180410E87 @ 0x180410E87 (sub_180410E87.c)
 *     sub_180411FD0 @ 0x180411FD0 (sub_180411FD0.c)
 *     sub_1804120CD @ 0x1804120CD (sub_1804120CD.c)
 *     sub_180463AF6 @ 0x180463AF6 (sub_180463AF6.c)
 *     sub_180464310 @ 0x180464310 (sub_180464310.c)
 *     sub_18046458C @ 0x18046458C (sub_18046458C.c)
 *     sub_18046479C @ 0x18046479C (sub_18046479C.c)
 *     sub_1805018A0 @ 0x1805018A0 (sub_1805018A0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18040FDE4(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[3]);
  CoTaskMemFree(a1[4]);
  CoTaskMemFree(a1[5]);
}
