/*
 * XREFs of sub_1803969D8 @ 0x1803969D8
 * Callers:
 *     sub_18039822C @ 0x18039822C (sub_18039822C.c)
 *     sub_1803BD720 @ 0x1803BD720 (sub_1803BD720.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180397CF0 @ 0x180397CF0 (sub_180397CF0.c)
 *     sub_1805A6454 @ 0x1805A6454 (sub_1805A6454.c)
 */

__int64 *__fastcall sub_1803969D8(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x198uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1805A6454(v2);
    if ( *a1 )
      sub_180397CF0(*a1);
    *a1 = v3;
  }
  return a1;
}
