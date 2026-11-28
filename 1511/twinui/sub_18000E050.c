/*
 * XREFs of sub_18000E050 @ 0x18000E050
 * Callers:
 *     sub_18000DED4 @ 0x18000DED4 (sub_18000DED4.c)
 * Callees:
 *     sub_180009A20 @ 0x180009A20 (sub_180009A20.c)
 *     sub_18000A560 @ 0x18000A560 (sub_18000A560.c)
 *     sub_18000A800 @ 0x18000A800 (sub_18000A800.c)
 *     sub_18000A910 @ 0x18000A910 (sub_18000A910.c)
 *     sub_18000AB10 @ 0x18000AB10 (sub_18000AB10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000E050(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64); // rbx

  v3 = *(_QWORD *)(a1 + 16) + *(int *)(a1 + 32);
  v4 = *(__int64 (__fastcall **)(__int64))(a1 + 24);
  if ( v4 == sub_18000AB10 )
    return sub_18000AB10(v3);
  if ( v4 == sub_18000A800 )
    return sub_18000A800(v3);
  if ( v4 == sub_18000A910 )
    return sub_18000A910(v3);
  if ( v4 == sub_180009A20 )
    return sub_180009A20(v3);
  if ( v4 == sub_18000A560 )
    return sub_18000A560(v3);
  return ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v4)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2, a3);
}
