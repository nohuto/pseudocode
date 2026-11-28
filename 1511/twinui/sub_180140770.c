/*
 * XREFs of sub_180140770 @ 0x180140770
 * Callers:
 *     sub_18004121C @ 0x18004121C (sub_18004121C.c)
 *     sub_1800C1FC8 @ 0x1800C1FC8 (sub_1800C1FC8.c)
 *     sub_180233618 @ 0x180233618 (sub_180233618.c)
 * Callees:
 *     sub_1800DC9B0 @ 0x1800DC9B0 (sub_1800DC9B0.c)
 *     sub_1800DCB9C @ 0x1800DCB9C (sub_1800DCB9C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall sub_180140770(volatile signed __int32 **a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1800DCB9C((__int64)v2);
    if ( *a1 )
      sub_1800DC9B0(*a1);
    *a1 = (volatile signed __int32 *)v3;
  }
  return a1;
}
