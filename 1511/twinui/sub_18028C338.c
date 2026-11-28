/*
 * XREFs of sub_18028C338 @ 0x18028C338
 * Callers:
 *     sub_18028A4B8 @ 0x18028A4B8 (sub_18028A4B8.c)
 *     sub_18028A5D0 @ 0x18028A5D0 (sub_18028A5D0.c)
 *     sub_18028C19C @ 0x18028C19C (sub_18028C19C.c)
 * Callees:
 *     sub_18028B8C8 @ 0x18028B8C8 (sub_18028B8C8.c)
 */

_QWORD *__fastcall sub_18028C338(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v4; // rax
  __int64 v7; // [rsp+40h] [rbp+18h]

  v4 = *a3;
  v7 = *a3;
  if ( a3 != (_QWORD *)*a1 )
  {
    *(_QWORD *)a3[1] = *a3;
    *(_QWORD *)(*a3 + 8LL) = a3[1];
    sub_18028B8C8((__int64)a1, a3);
    --a1[1];
    v4 = v7;
  }
  *a2 = v4;
  return a2;
}
