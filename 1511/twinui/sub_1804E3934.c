/*
 * XREFs of sub_1804E3934 @ 0x1804E3934
 * Callers:
 *     sub_1804E3284 @ 0x1804E3284 (sub_1804E3284.c)
 * Callees:
 *     sub_1800DB2E4 @ 0x1800DB2E4 (sub_1800DB2E4.c)
 */

__int64 __fastcall sub_1804E3934(__int64 a1, __int64 a2)
{
  __int128 v2; // xmm1
  int v3; // eax
  __int64 v4; // r8
  __int64 result; // rax
  __int128 v6; // [rsp+30h] [rbp-9h]
  __int128 v7; // [rsp+40h] [rbp+7h]
  _BYTE v8[44]; // [rsp+60h] [rbp+27h]

  *(_DWORD *)&v8[40] = *(_DWORD *)(a2 + 40);
  *(_OWORD *)&v8[16] = *(_OWORD *)(a2 + 16);
  *(_OWORD *)v8 = *(_OWORD *)a2;
  LODWORD(v6) = HIDWORD(*(_QWORD *)a2);
  *(_QWORD *)&v8[32] = *(_QWORD *)(a2 + 32);
  *((_QWORD *)&v6 + 1) = *(_QWORD *)&v8[12];
  DWORD1(v6) = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)a2, 8));
  *(_QWORD *)&v7 = *(_OWORD *)&v8[16] >> 32;
  *((_QWORD *)&v7 + 1) = *(_QWORD *)&v8[28];
  *(_OWORD *)(a1 + 52) = v6;
  *(_OWORD *)(a1 + 68) = v7;
  *(_QWORD *)(a1 + 84) = *(_QWORD *)&v8[36];
  v2 = *(_OWORD *)(a1 + 76);
  *(_OWORD *)(a1 + 8) = 0uLL;
  *(_OWORD *)(a1 + 24) = v2;
  v3 = sub_1800DB2E4(*(_DWORD *)(a1 + 56));
  *(_DWORD *)(v4 + 40) = v3;
  result = 0LL;
  *(_DWORD *)(v4 + 48) = (*(_BYTE *)(v4 + 52) & 2) != 0;
  return result;
}
