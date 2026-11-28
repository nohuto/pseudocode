/*
 * XREFs of sub_180245884 @ 0x180245884
 * Callers:
 *     sub_1802441B0 @ 0x1802441B0 (sub_1802441B0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_180245884(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  int v3; // ebx
  unsigned __int64 v5; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v5 = 0LL;
  do
  {
    if ( v5 >= a3 )
      break;
    v8 = *(_QWORD *)(a2 + 8 * v5);
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v3 = sub_1800C58B0((__int64)&v12, v8, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 )
    {
      v9 = a1[1];
      v3 = 0;
      if ( v9 != a1[3] || (v3 = sub_18051ECDC(a1, v9 + 1), v3 >= 0) )
      {
        v10 = (_QWORD *)(*a1 + 8 * a1[1]++);
        if ( v10 )
          *v10 = v12;
      }
      if ( v3 >= 0 )
      {
        v12 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
      }
    }
    sub_1800C57DC((__int64)&v12);
    ++v5;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
