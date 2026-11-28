/*
 * XREFs of sub_1800DA46C @ 0x1800DA46C
 * Callers:
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 *     sub_180041124 @ 0x180041124 (sub_180041124.c)
 *     sub_18004B110 @ 0x18004B110 (sub_18004B110.c)
 *     sub_1800C2100 @ 0x1800C2100 (sub_1800C2100.c)
 *     sub_1800C22A4 @ 0x1800C22A4 (sub_1800C22A4.c)
 *     sub_1800C2650 @ 0x1800C2650 (sub_1800C2650.c)
 *     sub_1800C26C0 @ 0x1800C26C0 (sub_1800C26C0.c)
 *     sub_1801F1D50 @ 0x1801F1D50 (sub_1801F1D50.c)
 *     sub_180233618 @ 0x180233618 (sub_180233618.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 *     sub_1804E3540 @ 0x1804E3540 (sub_1804E3540.c)
 *     sub_1804E8168 @ 0x1804E8168 (sub_1804E8168.c)
 * Callees:
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_1800DC634 @ 0x1800DC634 (sub_1800DC634.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall sub_1800DA46C(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1800DC634(v2);
    if ( *a1 )
      sub_1800DA4D0(*a1);
    *a1 = v3;
  }
  return a1;
}
