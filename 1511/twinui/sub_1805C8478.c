/*
 * XREFs of sub_1805C8478 @ 0x1805C8478
 * Callers:
 *     sub_1805BD664 @ 0x1805BD664 (sub_1805BD664.c)
 *     sub_1805BFF00 @ 0x1805BFF00 (sub_1805BFF00.c)
 *     sub_1805C0680 @ 0x1805C0680 (sub_1805C0680.c)
 * Callees:
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1805C1BA0 @ 0x1805C1BA0 (sub_1805C1BA0.c)
 */

__int64 __fastcall sub_1805C8478(__int64 a1, _DWORD *a2, __int64 *a3, unsigned __int64 a4)
{
  __int64 v4; // rax
  int v5; // r10d
  unsigned __int64 v10; // rax
  int *v11; // rdx
  __m128i v13; // [rsp+20h] [rbp-38h]
  _DWORD v14[3]; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+3Ch] [rbp-1Ch]
  char v16; // [rsp+40h] [rbp-18h]
  int v17; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  if ( v4 )
  {
    v14[0] = 0;
    v16 = 0;
    v15 = -1;
    v14[1] = v4;
    v14[2] = 1;
    do
    {
      if ( !sub_1805C1BA0((__int64)v14) )
        break;
      if ( a4 )
      {
        v10 = *a3;
        if ( *a3 )
          v10 = *(unsigned int *)v10;
        if ( v10 >= a4 )
          break;
      }
      v11 = *(int **)(*(_QWORD *)(a1 + 8) + 8LL * v15);
      v13 = *(__m128i *)(v11 + 18);
      if ( *a2 < _mm_cvtsi128_si32(_mm_srli_si128(v13, 8)) && a2[1] > v13.m128i_i32[0] )
      {
        v17 = *v11;
        v5 = sub_1802EDD78(a3, (__int64)&v17);
      }
    }
    while ( v5 >= 0 );
  }
  return (unsigned int)v5;
}
