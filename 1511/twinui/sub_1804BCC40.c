/*
 * XREFs of sub_1804BCC40 @ 0x1804BCC40
 * Callers:
 *     sub_1804BDA90 @ 0x1804BDA90 (sub_1804BDA90.c)
 *     sub_1804BDC10 @ 0x1804BDC10 (sub_1804BDC10.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1804BD0BC @ 0x1804BD0BC (sub_1804BD0BC.c)
 */

__int64 __fastcall sub_1804BCC40(__int64 a1, __int64 a2, void **a3, unsigned int *a4)
{
  unsigned int v4; // edi
  int v8; // ebx
  unsigned int v9; // ebp
  unsigned __int64 v10; // r9
  const WCHAR *v11; // r8
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-28h]

  v4 = a1;
  *a4 = 0;
  *a3 = 0LL;
  if ( is_mul_ok((unsigned int)a1, 8uLL) )
  {
    v8 = sub_18004A584(a1, 1, 8LL * (unsigned int)a1, a3);
    if ( v8 >= 0 )
    {
      v9 = 0;
      do
      {
        if ( v9 >= v4 )
          break;
        v10 = -1LL;
        v11 = *(const WCHAR **)(a2 + 8LL * v9);
        do
          ++v10;
        while ( v11[v10] );
        v12 = sub_1800B2050(v9, (__int64)*a3 + 8 * v9, v11, v10, v14, (_QWORD *)*a3 + v9);
        ++v9;
        v8 = v12;
      }
      while ( v12 >= 0 );
      if ( v8 < 0 )
      {
        sub_1804BD0BC(v4, *a3);
        *a3 = 0LL;
      }
      else
      {
        *a4 = v4;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
