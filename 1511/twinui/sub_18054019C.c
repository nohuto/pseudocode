/*
 * XREFs of sub_18054019C @ 0x18054019C
 * Callers:
 *     sub_180541698 @ 0x180541698 (sub_180541698.c)
 * Callees:
 *     sub_18053FCF8 @ 0x18053FCF8 (sub_18053FCF8.c)
 */

_QWORD *__fastcall sub_18054019C(_QWORD **a1)
{
  _QWORD *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_18053FCF8(result);
  return result;
}
