/*
 * XREFs of sub_1803D3CF0 @ 0x1803D3CF0
 * Callers:
 *     sub_1803D5F18 @ 0x1803D5F18 (sub_1803D5F18.c)
 *     sub_1803D6F90 @ 0x1803D6F90 (sub_1803D6F90.c)
 *     sub_1803D8498 @ 0x1803D8498 (sub_1803D8498.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803D5228 @ 0x1803D5228 (sub_1803D5228.c)
 *     sub_1803D6DE8 @ 0x1803D6DE8 (sub_1803D6DE8.c)
 */

_QWORD *__fastcall sub_1803D3CF0(_QWORD *a1, unsigned int *a2)
{
  void *v4; // rax
  __int64 v5; // rax

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_1803D5228(v4, *a2);
    sub_1803D6DE8(a1, v5);
  }
  return a1;
}
