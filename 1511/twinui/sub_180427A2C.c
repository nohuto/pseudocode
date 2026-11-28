/*
 * XREFs of sub_180427A2C @ 0x180427A2C
 * Callers:
 *     sub_180426DA0 @ 0x180426DA0 (sub_180426DA0.c)
 *     sub_180549BCC @ 0x180549BCC (sub_180549BCC.c)
 * Callees:
 *     sub_180427B2C @ 0x180427B2C (sub_180427B2C.c)
 *     sub_1804CCBB8 @ 0x1804CCBB8 (sub_1804CCBB8.c)
 */

__int64 __fastcall sub_180427A2C(__int64 a1, __int64 a2, _WORD *a3, _QWORD *a4, unsigned __int64 *a5)
{
  int v5; // r10d
  __int64 v9; // r11
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // rdi
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  v9 = a1;
  if ( v5 < 0 )
  {
    v10 = 0LL;
  }
  else
  {
    v5 = sub_180427B2C(a1, a2, v14);
    v10 = v14[0];
  }
  if ( v5 >= 0 )
  {
    v11 = a2 - v10;
    v12 = v9 + 2 * v10;
    v5 = 0;
    if ( v11 > 1 )
    {
      v14[0] = 0LL;
      v5 = sub_1804CCBB8(v9 + 2 * v10, v11, v14, a3);
      v11 -= v14[0];
      v12 += 2LL * v14[0];
      if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024774 )
        return (unsigned int)v5;
    }
    else if ( *a3 )
    {
      if ( !v9 )
        return (unsigned int)-2147024809;
      v5 = -2147024774;
    }
    if ( a4 )
      *a4 = v12;
    if ( a5 )
      *a5 = v11;
  }
  return (unsigned int)v5;
}
