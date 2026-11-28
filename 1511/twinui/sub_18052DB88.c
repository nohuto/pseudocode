/*
 * XREFs of sub_18052DB88 @ 0x18052DB88
 * Callers:
 *     sub_18052DA88 @ 0x18052DA88 (sub_18052DA88.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18052DF9C @ 0x18052DF9C (sub_18052DF9C.c)
 */

__int64 __fastcall sub_18052DB88(__int64 *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
  void *v7; // rcx
  size_t v8; // rbx
  char *v10; // rdi
  unsigned __int64 v11; // r12
  __int64 v12; // r14
  char v13; // si
  __int64 v14; // rbp
  char *v15; // rbx
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v20; // [rsp+70h] [rbp+18h]

  v19 = a2;
  v4 = *a1;
  v5 = a4 >> 1;
  v7 = (void *)a1[2];
  v8 = 8 * (a4 >> 1);
  v10 = (char *)(v4 + 8 * a3);
  v20 = a4 >> 1;
  memcpy(v7, v10, v8);
  v11 = v5;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = &v10[v8];
  do
  {
    v19 = *(_QWORD *)v15;
    sub_180007414(&v19);
    v18 = *(_QWORD *)(a1[2] + 8 * v12);
    sub_180007414(&v18);
    if ( (int)sub_18052DF9C(v16, &v18, &v19) <= 0 )
    {
      memmove(v10, (const void *)(a1[2] + 8 * v12), 8uLL);
      result = 1LL;
      ++v14;
      ++v12;
      v10 += 8;
      if ( v12 == v20 )
        v13 = 1;
    }
    else
    {
      memmove(v10, v15, 8uLL);
      result = 1LL;
      v10 += 8;
      ++v14;
      ++v11;
      v15 += 8;
      if ( v11 == a4 )
      {
        result = (__int64)memcpy(v10, (const void *)(a1[2] + 8 * v12), 8 * (a4 - v14));
        v13 = 1;
      }
    }
  }
  while ( !v13 );
  return result;
}
