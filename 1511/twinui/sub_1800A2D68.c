/*
 * XREFs of sub_1800A2D68 @ 0x1800A2D68
 * Callers:
 *     sub_1800A4F40 @ 0x1800A4F40 (sub_1800A4F40.c)
 *     sub_1800ACFEC @ 0x1800ACFEC (sub_1800ACFEC.c)
 *     sub_18010A0AC @ 0x18010A0AC (sub_18010A0AC.c)
 *     sub_18010B384 @ 0x18010B384 (sub_18010B384.c)
 *     sub_18010B88C @ 0x18010B88C (sub_18010B88C.c)
 *     sub_18010BDFC @ 0x18010BDFC (sub_18010BDFC.c)
 *     sub_18010C4E8 @ 0x18010C4E8 (sub_18010C4E8.c)
 *     sub_180293C6C @ 0x180293C6C (sub_180293C6C.c)
 *     sub_18029BDD8 @ 0x18029BDD8 (sub_18029BDD8.c)
 *     sub_1802A55D8 @ 0x1802A55D8 (sub_1802A55D8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A2D68(__int64 a1, __int64 a2, int a3)
{
  signed __int32 v3; // eax
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_WORD *)(a1 + 60) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 52) = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 1;
  *(_QWORD *)(a1 + 88) = a2;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  v3 = _InterlockedExchangeAdd(&dword_18075A1E4, 1u);
  *(_DWORD *)(a1 + 156) = a3;
  *(_DWORD *)(a1 + 152) = v3 + 1;
  result = a1;
  *(_DWORD *)(a1 + 160) = 0;
  *(_BYTE *)(a1 + 164) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  *(_BYTE *)(a1 + 172) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  return result;
}
