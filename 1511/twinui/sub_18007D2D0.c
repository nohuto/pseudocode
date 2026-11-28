/*
 * XREFs of sub_18007D2D0 @ 0x18007D2D0
 * Callers:
 *     sub_180076430 @ 0x180076430 (sub_180076430.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall sub_18007D2D0(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = *(_OWORD *)(a1 + 128);
  return result;
}
