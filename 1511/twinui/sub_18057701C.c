/*
 * XREFs of sub_18057701C @ 0x18057701C
 * Callers:
 *     sub_180579278 @ 0x180579278 (sub_180579278.c)
 *     sub_180579874 @ 0x180579874 (sub_180579874.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 */

__int64 __fastcall sub_18057701C(__int64 a1, _QWORD *a2)
{
  int v3; // r12d
  int v4; // esi
  __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // r15
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r14
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v3 = sub_1800C58B0((__int64)&v11, a1, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    sub_1800C5BEC(&v11);
    v4 = v12 - 1;
    v5 = v11;
    if ( (int)v12 - 1 >= 0 )
    {
      v6 = v4;
      v7 = 2LL * v4;
      do
      {
        if ( wcschr(&word_1806D88E0, *(_WORD *)(v7 + v5)) )
        {
          sub_1800C5BEC(&v11);
          v9 = v12;
          v5 = v11;
          if ( v6 < v12 )
          {
            if ( v12 - v6 > v8 || (v8 = v12 - v6, v12 != v6) )
            {
              v9 = v12 - v8;
              memmove((void *)(v11 + 2 * v6), (const void *)(v11 + 2 * (v6 + v8)), 2 * (v12 - v8 - v6));
              v12 = v9;
            }
            *(_WORD *)(v5 + 2 * v9) = 0;
          }
        }
        --v6;
        v7 -= 2LL;
        --v4;
      }
      while ( v4 >= 0 );
    }
    v11 = 0LL;
    v13 = 0LL;
    v12 = 0LL;
    *a2 = v5;
  }
  sub_1800C57DC((__int64)&v11);
  return (unsigned int)v3;
}
