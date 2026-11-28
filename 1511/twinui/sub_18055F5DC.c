/*
 * XREFs of sub_18055F5DC @ 0x18055F5DC
 * Callers:
 *     sub_18055F6D4 @ 0x18055F6D4 (sub_18055F6D4.c)
 * Callees:
 *     sub_1802C8888 @ 0x1802C8888 (sub_1802C8888.c)
 */

__int64 __fastcall sub_18055F5DC(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // r14
  __int64 v4; // rcx
  int v5; // r8d
  __int64 *v6; // rdi
  void *v7; // rsi
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int128 v10; // rax
  unsigned __int64 v11; // kr00_8
  __int64 v13; // rcx

  v1 = a1[8];
  v2 = a1[20];
  v4 = a1[19];
  v5 = 0;
  if ( v1 < 8 )
    v1 = 8LL;
  if ( v2 < v1 + v4 )
  {
    v6 = a1 + 18;
    a1[20] = 2 * v2;
    v7 = (void *)a1[18];
    v8 = 2 * v2 + 1;
    a1[18] = 0LL;
    if ( v8 <= 0xFFFFFFFF )
    {
      v9 = (unsigned int)v8;
      v11 = (unsigned int)v8;
      v10 = (unsigned int)v8 * (unsigned __int128)2uLL;
      *v6 = 0LL;
      if ( is_mul_ok(v11, 2uLL) )
      {
        v5 = sub_1802C8888(v9, *((__int64 *)&v10 + 1), v7, v10, a1 + 18);
        if ( v5 >= 0 )
        {
          v13 = *v6;
          a1[28] = *v6 + 2 * ((__int64)(a1[28] - (_QWORD)v7) >> 1);
          *(_WORD *)(v13 + 2LL * a1[19]) = 0;
          return (unsigned int)v5;
        }
      }
      else
      {
        v5 = -2147024362;
      }
      *v6 = (__int64)v7;
      a1[20] = v2;
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v5;
}
