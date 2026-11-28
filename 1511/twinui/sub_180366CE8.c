/*
 * XREFs of sub_180366CE8 @ 0x180366CE8
 * Callers:
 *     sub_18036B380 @ 0x18036B380 (sub_18036B380.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18036703C @ 0x18036703C (sub_18036703C.c)
 *     sub_18036CE20 @ 0x18036CE20 (sub_18036CE20.c)
 */

_QWORD *__fastcall sub_180366CE8(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x30uLL);
    sub_18036703C(v2);
    *v3 = off_1806794D0;
    if ( *a1 )
      sub_18036CE20();
    *a1 = v3;
  }
  return a1;
}
