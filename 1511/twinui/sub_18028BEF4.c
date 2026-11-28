/*
 * XREFs of sub_18028BEF4 @ 0x18028BEF4
 * Callers:
 *     sub_1800520A8 @ 0x1800520A8 (sub_1800520A8.c)
 *     sub_18028A990 @ 0x18028A990 (sub_18028A990.c)
 * Callees:
 *     sub_180052224 @ 0x180052224 (sub_180052224.c)
 *     sub_180052270 @ 0x180052270 (sub_180052270.c)
 *     sub_18014B634 @ 0x18014B634 (sub_18014B634.c)
 *     sub_18028C234 @ 0x18028C234 (sub_18028C234.c)
 */

__int64 *__fastcall sub_18028BEF4(__int64 *a1, __int64 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  __int64 *v6; // rsi
  __int64 *v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  bool v10; // cf
  void *v11; // rcx
  _WORD *v12; // rax

  v4 = a2[2];
  v6 = a2;
  v7 = a1;
  if ( v4 < a3 )
    sub_18014B634("invalid string position");
  v8 = v4 - a3;
  if ( a4 < v8 )
    v8 = a4;
  if ( a1 == a2 )
  {
    v9 = v8 + a3;
    if ( a1[2] < v8 + a3 )
      sub_18014B634("invalid string position");
    v10 = (unsigned __int64)a1[3] < 8;
    a1[2] = v9;
    if ( !v10 )
      a1 = (__int64 *)*a1;
    *((_WORD *)a1 + v9) = 0;
    sub_18028C234(v7);
  }
  else if ( sub_180052224(a1, v8) )
  {
    if ( (unsigned __int64)v6[3] >= 8 )
      v6 = (__int64 *)*v6;
    if ( (unsigned __int64)v7[3] < 8 )
      v11 = v7;
    else
      v11 = (void *)*v7;
    sub_180052270(v11, (char *)v6 + 2 * a3, v8);
    v10 = (unsigned __int64)v7[3] < 8;
    v7[2] = v8;
    if ( v10 )
      v12 = v7;
    else
      v12 = (_WORD *)*v7;
    v12[v8] = 0;
  }
  return v7;
}
