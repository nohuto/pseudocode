/*
 * XREFs of sub_1800CD8A8 @ 0x1800CD8A8
 * Callers:
 *     sub_1800CD1E0 @ 0x1800CD1E0 (sub_1800CD1E0.c)
 * Callees:
 *     sub_1800CD8EC @ 0x1800CD8EC (sub_1800CD8EC.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 */

_QWORD *__fastcall sub_1800CD8A8(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (__int64 *)sub_1800CD8EC(&v7, &v8);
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
