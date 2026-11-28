/*
 * XREFs of sub_180099880 @ 0x180099880
 * Callers:
 *     sub_180063A50 @ 0x180063A50 (sub_180063A50.c)
 *     sub_1800811A8 @ 0x1800811A8 (sub_1800811A8.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 * Callees:
 *     sub_18007C380 @ 0x18007C380 (sub_18007C380.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180099880(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(__int64 *, unsigned __int8); // rsi

  v2 = *(void (__fastcall **)(__int64 *, unsigned __int8))(**(_QWORD **)(a1 + 32) + 32LL);
  if ( v2 == sub_18007C380 )
    sub_18007C380(*(__int64 **)(a1 + 32), a2);
  else
    v2(*(__int64 **)(a1 + 32), a2);
}
