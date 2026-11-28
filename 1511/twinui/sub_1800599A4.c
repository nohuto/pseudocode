/*
 * XREFs of sub_1800599A4 @ 0x1800599A4
 * Callers:
 *     sub_1800596A4 @ 0x1800596A4 (sub_1800596A4.c)
 *     sub_180573F10 @ 0x180573F10 (sub_180573F10.c)
 * Callees:
 *     sub_180059A10 @ 0x180059A10 (sub_180059A10.c)
 *     sub_180059BF4 @ 0x180059BF4 (sub_180059BF4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1800599A4(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rax

  *a1 = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_180059BF4(v2);
    sub_180059A10(a1, v3);
  }
  return a1;
}
