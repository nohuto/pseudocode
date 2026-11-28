/*
 * XREFs of sub_180099830 @ 0x180099830
 * Callers:
 *     sub_180060D50 @ 0x180060D50 (sub_180060D50.c)
 *     sub_180063A50 @ 0x180063A50 (sub_180063A50.c)
 *     sub_18007F4A0 @ 0x18007F4A0 (sub_18007F4A0.c)
 *     sub_180080F10 @ 0x180080F10 (sub_180080F10.c)
 *     sub_1800811A8 @ 0x1800811A8 (sub_1800811A8.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 * Callees:
 *     sub_18007D060 @ 0x18007D060 (sub_18007D060.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180099830(__int64 a1, __int64 *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64 *); // rsi

  v2 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)(a1 + 32) + 24LL);
  if ( v2 == sub_18007D060 )
    return sub_18007D060(*(_QWORD *)(a1 + 32), a2);
  else
    return v2(*(_QWORD *)(a1 + 32), a2);
}
