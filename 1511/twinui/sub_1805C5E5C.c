/*
 * XREFs of sub_1805C5E5C @ 0x1805C5E5C
 * Callers:
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1805C5E5C(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rax

  v3 = (_QWORD *)(a1 + 8);
  if ( a3 )
    v3 = (_QWORD *)(a1 + 16);
  *a2 = *v3;
  return a2;
}
