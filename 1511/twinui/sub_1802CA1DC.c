/*
 * XREFs of sub_1802CA1DC @ 0x1802CA1DC
 * Callers:
 *     sub_1802C9674 @ 0x1802C9674 (sub_1802C9674.c)
 *     sub_1802CA010 @ 0x1802CA010 (sub_1802CA010.c)
 *     sub_180353F60 @ 0x180353F60 (sub_180353F60.c)
 *     sub_1803553CC @ 0x1803553CC (sub_1803553CC.c)
 *     sub_180398E98 @ 0x180398E98 (sub_180398E98.c)
 *     sub_1803993D0 @ 0x1803993D0 (sub_1803993D0.c)
 *     sub_1804AD1E8 @ 0x1804AD1E8 (sub_1804AD1E8.c)
 *     sub_1804AE6B0 @ 0x1804AE6B0 (sub_1804AE6B0.c)
 *     sub_1804B0EE8 @ 0x1804B0EE8 (sub_1804B0EE8.c)
 *     sub_1804B2098 @ 0x1804B2098 (sub_1804B2098.c)
 *     sub_1804D9300 @ 0x1804D9300 (sub_1804D9300.c)
 *     sub_1804D9E0C @ 0x1804D9E0C (sub_1804D9E0C.c)
 *     sub_18051D270 @ 0x18051D270 (sub_18051D270.c)
 *     sub_18051E280 @ 0x18051E280 (sub_18051E280.c)
 *     sub_1805CEB14 @ 0x1805CEB14 (sub_1805CEB14.c)
 *     sub_1805D2338 @ 0x1805D2338 (sub_1805D2338.c)
 * Callees:
 *     sub_1801EAA98 @ 0x1801EAA98 (sub_1801EAA98.c)
 */

void __fastcall sub_1802CA1DC(void **a1)
{
  void *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    sub_1801EAA98((__int64)v1);
    operator delete(v1);
  }
}
