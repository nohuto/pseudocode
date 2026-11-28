/*
 * XREFs of sub_18016F460 @ 0x18016F460
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18016F460(__int64 a1)
{
  __int64 result; // rax
  _BYTE v2[20]; // [rsp+8h] [rbp-30h]

  *(_DWORD *)v2 = -1;
  *(_OWORD *)&v2[4] = 0LL;
  result = 0x7FFFFFFF7FFFFFFFLL;
  *(_OWORD *)(a1 + 64) = *(_OWORD *)v2;
  *(_QWORD *)(a1 + 24) = 0x7FFFFFFF7FFFFFFFLL;
  *(_DWORD *)(a1 + 80) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
  return result;
}
