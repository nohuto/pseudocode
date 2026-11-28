/*
 * XREFs of sub_1802F90DC @ 0x1802F90DC
 * Callers:
 *     sub_1802F7510 @ 0x1802F7510 (sub_1802F7510.c)
 *     sub_1802F75A0 @ 0x1802F75A0 (sub_1802F75A0.c)
 *     sub_1802F9744 @ 0x1802F9744 (sub_1802F9744.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F90DC(_QWORD *a1, unsigned int a2)
{
  (*(void (__fastcall **)(_QWORD *, _QWORD))(a1[32] + 16LL))(a1 + 32, a2);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(a1[44] + 16LL))(a1 + 44, a2);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(a1[48] + 16LL))(a1 + 48, a2);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(a1[36] + 16LL))(a1 + 36, a2);
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(a1[56] + 16LL))(a1 + 56, a2);
}
