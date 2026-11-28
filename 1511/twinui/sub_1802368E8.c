/*
 * XREFs of sub_1802368E8 @ 0x1802368E8
 * Callers:
 *     sub_180236790 @ 0x180236790 (sub_180236790.c)
 * Callees:
 *     sub_180235D88 @ 0x180235D88 (sub_180235D88.c)
 */

_QWORD *__fastcall sub_1802368E8(_QWORD *a1)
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
      result = (_QWORD *)sub_180235D88(a1, (__int64)v6, (__int64)(v4 + 2), v4);
    }
    while ( !v5 );
  }
  return result;
}
