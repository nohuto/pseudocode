/*
 * XREFs of sub_1805A6760 @ 0x1805A6760
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1805A6760(_QWORD *a1, __int64 a2, IMalloc_vtbl *a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rdx
  __int64 result; // rax
  _QWORD *v7; // r8

  v3 = a1 + 34;
  v5 = a1[35];
  result = 0LL;
  if ( v5 != a1[37] || (result = sub_18051ECDC((__int64)(a1 + 34), v5 + 1, a3), (int)result >= 0) )
  {
    v7 = (_QWORD *)(*v3 + 8 * v3[1]++);
    if ( v7 )
      *v7 = a2;
  }
  return result;
}
