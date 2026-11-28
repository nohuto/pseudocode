/*
 * XREFs of sub_180595120 @ 0x180595120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805951A0 @ 0x1805951A0 (sub_1805951A0.c)
 */

__m128i *__fastcall sub_180595120(unsigned int *a1, __m128i *a2)
{
  __m128i v4; // xmm0
  __m128i *result; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  (*(void (__fastcall **)(unsigned int *, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, v7);
  v4 = _mm_loadu_si128((const __m128i *)sub_1805951A0(v6, a1[6], v7));
  result = a2;
  *a2 = v4;
  return result;
}
