/*
 * XREFs of sub_1804DC930 @ 0x1804DC930
 * Callers:
 *     sub_1804DC9BC @ 0x1804DC9BC (sub_1804DC9BC.c)
 *     sub_1804DCD10 @ 0x1804DCD10 (sub_1804DCD10.c)
 *     sub_1805CEB14 @ 0x1805CEB14 (sub_1805CEB14.c)
 *     sub_1805D3420 @ 0x1805D3420 (sub_1805D3420.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180058010 @ 0x180058010 (sub_180058010.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801EAA98 @ 0x1801EAA98 (sub_1801EAA98.c)
 */

void __fastcall sub_1804DC930(__int64 a1)
{
  sub_180058010(a1 + 400);
  sub_1801EAA98(a1 + 336);
  sub_1800B31EC((void **)(a1 + 328));
  sub_1800CE624((__int64 *)(a1 + 312));
  sub_180008184((__int64 *)(a1 + 296));
  CoTaskMemFree(*(LPVOID *)(a1 + 256));
  sub_180008184((__int64 *)(a1 + 224));
  sub_180008184((__int64 *)(a1 + 216));
  sub_180008184((__int64 *)(a1 + 208));
  sub_180353C2C((__int64 *)a1);
}
