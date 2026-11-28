/*
 * XREFs of sub_18054BB28 @ 0x18054BB28
 * Callers:
 *     sub_180212ED0 @ 0x180212ED0 (sub_180212ED0.c)
 *     sub_1802139F0 @ 0x1802139F0 (sub_1802139F0.c)
 *     sub_180214004 @ 0x180214004 (sub_180214004.c)
 *     sub_1802147E4 @ 0x1802147E4 (sub_1802147E4.c)
 *     sub_1802F2334 @ 0x1802F2334 (sub_1802F2334.c)
 *     sub_180307BB0 @ 0x180307BB0 (sub_180307BB0.c)
 *     sub_180389190 @ 0x180389190 (sub_180389190.c)
 *     sub_180431DE0 @ 0x180431DE0 (sub_180431DE0.c)
 *     sub_180456DE0 @ 0x180456DE0 (sub_180456DE0.c)
 *     sub_180459F04 @ 0x180459F04 (sub_180459F04.c)
 *     sub_18045AE00 @ 0x18045AE00 (sub_18045AE00.c)
 *     sub_18045EDA0 @ 0x18045EDA0 (sub_18045EDA0.c)
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054BB28(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 541065216LL, &v4);
  v2 = 0;
  if ( v1 >= 0 && (v4 & 0x20000000) != 0 )
    return (v4 & 0x400000) == 0;
  return v2;
}
