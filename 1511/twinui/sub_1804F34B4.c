/*
 * XREFs of sub_1804F34B4 @ 0x1804F34B4
 * Callers:
 *     sub_1804F8430 @ 0x1804F8430 (sub_1804F8430.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1804F34B4(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[7] = 0LL;
    *v2 = off_18069B518;
    *((_DWORD *)v2 + 16) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  sub_180007414(a1);
  return a1;
}
