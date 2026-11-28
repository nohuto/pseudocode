/*
 * XREFs of sub_18039A0D8 @ 0x18039A0D8
 * Callers:
 *     sub_18039B6B0 @ 0x18039B6B0 (sub_18039B6B0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CA210 @ 0x1802CA210 (sub_1802CA210.c)
 *     sub_180398C34 @ 0x180398C34 (sub_180398C34.c)
 */

volatile signed __int32 **__fastcall sub_18039A0D8(volatile signed __int32 **a1)
{
  _WORD *v2; // rax
  _WORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0xE8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_180398C34((__int64)v2);
    v3[108] = 257;
    *(_QWORD *)v3 = &off_18067EFA8;
    *((_QWORD *)v3 + 2) = off_18067EF80;
    *((_QWORD *)v3 + 28) = 0LL;
    if ( *a1 )
      sub_1802CA210(*a1);
    *a1 = (volatile signed __int32 *)v3;
  }
  return a1;
}
