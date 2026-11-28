/*
 * XREFs of sub_1805C83E0 @ 0x1805C83E0
 * Callers:
 *     sub_1805BD810 @ 0x1805BD810 (sub_1805BD810.c)
 * Callees:
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

_UNKNOWN **__fastcall sub_1805C83E0(__int64 a1, _QWORD *a2, IMalloc_vtbl *a3)
{
  double v3; // xmm2_8
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rdi
  __int64 v8; // rdx
  double v9; // xmm6_8
  double *v10; // rdx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 48); ++i )
  {
    v8 = a2[1];
    v9 = (double)*(int *)(*(_QWORD *)(a1 + 40) + 4 * i) + v3;
    if ( v8 == a2[3] )
    {
      result = (_UNKNOWN **)sub_18051ECDC((__int64)a2, v8 + 1, a3);
      if ( (int)result < 0 )
        continue;
    }
    ++a2[1];
    result = (_UNKNOWN **)*a2;
    v10 = (double *)(*a2 + 8 * (a2[1] - 1LL));
    if ( v10 )
      *v10 = v9;
  }
  return result;
}
