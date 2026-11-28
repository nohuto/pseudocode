/*
 * XREFs of sub_180018020 @ 0x180018020
 * Callers:
 *     sub_1800153F8 @ 0x1800153F8 (sub_1800153F8.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_18001B9CC @ 0x18001B9CC (sub_18001B9CC.c)
 *     sub_18001DE68 @ 0x18001DE68 (sub_18001DE68.c)
 *     sub_180039190 @ 0x180039190 (sub_180039190.c)
 *     sub_1800392DC @ 0x1800392DC (sub_1800392DC.c)
 *     sub_1800395A0 @ 0x1800395A0 (sub_1800395A0.c)
 *     sub_1800397B0 @ 0x1800397B0 (sub_1800397B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180018020(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147943568LL;
  if ( *(_QWORD *)(a1 + 16) )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 16))(*(_QWORD *)(a1 + 16), a2, a3);
  return result;
}
