/*
 * XREFs of sub_180572C24 @ 0x180572C24
 * Callers:
 *     sub_180572868 @ 0x180572868 (sub_180572868.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18057331C @ 0x18057331C (sub_18057331C.c)
 */

__int64 __fastcall sub_180572C24(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  unsigned __int64 v9; // r12
  __int64 v10; // rbp
  char v11; // si
  __int64 v12; // r14
  char *v13; // rbx
  __int64 result; // rax
  unsigned __int64 v15; // [rsp+60h] [rbp+8h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v15 = a4 >> 1;
  memcpy(*(void **)(a1 + 16), v8, v6);
  v9 = v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    if ( (int)sub_18057331C(a2, *(_QWORD *)(a1 + 16) + 8 * v10, v13) <= 0 )
    {
      memmove(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10), 8uLL);
      result = 1LL;
      ++v12;
      ++v10;
      v8 += 8;
      if ( v10 == v15 )
        v11 = 1;
    }
    else
    {
      memmove(v8, v13, 8uLL);
      result = 1LL;
      v8 += 8;
      ++v12;
      ++v9;
      v13 += 8;
      if ( v9 == a4 )
      {
        result = (__int64)memcpy(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10), 8 * (a4 - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
