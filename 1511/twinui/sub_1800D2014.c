/*
 * XREFs of sub_1800D2014 @ 0x1800D2014
 * Callers:
 *     sub_1800D1F80 @ 0x1800D1F80 (sub_1800D1F80.c)
 * Callees:
 *     sub_180096BC0 @ 0x180096BC0 (sub_180096BC0.c)
 */

_UNKNOWN **__fastcall sub_1800D2014(_QWORD *a1)
{
  __int64 v2; // rcx
  _UNKNOWN **result; // rax

  *a1 = &off_1805F4610;
  v2 = a1[1];
  if ( v2 )
  {
    a1[1] = 0LL;
    sub_180096BC0(v2);
  }
  result = &off_1805F4430;
  *a1 = &off_1805F4430;
  return result;
}
