/*
 * XREFs of sub_18028BDD4 @ 0x18028BDD4
 * Callers:
 *     sub_18028B7C8 @ 0x18028B7C8 (sub_18028B7C8.c)
 * Callees:
 *     sub_18028A354 @ 0x18028A354 (sub_18028A354.c)
 */

_QWORD *__fastcall sub_18028BDD4(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD **v3; // rbx
  _QWORD **v4; // r9
  bool v5; // di
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  result = (_QWORD *)*a1;
  if ( (_QWORD *)*result != result )
  {
    v3 = (_QWORD **)result[1];
    do
    {
      v4 = *(_QWORD ***)*a1;
      v5 = v4 == v3;
      result = (_QWORD *)sub_18028A354(a1, (__int64)v6, (__int64)(v4 + 2), v4);
    }
    while ( !v5 );
  }
  return result;
}
