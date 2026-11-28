/*
 * XREFs of sub_18033D138 @ 0x18033D138
 * Callers:
 *     sub_18033CFC8 @ 0x18033CFC8 (sub_18033CFC8.c)
 *     sub_18033D138 @ 0x18033D138 (sub_18033D138.c)
 * Callees:
 *     sub_18032385C @ 0x18032385C (sub_18032385C.c)
 *     sub_18033D138 @ 0x18033D138 (sub_18033D138.c)
 *     sub_18033D328 @ 0x18033D328 (sub_18033D328.c)
 */

void *__fastcall sub_18033D138(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdi
  const void *v11; // r9

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v10 = a3 << 6;
      result = (void *)sub_18032385C((_QWORD *)(v10 + *(_QWORD *)a1 + 56), (_QWORD *)(v10 + *(_QWORD *)a1 + 120));
      if ( (int)result > 0 )
      {
        memmove(*(void **)(a1 + 16), v11, 0x40uLL);
        memmove((void *)(v10 + *(_QWORD *)a1), (const void *)(v10 + *(_QWORD *)a1 + 64), 0x40uLL);
        return memmove((void *)(v10 + *(_QWORD *)a1 + 64LL), *(const void **)(a1 + 16), 0x40uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      sub_18033D138(a1, a2, a3, a4 >> 1);
      sub_18033D138(a1, a2, v8 + a3, a4 - v8);
      return (void *)sub_18033D328(a1, v9, a3, a4);
    }
  }
  return result;
}
