/*
 * XREFs of sub_18033D328 @ 0x18033D328
 * Callers:
 *     sub_18033D138 @ 0x18033D138 (sub_18033D138.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18032385C @ 0x18032385C (sub_18032385C.c)
 */

void *__fastcall sub_18033D328(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  char *v6; // rdi
  size_t v7; // rbx
  char *v8; // r15
  __int64 v9; // r12
  char v10; // si
  __int64 v11; // rbp
  __int64 v12; // r14
  char *v13; // rbx
  const void *v14; // r9
  void *result; // rax
  unsigned __int64 v16; // [rsp+68h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + (a3 << 6));
  v7 = a4 >> 1 << 6;
  v16 = a4 >> 1;
  memcpy(*(void **)(a1 + 16), v6, v7);
  v8 = (char *)v4;
  v9 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = &v6[v7];
  do
  {
    if ( (int)sub_18032385C((_QWORD *)(v12 + *(_QWORD *)(a1 + 16) + 56), (_QWORD *)v13 + 7) <= 0 )
    {
      result = memmove(v6, v14, 0x40uLL);
      ++v11;
      ++v9;
      v6 += 64;
      v12 += 64LL;
      if ( v9 == v16 )
        v10 = 1;
    }
    else
    {
      memmove(v6, v13, 0x40uLL);
      result = (void *)a4;
      ++v11;
      ++v8;
      v6 += 64;
      v13 += 64;
      if ( v8 == (char *)a4 )
      {
        result = memcpy(v6, (const void *)(v12 + *(_QWORD *)(a1 + 16)), (a4 - v11) << 6);
        v10 = 1;
      }
    }
  }
  while ( !v10 );
  return result;
}
