/*
 * XREFs of sub_1802E04AC @ 0x1802E04AC
 * Callers:
 *     sub_1802E040C @ 0x1802E040C (sub_1802E040C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1802E0064 @ 0x1802E0064 (sub_1802E0064.c)
 */

__int64 __fastcall sub_1802E04AC(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  sub_1802E0064(&v9);
  v6 = v9;
  if ( v9 )
  {
    v7 = sub_1800C58B0(v9 + 16, a1, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      v7 = sub_1800C58B0(v6 + 40, a2, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v7 >= 0 )
      {
        v9 = 0LL;
        *a3 = v6;
      }
    }
  }
  else
  {
    v7 = -2147024882;
  }
  sub_180008184(&v9);
  return (unsigned int)v7;
}
