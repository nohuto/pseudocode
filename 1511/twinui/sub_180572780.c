/*
 * XREFs of sub_180572780 @ 0x180572780
 * Callers:
 *     sub_180572534 @ 0x180572534 (sub_180572534.c)
 *     sub_180572780 @ 0x180572780 (sub_180572780.c)
 * Callees:
 *     sub_180572780 @ 0x180572780 (sub_180572780.c)
 *     sub_180572B20 @ 0x180572B20 (sub_180572B20.c)
 *     sub_180573270 @ 0x180573270 (sub_180573270.c)
 */

void *__fastcall sub_180572780(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = (void *)sub_180573270(a2, *(_QWORD *)a1 + 8 * a3, *(_QWORD *)a1 + 8 * a3 + 8);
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
      sub_180572780(a1, a2, a3, a4 >> 1);
      sub_180572780(a1, a2, v8 + a3, a4 - v8);
      return (void *)sub_180572B20(a1, a2, a3, a4);
    }
  }
  return result;
}
