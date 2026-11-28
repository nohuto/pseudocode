/*
 * XREFs of sub_1800C5C1C @ 0x1800C5C1C
 * Callers:
 *     sub_180047BA8 @ 0x180047BA8 (sub_180047BA8.c)
 *     sub_1800C3B90 @ 0x1800C3B90 (sub_1800C3B90.c)
 *     sub_1800C5A78 @ 0x1800C5A78 (sub_1800C5A78.c)
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1801EEEA0 @ 0x1801EEEA0 (sub_1801EEEA0.c)
 *     sub_1804749A4 @ 0x1804749A4 (sub_1804749A4.c)
 *     sub_1804B5F58 @ 0x1804B5F58 (sub_1804B5F58.c)
 * Callees:
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 */

__int64 __fastcall sub_1800C5C1C(LPVOID *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned int v4; // ebx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  LPVOID v7; // rax
  _WORD *v9; // rax
  __int64 v10; // rax

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return (unsigned int)-2147024362;
  v4 = 0;
  if ( a1[2] == (LPVOID)-1LL )
  {
    sub_1800C5BEC(a1);
    if ( *a1 )
      v10 = (__int64)a1[1] + 1;
    else
      v10 = 0LL;
    a1[2] = (LPVOID)v10;
  }
  v5 = (unsigned __int64)a1[2];
  if ( !v5 )
  {
    if ( is_mul_ok(v2, 2uLL) )
    {
      v9 = CoTaskMemAlloc(2 * v2);
      if ( v9 )
      {
        a1[2] = (LPVOID)v2;
        *a1 = v9;
        *v9 = 0;
        return v4;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  if ( v2 > v5 )
  {
    v6 = 2 * v5;
    if ( is_mul_ok(v5, 2uLL) )
    {
      if ( v5 > 0x800 )
        v6 = v5 + 2048;
      if ( v2 > v6 )
        v6 = v2;
      v7 = CoTaskMemRealloc(*a1, 2 * v6);
      if ( v7 )
      {
        a1[2] = (LPVOID)v6;
        *a1 = v7;
        return v4;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  return v4;
}
