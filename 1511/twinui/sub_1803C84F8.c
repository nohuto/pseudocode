/*
 * XREFs of sub_1803C84F8 @ 0x1803C84F8
 * Callers:
 *     sub_1803CAFB4 @ 0x1803CAFB4 (sub_1803CAFB4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1803C84F8(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    *v2 = off_180680EE8;
    *((_DWORD *)v2 + 10) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  sub_180007414(a1);
  return a1;
}
