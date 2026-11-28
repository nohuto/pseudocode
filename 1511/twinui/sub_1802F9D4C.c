/*
 * XREFs of sub_1802F9D4C @ 0x1802F9D4C
 * Callers:
 *     sub_1802F6D28 @ 0x1802F6D28 (sub_1802F6D28.c)
 *     sub_1802F7420 @ 0x1802F7420 (sub_1802F7420.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F9D4C(_QWORD *a1)
{
  (*(void (__fastcall **)(_QWORD *))(a1[32] + 24LL))(a1 + 32);
  (*(void (__fastcall **)(_QWORD *))(a1[44] + 24LL))(a1 + 44);
  (*(void (__fastcall **)(_QWORD *))(a1[48] + 24LL))(a1 + 48);
  (*(void (__fastcall **)(_QWORD *))(a1[36] + 24LL))(a1 + 36);
  return (*(__int64 (__fastcall **)(_QWORD *))(a1[56] + 24LL))(a1 + 56);
}
