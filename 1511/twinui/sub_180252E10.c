/*
 * XREFs of sub_180252E10 @ 0x180252E10
 * Callers:
 *     sub_180240430 @ 0x180240430 (sub_180240430.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_180252E10(__int64 a1, int a2, wchar_t **a3)
{
  int v4; // edx
  int v5; // ebx
  const wchar_t *v6; // rdx
  wchar_t *v7; // rcx
  wchar_t *v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return (unsigned int)-2147024809;
      v6 = L"%s,3.1";
    }
    else
    {
      v6 = L"%s,1.1";
    }
  }
  else
  {
    v6 = L"%s,2.1";
  }
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v5 = sub_1800C5F00(&v9, v6, a1);
  if ( v5 >= 0 )
  {
    v7 = v9;
    v9 = 0LL;
    v11 = 0LL;
    v10 = 0LL;
    *a3 = v7;
  }
  sub_1800C57DC((__int64)&v9);
  return (unsigned int)v5;
}
