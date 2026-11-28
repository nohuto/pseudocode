/*
 * XREFs of sub_1800DA8DC @ 0x1800DA8DC
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_18001A620 @ 0x18001A620 (sub_18001A620.c)
 *     sub_18001A80C @ 0x18001A80C (sub_18001A80C.c)
 *     sub_18001A944 @ 0x18001A944 (sub_18001A944.c)
 *     sub_18001BD94 @ 0x18001BD94 (sub_18001BD94.c)
 *     sub_18001C024 @ 0x18001C024 (sub_18001C024.c)
 *     sub_1800C14C0 @ 0x1800C14C0 (sub_1800C14C0.c)
 *     sub_1800C1600 @ 0x1800C1600 (sub_1800C1600.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_180147BC0 @ 0x180147BC0 (sub_180147BC0.c)
 *     sub_1804E6460 @ 0x1804E6460 (sub_1804E6460.c)
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 *     sub_1804E7E8C @ 0x1804E7E8C (sub_1804E7E8C.c)
 *     sub_1804E8B10 @ 0x1804E8B10 (sub_1804E8B10.c)
 * Callees:
 *     sub_1800DA970 @ 0x1800DA970 (sub_1800DA970.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DA8DC(__int64 *a1)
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
    if ( v3 == sub_1800DA970 )
      return sub_1800DA970(v1);
    else
      return v3(v1);
  }
  return result;
}
