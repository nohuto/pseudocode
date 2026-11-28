/*
 * XREFs of sub_1805C8CE8 @ 0x1805C8CE8
 * Callers:
 *     sub_1805C2964 @ 0x1805C2964 (sub_1805C2964.c)
 * Callees:
 *     sub_1805C1BA0 @ 0x1805C1BA0 (sub_1805C1BA0.c)
 */

__int64 __fastcall sub_1805C8CE8(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  int v5; // eax
  unsigned int v6; // r10d
  int v7; // r11d
  unsigned int *v8; // rdx
  __m128i v10; // [rsp+20h] [rbp-30h]
  int v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+34h] [rbp-1Ch]
  int v13; // [rsp+38h] [rbp-18h]
  int v14; // [rsp+3Ch] [rbp-14h]
  char v15; // [rsp+40h] [rbp-10h]

  v15 = 0;
  v3 = 1;
  if ( a3 == 1 )
  {
    v3 = -1;
    v5 = *(_QWORD *)(a1 + 16) - 1;
    v12 = -1;
  }
  else
  {
    v5 = 0;
    v12 = *(_QWORD *)(a1 + 16);
  }
  v11 = v5;
  v14 = v5 - v3;
  v13 = v3;
  while ( sub_1805C1BA0((__int64)&v11) )
  {
    v8 = *(unsigned int **)(*(_QWORD *)(a1 + 8) + 8LL * v14);
    v10 = *(__m128i *)(v8 + 14);
    if ( _mm_cvtsi128_si32(v10) <= v7 && v10.m128i_i32[2] > v7 )
      return *v8;
  }
  return v6;
}
