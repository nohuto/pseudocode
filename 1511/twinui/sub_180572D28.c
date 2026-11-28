/*
 * XREFs of sub_180572D28 @ 0x180572D28
 * Callers:
 *     sub_180572950 @ 0x180572950 (sub_180572950.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

void *__fastcall sub_180572D28(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  unsigned __int64 v9; // r15
  __int64 v10; // r14
  char v11; // si
  __int64 v12; // rbp
  char *v13; // rbx
  unsigned __int16 **v14; // r9
  unsigned __int16 *v15; // rax
  int v16; // edx
  int v17; // ecx
  void *result; // rax
  unsigned __int64 v19; // [rsp+58h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v19 = a4 >> 1;
  memcpy(*(void **)(a1 + 16), v8, v6);
  v9 = v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    v14 = (unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 8 * v10);
    v15 = *v14;
    do
    {
      v16 = *(unsigned __int16 *)((char *)v15 + *(_QWORD *)v13 - (_QWORD)*v14);
      v17 = *v15 - v16;
      if ( v17 )
        break;
      ++v15;
    }
    while ( v16 );
    if ( v17 <= 0 )
    {
      result = memmove(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10), 8uLL);
      ++v12;
      ++v10;
      v8 += 8;
      if ( v10 == v19 )
        v11 = 1;
    }
    else
    {
      result = memmove(v8, v13, 8uLL);
      v8 += 8;
      ++v12;
      ++v9;
      v13 += 8;
      if ( v9 == a4 )
      {
        result = memcpy(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10), 8 * (a4 - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
