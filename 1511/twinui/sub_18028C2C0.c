/*
 * XREFs of sub_18028C2C0 @ 0x18028C2C0
 * Callers:
 *     sub_18028A354 @ 0x18028A354 (sub_18028A354.c)
 *     sub_18028A461 @ 0x18028A461 (sub_18028A461.c)
 *     sub_18028C110 @ 0x18028C110 (sub_18028C110.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

_QWORD *__fastcall sub_18028C2C0(void **a1, _QWORD *a2, void *a3)
{
  _QWORD *v4; // rax
  _QWORD *v8; // [rsp+40h] [rbp+18h]

  v4 = *(_QWORD **)a3;
  v8 = *(_QWORD **)a3;
  if ( a3 != *a1 )
  {
    **((_QWORD **)a3 + 1) = *(_QWORD *)a3;
    *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *((_QWORD *)a3 + 1);
    sub_180008184((__int64 *)a3 + 2);
    operator delete(a3);
    a1[1] = (char *)a1[1] - 1;
    v4 = v8;
  }
  *a2 = v4;
  return a2;
}
