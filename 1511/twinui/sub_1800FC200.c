/*
 * XREFs of sub_1800FC200 @ 0x1800FC200
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_1800299A0 @ 0x1800299A0 (sub_1800299A0.c)
 *     sub_1800B57C0 @ 0x1800B57C0 (sub_1800B57C0.c)
 *     sub_1800CA3E4 @ 0x1800CA3E4 (sub_1800CA3E4.c)
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 *     sub_1800D8DD0 @ 0x1800D8DD0 (sub_1800D8DD0.c)
 *     sub_1800FB380 @ 0x1800FB380 (sub_1800FB380.c)
 *     sub_1800FBAD8 @ 0x1800FBAD8 (sub_1800FBAD8.c)
 *     sub_1800FBF48 @ 0x1800FBF48 (sub_1800FBF48.c)
 *     sub_1800FC6D0 @ 0x1800FC6D0 (sub_1800FC6D0.c)
 *     sub_1800FCD30 @ 0x1800FCD30 (sub_1800FCD30.c)
 *     sub_1801114DC @ 0x1801114DC (sub_1801114DC.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_1803E6634 @ 0x1803E6634 (sub_1803E6634.c)
 *     sub_1804E7800 @ 0x1804E7800 (sub_1804E7800.c)
 *     sub_1805039F8 @ 0x1805039F8 (sub_1805039F8.c)
 *     sub_180505740 @ 0x180505740 (sub_180505740.c)
 * Callees:
 *     sub_1800FC250 @ 0x1800FC250 (sub_1800FC250.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FC200(__int64 *a1)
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
    if ( v3 == sub_1800FC250 )
      return sub_1800FC250(v1);
    else
      return v3(v1);
  }
  return result;
}
