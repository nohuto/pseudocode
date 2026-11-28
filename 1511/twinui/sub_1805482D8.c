/*
 * XREFs of sub_1805482D8 @ 0x1805482D8
 * Callers:
 *     sub_1800431E0 @ 0x1800431E0 (sub_1800431E0.c)
 *     sub_18054A454 @ 0x18054A454 (sub_18054A454.c)
 *     sub_18055E2C8 @ 0x18055E2C8 (sub_18055E2C8.c)
 *     sub_18055F7E8 @ 0x18055F7E8 (sub_18055F7E8.c)
 *     sub_18058125C @ 0x18058125C (sub_18058125C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805482D8(__int64 a1, char a2, unsigned __int64 a3, _QWORD *a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
    return sub_18011FB90(a1, a2, 2 * a3, a4);
  else
    return 2147942934LL;
}
