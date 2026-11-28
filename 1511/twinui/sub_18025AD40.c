/*
 * XREFs of sub_18025AD40 @ 0x18025AD40
 * Callers:
 *     sub_18025A850 @ 0x18025A850 (sub_18025A850.c)
 *     sub_18025AB98 @ 0x18025AB98 (sub_18025AB98.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18025AD40(__int64 a1, _QWORD *a2, __int64 a3, unsigned __int64 a4)
{
  int v4; // ebx
  unsigned __int64 v6; // rsi
  __int64 v9; // rdx
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v6 = 0LL;
  do
  {
    if ( v6 >= a4 )
      break;
    v9 = *(_QWORD *)(a3 + 8 * v6);
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v4 = sub_1800C58B0((__int64)&v13, v9, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v10 = a2[1];
      v4 = 0;
      if ( v10 != a2[3] || (v4 = sub_18051ECDC(a2, v10 + 1), v4 >= 0) )
      {
        v11 = (_QWORD *)(*a2 + 8 * a2[1]++);
        if ( v11 )
          *v11 = v13;
      }
      if ( v4 >= 0 )
      {
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
      }
    }
    sub_1800C57DC((__int64)&v13);
    ++v6;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
