/*
 * XREFs of sub_1800CF278 @ 0x1800CF278
 * Callers:
 *     sub_180006510 @ 0x180006510 (sub_180006510.c)
 *     sub_180022640 @ 0x180022640 (sub_180022640.c)
 *     sub_180029AD4 @ 0x180029AD4 (sub_180029AD4.c)
 *     sub_180041878 @ 0x180041878 (sub_180041878.c)
 *     sub_1800530F4 @ 0x1800530F4 (sub_1800530F4.c)
 *     sub_1800CF388 @ 0x1800CF388 (sub_1800CF388.c)
 *     sub_1800FBC94 @ 0x1800FBC94 (sub_1800FBC94.c)
 *     sub_18010ECB0 @ 0x18010ECB0 (sub_18010ECB0.c)
 *     sub_18010EE98 @ 0x18010EE98 (sub_18010EE98.c)
 *     sub_180110B30 @ 0x180110B30 (sub_180110B30.c)
 *     sub_1801DCD8C @ 0x1801DCD8C (sub_1801DCD8C.c)
 *     sub_1801F29E0 @ 0x1801F29E0 (sub_1801F29E0.c)
 *     sub_180204030 @ 0x180204030 (sub_180204030.c)
 *     sub_180204080 @ 0x180204080 (sub_180204080.c)
 *     sub_180204B9C @ 0x180204B9C (sub_180204B9C.c)
 *     sub_18020501C @ 0x18020501C (sub_18020501C.c)
 *     sub_180224934 @ 0x180224934 (sub_180224934.c)
 *     sub_18027C3A0 @ 0x18027C3A0 (sub_18027C3A0.c)
 *     sub_1802801F0 @ 0x1802801F0 (sub_1802801F0.c)
 *     sub_1802803C0 @ 0x1802803C0 (sub_1802803C0.c)
 *     sub_1802D1B90 @ 0x1802D1B90 (sub_1802D1B90.c)
 *     sub_1803E384C @ 0x1803E384C (sub_1803E384C.c)
 *     sub_18043BCB0 @ 0x18043BCB0 (sub_18043BCB0.c)
 *     sub_18048E840 @ 0x18048E840 (sub_18048E840.c)
 *     sub_18051D670 @ 0x18051D670 (sub_18051D670.c)
 *     sub_18059A8F0 @ 0x18059A8F0 (sub_18059A8F0.c)
 *     sub_18059AB10 @ 0x18059AB10 (sub_18059AB10.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 *__fastcall sub_1800CF278(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_1800CA7D0(&v5);
  }
  return a1;
}
