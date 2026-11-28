/*
 * XREFs of sub_1805BD950 @ 0x1805BD950
 * Callers:
 *     sub_1805C14B0 @ 0x1805C14B0 (sub_1805C14B0.c)
 * Callees:
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

_UNKNOWN **__fastcall sub_1805BD950(_QWORD *a1, __int64 **a2, IMalloc_vtbl *a3)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rbx
  _QWORD *v7; // rdi
  double v8; // xmm6_8
  __int64 v9; // rdx
  double *v10; // rdx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0LL; i < a1[1]; ++i )
  {
    v7 = (_QWORD *)**a2;
    v8 = (double)(int)(HIDWORD(*(_QWORD *)(*(_QWORD *)(*a1 + 8 * i) + 76LL)) - *((_DWORD *)a2[1] + 132));
    v9 = v7[1];
    if ( v9 == v7[3] )
    {
      result = (_UNKNOWN **)sub_18051ECDC(**a2, v9 + 1, a3);
      if ( (int)result < 0 )
        continue;
    }
    ++v7[1];
    result = (_UNKNOWN **)*v7;
    v10 = (double *)(*v7 + 8 * (v7[1] - 1LL));
    if ( v10 )
      *v10 = v8;
  }
  return result;
}
