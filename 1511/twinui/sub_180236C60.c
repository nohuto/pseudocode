/*
 * XREFs of sub_180236C60 @ 0x180236C60
 * Callers:
 *     sub_180235EA1 @ 0x180235EA1 (sub_180235EA1.c)
 *     sub_180236B50 @ 0x180236B50 (sub_180236B50.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180236C60(__int64 **a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rax
  __int64 v7; // [rsp+40h] [rbp+18h]

  v4 = *a3;
  v7 = *a3;
  if ( a3 != *a1 )
  {
    *(_QWORD *)a3[1] = *a3;
    *(_QWORD *)(*a3 + 8) = a3[1];
    operator delete(a3);
    a1[1] = (__int64 *)((char *)a1[1] - 1);
    v4 = v7;
  }
  *a2 = v4;
  return a2;
}
