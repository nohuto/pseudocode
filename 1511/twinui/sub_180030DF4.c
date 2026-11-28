/*
 * XREFs of sub_180030DF4 @ 0x180030DF4
 * Callers:
 *     sub_18002DB24 @ 0x18002DB24 (sub_18002DB24.c)
 *     sub_180030D2C @ 0x180030D2C (sub_180030D2C.c)
 *     sub_180032BC0 @ 0x180032BC0 (sub_180032BC0.c)
 *     sub_1802BBADC @ 0x1802BBADC (sub_1802BBADC.c)
 *     sub_1802BBC40 @ 0x1802BBC40 (sub_1802BBC40.c)
 *     sub_1803FA930 @ 0x1803FA930 (sub_1803FA930.c)
 *     sub_1803FDC1C @ 0x1803FDC1C (sub_1803FDC1C.c)
 *     sub_1803FFCC4 @ 0x1803FFCC4 (sub_1803FFCC4.c)
 *     sub_18052F2EC @ 0x18052F2EC (sub_18052F2EC.c)
 *     sub_18052F4F8 @ 0x18052F4F8 (sub_18052F4F8.c)
 *     sub_18052F568 @ 0x18052F568 (sub_18052F568.c)
 *     sub_18052F5D4 @ 0x18052F5D4 (sub_18052F5D4.c)
 *     sub_18052F644 @ 0x18052F644 (sub_18052F644.c)
 *     sub_180534E48 @ 0x180534E48 (sub_180534E48.c)
 *     sub_180534ECC @ 0x180534ECC (sub_180534ECC.c)
 *     sub_180534F50 @ 0x180534F50 (sub_180534F50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180030DF4(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1805F9A80;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
