/*
 * XREFs of sub_180572A40 @ 0x180572A40
 * Callers:
 *     sub_180572A40 @ 0x180572A40 (sub_180572A40.c)
 *     sub_18057595C @ 0x18057595C (sub_18057595C.c)
 * Callees:
 *     sub_180572A40 @ 0x180572A40 (sub_180572A40.c)
 *     sub_180572E48 @ 0x180572E48 (sub_180572E48.c)
 */

__int64 __fastcall sub_180572A40(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rbx
  unsigned int *v11; // rdx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v10 = 528 * a3;
      v11 = (unsigned int *)(528 * a3 + *(_QWORD *)a1);
      result = v11[131];
      if ( (unsigned int)result > v11[263] )
      {
        memmove(*(void **)(a1 + 16), v11, 0x210uLL);
        memmove((void *)(v10 + *(_QWORD *)a1), (const void *)(v10 + *(_QWORD *)a1 + 528), 0x210uLL);
        return (__int64)memmove((void *)(v10 + *(_QWORD *)a1 + 528LL), *(const void **)(a1 + 16), 0x210uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      sub_180572A40(a1, a2, a3, a4 >> 1);
      sub_180572A40(a1, a2, v8 + a3, a4 - v8);
      return sub_180572E48(a1, v9, a3, a4);
    }
  }
  return result;
}
