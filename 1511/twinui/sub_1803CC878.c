/*
 * XREFs of sub_1803CC878 @ 0x1803CC878
 * Callers:
 *     sub_1803CE608 @ 0x1803CE608 (sub_1803CE608.c)
 *     sub_1803D1488 @ 0x1803D1488 (sub_1803D1488.c)
 *     sub_1804F2C34 @ 0x1804F2C34 (sub_1804F2C34.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1803CC878(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v2[1] = 0LL;
    *((_DWORD *)v2 + 4) = 0;
    *v2 = off_180681648;
  }
  *a1 = v2;
  sub_180007414(a1);
  return a1;
}
