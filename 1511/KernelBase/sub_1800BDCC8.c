/*
 * XREFs of sub_1800BDCC8 @ 0x1800BDCC8
 * Callers:
 *     sub_18003B0E8 @ 0x18003B0E8 (sub_18003B0E8.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1800BDCC8(_QWORD **a1)
{
  _QWORD *v1; // rdx
  _QWORD *result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = (_QWORD *)*v1;
    return v1 - 1;
  }
  return result;
}
