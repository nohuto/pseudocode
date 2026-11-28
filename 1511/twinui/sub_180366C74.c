/*
 * XREFs of sub_180366C74 @ 0x180366C74
 * Callers:
 *     sub_18036AFE0 @ 0x18036AFE0 (sub_18036AFE0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180366FC8 @ 0x180366FC8 (sub_180366FC8.c)
 *     sub_18036CD40 @ 0x18036CD40 (sub_18036CD40.c)
 */

_QWORD *__fastcall sub_180366C74(_QWORD *a1)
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
    *v3 = off_180679320;
    if ( *a1 )
      sub_18036CD40();
    *a1 = v3;
  }
  return a1;
}
