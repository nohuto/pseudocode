/*
 * XREFs of sub_180223E80 @ 0x180223E80
 * Callers:
 *     sub_180223D68 @ 0x180223D68 (sub_180223D68.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_180224248 @ 0x180224248 (sub_180224248.c)
 */

void *__fastcall sub_180223E80(__int64 *a1, volatile signed __int32 *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rax
  char *v5; // rsi
  void *v7; // rcx
  size_t v8; // rbx
  char *v9; // rdi
  __int64 v10; // r14
  volatile signed __int32 **v11; // r15
  __int64 v12; // rbp
  char *v13; // r12
  char v14; // si
  __int64 v15; // rcx
  bool v16; // bl
  void *result; // rax
  volatile signed __int32 *v18; // [rsp+70h] [rbp+8h] BYREF
  volatile signed __int32 *v19; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v20; // [rsp+80h] [rbp+18h]
  char *v21; // [rsp+88h] [rbp+20h]

  v21 = (char *)a4;
  v19 = a2;
  v4 = *a1;
  v5 = (char *)(a4 >> 1);
  v7 = (void *)a1[2];
  v8 = 8 * (a4 >> 1);
  v9 = (char *)(v4 + 8 * a3);
  v20 = a4 >> 1;
  memcpy(v7, v9, v8);
  v10 = 0LL;
  v11 = (volatile signed __int32 **)&v9[v8];
  v12 = 0LL;
  v13 = v5;
  v14 = 0;
  do
  {
    v18 = *v11;
    sub_180006B9C(&v18);
    v19 = *(volatile signed __int32 **)(a1[2] + 8 * v10);
    sub_180006B9C(&v19);
    v16 = (int)sub_180224248(v15, &v19, &v18) > 0;
    sub_1800B27BC(&v19);
    sub_1800B27BC(&v18);
    if ( v16 )
    {
      memmove(v9, v11, 8uLL);
      result = v21;
      ++v12;
      ++v13;
      v9 += 8;
      ++v11;
      if ( v13 == v21 )
      {
        result = memcpy(v9, (const void *)(a1[2] + 8 * v10), 8LL * (_QWORD)&v21[-v12]);
        v14 = 1;
      }
    }
    else
    {
      result = memmove(v9, (const void *)(a1[2] + 8 * v10), 8uLL);
      ++v12;
      ++v10;
      v9 += 8;
      if ( v10 == v20 )
        v14 = 1;
    }
  }
  while ( !v14 );
  return result;
}
