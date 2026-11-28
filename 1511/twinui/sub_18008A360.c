/*
 * XREFs of sub_18008A360 @ 0x18008A360
 * Callers:
 *     sub_18008B05C @ 0x18008B05C (sub_18008B05C.c)
 * Callees:
 *     sub_1800888E8 @ 0x1800888E8 (sub_1800888E8.c)
 *     sub_18008B330 @ 0x18008B330 (sub_18008B330.c)
 *     ceil @ 0x18015A7C2 (ceil.c)
 */

unsigned __int64 __fastcall sub_18008A360(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  int v5; // r9d
  __int64 v6; // r10
  int v7; // eax
  double v8; // xmm0_8
  unsigned __int64 v9; // rcx

  if ( !*(_QWORD *)(a2 + 8) )
    return 0LL;
  v4 = sub_18008B330(a1 + 18, (unsigned int)a1[129], a3, (unsigned int)(a1[132] - a1[130]));
  v7 = sub_1800888E8(v6, 0, a1[29] + a1[38] + a1[39] + a1[42] + a1[43] + v4, v5);
  v8 = ceil((double)v7 / (double)(a1[132] - a1[130])) - 1.0;
  v9 = 0LL;
  if ( v8 >= 9.223372036854776e18 )
  {
    v8 = v8 - 9.223372036854776e18;
    if ( v8 < 9.223372036854776e18 )
      v9 = 0x8000000000000000uLL;
  }
  return v9 + (unsigned int)(int)v8;
}
