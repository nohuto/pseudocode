/*
 * XREFs of sub_18028BE2C @ 0x18028BE2C
 * Callers:
 *     sub_18028B848 @ 0x18028B848 (sub_18028B848.c)
 * Callees:
 *     sub_18028A4B8 @ 0x18028A4B8 (sub_18028A4B8.c)
 */

_QWORD *__fastcall sub_18028BE2C(_QWORD *a1)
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
      result = (_QWORD *)sub_18028A4B8(a1, (__int64)v6, (__int64)(v4 + 2), v4);
    }
    while ( !v5 );
  }
  return result;
}
