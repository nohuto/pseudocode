/*
 * XREFs of sub_18003A888 @ 0x18003A888
 * Callers:
 *     sub_1800350F0 @ 0x1800350F0 (sub_1800350F0.c)
 * Callees:
 *     sub_1800FDF30 @ 0x1800FDF30 (sub_1800FDF30.c)
 */

_QWORD *sub_18003A888()
{
  _QWORD *v0; // rcx

  sub_1800FDF30();
  *v0 = &off_1805FC558;
  v0[27] = 0LL;
  v0[28] = 0LL;
  v0[29] = 0LL;
  v0[30] = 0LL;
  return v0;
}
