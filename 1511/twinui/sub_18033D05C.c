/*
 * XREFs of sub_18033D05C @ 0x18033D05C
 * Callers:
 *     sub_18033CF34 @ 0x18033CF34 (sub_18033CF34.c)
 *     sub_18033D05C @ 0x18033D05C (sub_18033D05C.c)
 * Callees:
 *     sub_18033D05C @ 0x18033D05C (sub_18033D05C.c)
 *     sub_18033D218 @ 0x18033D218 (sub_18033D218.c)
 *     sub_1805AD1A8 @ 0x1805AD1A8 (sub_1805AD1A8.c)
 */

void *__fastcall sub_18033D05C(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdi
  const void *v11; // r10

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v10 = a3 << 6;
      result = (void *)sub_1805AD1A8(a1, v10 + *(_QWORD *)a1, v10 + *(_QWORD *)a1 + 64);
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
      sub_18033D05C(a1, a2, a3, a4 >> 1);
      sub_18033D05C(a1, a2, v8 + a3, a4 - v8);
      return (void *)sub_18033D218(a1, v9, a3, a4);
    }
  }
  return result;
}
