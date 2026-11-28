/*
 * XREFs of sub_18052DA88 @ 0x18052DA88
 * Callers:
 *     sub_18052DA88 @ 0x18052DA88 (sub_18052DA88.c)
 *     sub_18052E760 @ 0x18052E760 (sub_18052E760.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18052DA88 @ 0x18052DA88 (sub_18052DA88.c)
 *     sub_18052DB88 @ 0x18052DB88 (sub_18052DB88.c)
 *     sub_18052DF9C @ 0x18052DF9C (sub_18052DF9C.c)
 */

void *__fastcall sub_18052DA88(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8);
      sub_180007414(&v13);
      v11[0] = *(_QWORD *)(*(_QWORD *)a1 + 8 * a3);
      sub_180007414(v11);
      result = (void *)sub_18052DF9C(v10, v11, &v13);
      if ( (int)result > 0 )
      {
        memmove(*(void **)(a1 + 16), (const void *)(*(_QWORD *)a1 + 8 * a3), 8uLL);
        memmove((void *)(*(_QWORD *)a1 + 8 * a3), (const void *)(*(_QWORD *)a1 + 8 * a3 + 8), 8uLL);
        return memmove((void *)(*(_QWORD *)a1 + 8 * (a3 + 1)), *(const void **)(a1 + 16), 8uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      sub_18052DA88(a1, a2, a3, a4 >> 1);
      sub_18052DA88(a1, a2, v8 + a3, a4 - v8);
      return (void *)sub_18052DB88(a1, v9, a3, a4);
    }
  }
  return result;
}
