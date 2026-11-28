/*
 * XREFs of sub_1805C2C7C @ 0x1805C2C7C
 * Callers:
 *     sub_1805C0F90 @ 0x1805C0F90 (sub_1805C0F90.c)
 * Callees:
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 *     sub_1805C2964 @ 0x1805C2964 (sub_1805C2964.c)
 *     sub_1805C8EFC @ 0x1805C8EFC (sub_1805C8EFC.c)
 */

__int64 __fastcall sub_1805C2C7C(__int64 a1, unsigned int a2, int a3, int *a4)
{
  unsigned int v6; // r8d
  __int64 result; // rax
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0;
  *a4 = -1;
  if ( a3 <= 0 )
  {
LABEL_6:
    result = 2147549183LL;
    goto LABEL_7;
  }
  if ( a3 > 2 )
  {
    if ( a3 == 3 )
    {
      v11 = -1;
      if ( *(_QWORD *)(a1 + 72) )
      {
        result = sub_1805C8EFC(**(_QWORD **)(a1 + 64), 0LL, &v11);
        if ( (int)result >= 0 && a2 == v11 )
        {
          v6 = 4;
          goto LABEL_7;
        }
      }
      else
      {
        result = 2147500037LL;
      }
      v6 = 3;
      goto LABEL_7;
    }
    if ( a3 == 4 )
    {
      v6 = 4;
      return sub_1805C2964(a1, a2, v6, a4);
    }
    if ( a3 > 8 )
      goto LABEL_6;
  }
  v10 = 0LL;
  result = sub_1805C0910(a1, a2, 0, 0LL, (__int64)&v10, 0LL);
  if ( (int)result >= 0 )
  {
    v6 = 4 - (DWORD1(v10) != 0);
LABEL_7:
    if ( (int)result < 0 )
      return result;
    return sub_1805C2964(a1, a2, v6, a4);
  }
  return result;
}
