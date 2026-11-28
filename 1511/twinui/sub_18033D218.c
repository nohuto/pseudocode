/*
 * XREFs of sub_18033D218 @ 0x18033D218
 * Callers:
 *     sub_18033D05C @ 0x18033D05C (sub_18033D05C.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_1805AD1A8 @ 0x1805AD1A8 (sub_1805AD1A8.c)
 */

void *__fastcall sub_18033D218(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  char *v6; // rdi
  size_t v7; // rbx
  __int64 v8; // rcx
  char *v9; // r15
  __int64 v10; // r12
  char v11; // si
  __int64 v12; // rbp
  __int64 v13; // r14
  char *v14; // rbx
  const void *v15; // r10
  void *result; // rax
  unsigned __int64 v17; // [rsp+68h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + (a3 << 6));
  v7 = a4 >> 1 << 6;
  v17 = a4 >> 1;
  memcpy(*(void **)(a1 + 16), v6, v7);
  v9 = (char *)v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = &v6[v7];
  do
  {
    if ( (int)sub_1805AD1A8(v8, v13 + *(_QWORD *)(a1 + 16), v14) <= 0 )
    {
      result = memmove(v6, v15, 0x40uLL);
      ++v12;
      ++v10;
      v6 += 64;
      v13 += 64LL;
      if ( v10 == v17 )
        v11 = 1;
    }
    else
    {
      memmove(v6, v14, 0x40uLL);
      result = (void *)a4;
      ++v12;
      ++v9;
      v6 += 64;
      v14 += 64;
      if ( v9 == (char *)a4 )
      {
        result = memcpy(v6, (const void *)(v13 + *(_QWORD *)(a1 + 16)), (a4 - v12) << 6);
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
