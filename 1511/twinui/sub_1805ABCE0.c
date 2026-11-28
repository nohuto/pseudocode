/*
 * XREFs of sub_1805ABCE0 @ 0x1805ABCE0
 * Callers:
 *     sub_1805ABC4C @ 0x1805ABC4C (sub_1805ABC4C.c)
 *     sub_1805ABCE0 @ 0x1805ABCE0 (sub_1805ABCE0.c)
 * Callees:
 *     sub_1805ABCE0 @ 0x1805ABCE0 (sub_1805ABCE0.c)
 *     sub_1805ABDC8 @ 0x1805ABDC8 (sub_1805ABDC8.c)
 *     sub_1805AD068 @ 0x1805AD068 (sub_1805AD068.c)
 */

void *__fastcall sub_1805ABCE0(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = (void *)sub_1805AD068(a2, *(_QWORD *)a1 + 4 * a3, *(_QWORD *)a1 + 4 * a3 + 4);
      if ( (int)result > 0 )
      {
        memmove(*(void **)(a1 + 16), (const void *)(*(_QWORD *)a1 + 4 * a3), 4uLL);
        memmove((void *)(*(_QWORD *)a1 + 4 * a3), (const void *)(*(_QWORD *)a1 + 4 * a3 + 4), 4uLL);
        return memmove((void *)(*(_QWORD *)a1 + 4 * (a3 + 1)), *(const void **)(a1 + 16), 4uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      sub_1805ABCE0(a1, a2, a3, a4 >> 1);
      sub_1805ABCE0(a1, a2, v8 + a3, a4 - v8);
      return (void *)sub_1805ABDC8(a1, a2, a3, a4);
    }
  }
  return result;
}
