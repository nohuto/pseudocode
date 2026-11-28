/*
 * XREFs of sub_180425188 @ 0x180425188
 * Callers:
 *     sub_180426610 @ 0x180426610 (sub_180426610.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804255E0 @ 0x1804255E0 (sub_1804255E0.c)
 *     sub_180427980 @ 0x180427980 (sub_180427980.c)
 */

__int64 *__fastcall sub_180425188(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  void *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdi

  *a1 = 0LL;
  v6 = operator new(0x1A8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    if ( *a3 )
      v7 = *a3 + 24LL;
    else
      v7 = 0LL;
    v8 = sub_1804255E0(v6, *a2, v7);
    if ( *a1 )
      sub_180427980(*a1);
    *a1 = v8;
  }
  return a1;
}
