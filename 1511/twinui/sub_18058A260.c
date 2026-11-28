/*
 * XREFs of sub_18058A260 @ 0x18058A260
 * Callers:
 *     sub_180547308 @ 0x180547308 (sub_180547308.c)
 *     sub_180588668 @ 0x180588668 (sub_180588668.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 */

__int64 __fastcall sub_18058A260(const WCHAR *a1, const WCHAR *a2, PWSTR *a3)
{
  __int64 v5; // r8
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  size_t v9; // rsi
  int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a1[v7] );
  v8 = v7 + 2;
  if ( v7 + 2 < v7 )
    return (unsigned int)-2147024362;
  do
    ++v5;
  while ( a2[v5] );
  v9 = v5 + v8;
  if ( v5 + v8 < v8 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v10 = -2147418113;
    if ( v9 <= 0x104 )
    {
      v10 = sub_1800B2050(v8, (__int64)a2, a1, v5 + v8, v12, a3);
      if ( v10 >= 0 )
      {
        v10 = PathCchAppend(*a3, v9, a2);
        if ( v10 < 0 )
        {
          CoTaskMemFree(*a3);
          *a3 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v10;
}
