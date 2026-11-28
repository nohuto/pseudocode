/*
 * XREFs of sub_180366A7C @ 0x180366A7C
 * Callers:
 *     sub_18036AB60 @ 0x18036AB60 (sub_18036AB60.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180366F54 @ 0x180366F54 (sub_180366F54.c)
 *     sub_18036CBC0 @ 0x18036CBC0 (sub_18036CBC0.c)
 */

_QWORD *__fastcall sub_180366A7C(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x20uLL);
    sub_180366F54(v2);
    *v3 = off_180679928;
    if ( *a1 )
      sub_18036CBC0();
    *a1 = v3;
  }
  return a1;
}
