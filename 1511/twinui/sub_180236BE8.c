/*
 * XREFs of sub_180236BE8 @ 0x180236BE8
 * Callers:
 *     sub_180235BF4 @ 0x180235BF4 (sub_180235BF4.c)
 *     sub_180235D31 @ 0x180235D31 (sub_180235D31.c)
 *     sub_180236AB8 @ 0x180236AB8 (sub_180236AB8.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

_QWORD *__fastcall sub_180236BE8(void **a1, _QWORD *a2, void *a3)
{
  _QWORD *v4; // rax
  _QWORD *v8; // [rsp+40h] [rbp+18h]

  v4 = *(_QWORD **)a3;
  v8 = *(_QWORD **)a3;
  if ( a3 != *a1 )
  {
    **((_QWORD **)a3 + 1) = *(_QWORD *)a3;
    *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *((_QWORD *)a3 + 1);
    sub_1800CA7D0((__int64 *)a3 + 5);
    operator delete(a3);
    a1[1] = (char *)a1[1] - 1;
    v4 = v8;
  }
  *a2 = v4;
  return a2;
}
