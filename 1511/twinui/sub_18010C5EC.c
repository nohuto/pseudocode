/*
 * XREFs of sub_18010C5EC @ 0x18010C5EC
 * Callers:
 *     sub_1800A51D4 @ 0x1800A51D4 (sub_1800A51D4.c)
 *     sub_1800AFFD4 @ 0x1800AFFD4 (sub_1800AFFD4.c)
 *     sub_1800B0454 @ 0x1800B0454 (sub_1800B0454.c)
 *     sub_180141F80 @ 0x180141F80 (sub_180141F80.c)
 *     sub_180142120 @ 0x180142120 (sub_180142120.c)
 *     sub_180142250 @ 0x180142250 (sub_180142250.c)
 *     sub_1801423F0 @ 0x1801423F0 (sub_1801423F0.c)
 *     sub_180142590 @ 0x180142590 (sub_180142590.c)
 *     sub_180142740 @ 0x180142740 (sub_180142740.c)
 *     sub_180142870 @ 0x180142870 (sub_180142870.c)
 *     sub_180291A50 @ 0x180291A50 (sub_180291A50.c)
 *     sub_180292040 @ 0x180292040 (sub_180292040.c)
 *     sub_180292470 @ 0x180292470 (sub_180292470.c)
 *     sub_1802935B0 @ 0x1802935B0 (sub_1802935B0.c)
 *     sub_180293640 @ 0x180293640 (sub_180293640.c)
 *     sub_180295690 @ 0x180295690 (sub_180295690.c)
 *     sub_18029A1C0 @ 0x18029A1C0 (sub_18029A1C0.c)
 *     sub_1802A0EC0 @ 0x1802A0EC0 (sub_1802A0EC0.c)
 *     sub_1802A1340 @ 0x1802A1340 (sub_1802A1340.c)
 *     sub_1802A789C @ 0x1802A789C (sub_1802A789C.c)
 *     sub_1802A792C @ 0x1802A792C (sub_1802A792C.c)
 *     sub_1803D4A10 @ 0x1803D4A10 (sub_1803D4A10.c)
 *     sub_1803D4C60 @ 0x1803D4C60 (sub_1803D4C60.c)
 *     sub_1803D92A0 @ 0x1803D92A0 (sub_1803D92A0.c)
 *     sub_1803D96B0 @ 0x1803D96B0 (sub_1803D96B0.c)
 *     sub_18043423C @ 0x18043423C (sub_18043423C.c)
 *     sub_18043AF40 @ 0x18043AF40 (sub_18043AF40.c)
 *     sub_1804B9DA0 @ 0x1804B9DA0 (sub_1804B9DA0.c)
 * Callees:
 *     sub_1800AD270 @ 0x1800AD270 (sub_1800AD270.c)
 *     sub_1801088C0 @ 0x1801088C0 (sub_1801088C0.c)
 *     sub_18010B490 @ 0x18010B490 (sub_18010B490.c)
 *     sub_18010B730 @ 0x18010B730 (sub_18010B730.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010C5EC(__int64 *a1)
{
  __int64 (__fastcall *v1)(__int64); // rdi
  __int64 result; // rax

  if ( *a1 )
  {
    v1 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL);
    if ( v1 == sub_1801088C0 )
      return sub_1801088C0(*a1);
    if ( v1 == sub_1800AD270 )
      return sub_1800AD270(*a1);
    if ( v1 == sub_18010B730 )
      return sub_18010B730(*a1);
    if ( v1 == sub_1801088C0 )
      return sub_1801088C0(*a1);
    if ( v1 == sub_18010B490 )
      return sub_18010B490(*a1);
    else
      return v1(*a1);
  }
  return result;
}
