/*
 * XREFs of sub_1802E0108 @ 0x1802E0108
 * Callers:
 *     sub_1802E0108 @ 0x1802E0108 (sub_1802E0108.c)
 *     sub_1802E09B0 @ 0x1802E09B0 (sub_1802E09B0.c)
 *     sub_1802E0C40 @ 0x1802E0C40 (sub_1802E0C40.c)
 * Callees:
 *     sub_1802E0108 @ 0x1802E0108 (sub_1802E0108.c)
 *     sub_1802E01D8 @ 0x1802E01D8 (sub_1802E01D8.c)
 */

__int64 __fastcall sub_1802E0108(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdi
  unsigned int *v11; // rdx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v10 = 32 * a3;
      v11 = (unsigned int *)(32 * a3 + *(_QWORD *)a1);
      result = v11[8];
      if ( (int)*v11 > (int)result )
      {
        memmove(*(void **)(a1 + 16), v11, 0x20uLL);
        memmove((void *)(v10 + *(_QWORD *)a1), (const void *)(v10 + *(_QWORD *)a1 + 32), 0x20uLL);
        return (__int64)memmove((void *)(v10 + *(_QWORD *)a1 + 32LL), *(const void **)(a1 + 16), 0x20uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      sub_1802E0108(a1, a2, a3, a4 >> 1);
      sub_1802E0108(a1, a2, v8 + a3, a4 - v8);
      return sub_1802E01D8(a1, v9, a3, a4);
    }
  }
  return result;
}
