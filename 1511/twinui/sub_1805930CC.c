/*
 * XREFs of sub_1805930CC @ 0x1805930CC
 * Callers:
 *     sub_1804AF8F4 @ 0x1804AF8F4 (sub_1804AF8F4.c)
 *     sub_1804D90B0 @ 0x1804D90B0 (sub_1804D90B0.c)
 * Callees:
 *     sub_18059314C @ 0x18059314C (sub_18059314C.c)
 */

__m128 sub_1805930CC()
{
  double v0; // xmm6_8
  double v1; // xmm6_8

  v0 = sub_18059314C() * 0.7151999999999999;
  v1 = v0 + sub_18059314C() * 0.2126;
  return (__m128)COERCE_UNSIGNED_INT64(v1 + sub_18059314C() * 0.0722);
}
