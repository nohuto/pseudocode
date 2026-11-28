/*
 * XREFs of sub_1800CD984 @ 0x1800CD984
 * Callers:
 *     sub_1800CC510 @ 0x1800CC510 (sub_1800CC510.c)
 *     sub_1800CCA00 @ 0x1800CCA00 (sub_1800CCA00.c)
 *     sub_180102D70 @ 0x180102D70 (sub_180102D70.c)
 *     sub_180131460 @ 0x180131460 (sub_180131460.c)
 * Callees:
 *     sub_1800CD9C8 @ 0x1800CD9C8 (sub_1800CD9C8.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 */

_QWORD *__fastcall sub_1800CD984(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (__int64 *)sub_1800CD9C8(&v7, &v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    sub_1800CE370(v5);
  }
  return a1;
}
