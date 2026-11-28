/*
 * XREFs of sub_18000F08C @ 0x18000F08C
 * Callers:
 *     sub_18000CEB0 @ 0x18000CEB0 (sub_18000CEB0.c)
 * Callees:
 *     sub_18000F000 @ 0x18000F000 (sub_18000F000.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int64 **__fastcall sub_18000F08C(volatile signed __int64 **a1, const __m128i *a2)
{
  __m128i *v4; // rax
  __m128i *v5; // rbx
  __m128i v6; // xmm6
  __int64 v7; // r14

  *a1 = 0LL;
  v4 = (__m128i *)operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v6 = _mm_loadu_si128(a2);
    v7 = qword_18075FC18;
    v4[1].m128i_i64[1] = 1LL;
    v4->m128i_i64[0] = (__int64)off_1805EF750;
    v4->m128i_i64[1] = (__int64)off_1805EF730;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v5->m128i_i64[0] = (__int64)off_1805EF6F0;
    v5->m128i_i64[1] = (__int64)off_1805EF6D0;
    v5[2] = v6;
    if ( *a1 )
      sub_18000F000(*a1);
    *a1 = (volatile signed __int64 *)v5;
  }
  return a1;
}
