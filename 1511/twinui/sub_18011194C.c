/*
 * XREFs of sub_18011194C @ 0x18011194C
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 *     sub_180112150 @ 0x180112150 (sub_180112150.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011194C(__int64 a1, int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 200) + 24LL))(
           *(_QWORD *)(a1 + 200),
           127LL,
           (unsigned int)(a2 != 1) + 63);
}
