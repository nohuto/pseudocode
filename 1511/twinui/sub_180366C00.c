/*
 * XREFs of sub_180366C00 @ 0x180366C00
 * Callers:
 *     sub_18036AFE0 @ 0x18036AFE0 (sub_18036AFE0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180366FC8 @ 0x180366FC8 (sub_180366FC8.c)
 *     sub_18036CC70 @ 0x18036CC70 (sub_18036CC70.c)
 */

_QWORD *__fastcall sub_180366C00(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x20uLL);
    sub_180366FC8(v2);
    *v3 = off_180679170;
    if ( *a1 )
      sub_18036CC70();
    *a1 = v3;
  }
  return a1;
}
