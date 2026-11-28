/*
 * XREFs of sub_18004DAB0 @ 0x18004DAB0
 * Callers:
 *     sub_180048F60 @ 0x180048F60 (sub_180048F60.c)
 *     sub_1800F8C20 @ 0x1800F8C20 (sub_1800F8C20.c)
 *     sub_1801E2830 @ 0x1801E2830 (sub_1801E2830.c)
 *     sub_180210858 @ 0x180210858 (sub_180210858.c)
 *     sub_180210EE0 @ 0x180210EE0 (sub_180210EE0.c)
 *     sub_1802124B8 @ 0x1802124B8 (sub_1802124B8.c)
 *     sub_180212ED0 @ 0x180212ED0 (sub_180212ED0.c)
 *     sub_1802139F0 @ 0x1802139F0 (sub_1802139F0.c)
 *     sub_180214004 @ 0x180214004 (sub_180214004.c)
 *     sub_1803856E0 @ 0x1803856E0 (sub_1803856E0.c)
 *     sub_1803864B4 @ 0x1803864B4 (sub_1803864B4.c)
 *     sub_180386EDC @ 0x180386EDC (sub_180386EDC.c)
 *     sub_18038766C @ 0x18038766C (sub_18038766C.c)
 *     sub_180416B50 @ 0x180416B50 (sub_180416B50.c)
 *     sub_18041BEB8 @ 0x18041BEB8 (sub_18041BEB8.c)
 *     sub_180455FD4 @ 0x180455FD4 (sub_180455FD4.c)
 *     sub_180483374 @ 0x180483374 (sub_180483374.c)
 *     sub_1804BEDE0 @ 0x1804BEDE0 (sub_1804BEDE0.c)
 *     sub_18051C410 @ 0x18051C410 (sub_18051C410.c)
 *     sub_18051C844 @ 0x18051C844 (sub_18051C844.c)
 *     sub_18051FB48 @ 0x18051FB48 (sub_18051FB48.c)
 *     sub_180556A84 @ 0x180556A84 (sub_180556A84.c)
 *     sub_180579DD0 @ 0x180579DD0 (sub_180579DD0.c)
 *     sub_180586880 @ 0x180586880 (sub_180586880.c)
 *     sub_180586BD0 @ 0x180586BD0 (sub_180586BD0.c)
 *     sub_18058A3F4 @ 0x18058A3F4 (sub_18058A3F4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004DAB0(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = 0LL;
  }
  return result;
}
