/*
 * XREFs of sub_180046774 @ 0x180046774
 * Callers:
 *     sub_18002D9D0 @ 0x18002D9D0 (sub_18002D9D0.c)
 *     sub_1801E08A8 @ 0x1801E08A8 (sub_1801E08A8.c)
 *     sub_180277E00 @ 0x180277E00 (sub_180277E00.c)
 *     sub_1802781C0 @ 0x1802781C0 (sub_1802781C0.c)
 *     sub_1802BC1A0 @ 0x1802BC1A0 (sub_1802BC1A0.c)
 *     sub_1802BC2C0 @ 0x1802BC2C0 (sub_1802BC2C0.c)
 *     sub_1803FB740 @ 0x1803FB740 (sub_1803FB740.c)
 *     sub_1803FEC80 @ 0x1803FEC80 (sub_1803FEC80.c)
 *     sub_180400200 @ 0x180400200 (sub_180400200.c)
 *     sub_1805306D0 @ 0x1805306D0 (sub_1805306D0.c)
 *     sub_180530810 @ 0x180530810 (sub_180530810.c)
 *     sub_180530930 @ 0x180530930 (sub_180530930.c)
 *     sub_180530A50 @ 0x180530A50 (sub_180530A50.c)
 *     sub_180530B70 @ 0x180530B70 (sub_180530B70.c)
 *     sub_1805357D0 @ 0x1805357D0 (sub_1805357D0.c)
 *     sub_180535910 @ 0x180535910 (sub_180535910.c)
 *     sub_180535A40 @ 0x180535A40 (sub_180535A40.c)
 * Callees:
 *     sub_1800FE810 @ 0x1800FE810 (sub_1800FE810.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180046774(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800FE810 )
      return sub_1800FE810(v1);
    else
      return v3(v1);
  }
  return result;
}
