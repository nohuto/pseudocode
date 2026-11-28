/*
 * XREFs of sub_18058AB94 @ 0x18058AB94
 * Callers:
 *     sub_18038EF8C @ 0x18038EF8C (sub_18038EF8C.c)
 *     sub_180589A18 @ 0x180589A18 (sub_180589A18.c)
 *     sub_18058B868 @ 0x18058B868 (sub_18058B868.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_18058A38C @ 0x18058A38C (sub_18058A38C.c)
 *     sub_18058A8C0 @ 0x18058A8C0 (sub_18058A8C0.c)
 *     sub_18058ACC8 @ 0x18058ACC8 (sub_18058ACC8.c)
 */

__int64 __fastcall sub_18058AB94(int a1, int a2, int a3, __int64 *a4, _DWORD *a5)
{
  _DWORD *v5; // r15
  __int64 v10; // rcx
  unsigned int v11; // edi
  int v12; // ebx
  __int64 v13; // rsi
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v5 = a5;
  *a4 = 0LL;
  *v5 = 0;
  v11 = sub_18058A8C0();
  v15 = 0LL;
  if ( is_mul_ok(v11, 0x28uLL) )
  {
    v12 = sub_18004A584(v10, 1, 40LL * v11, (void **)&v15);
    if ( v12 >= 0 )
    {
      LODWORD(a5) = 0;
      v13 = v15;
      v12 = sub_18058ACC8(1, a1, a2, a3, v11, v15, (__int64)&a5);
      if ( v12 >= 0 )
      {
        v12 = sub_18058ACC8(2, a1, a2, a3, v11, v13, (__int64)&a5);
        if ( v12 >= 0 )
        {
          v15 = 0LL;
          *v5 = (_DWORD)a5;
          *a4 = v13;
        }
      }
      sub_18058A38C((void **)&v15, v11);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v12;
}
