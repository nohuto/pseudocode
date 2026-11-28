/*
 * XREFs of sub_1802F5368 @ 0x1802F5368
 * Callers:
 *     sub_1802F580C @ 0x1802F580C (sub_1802F580C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F5368(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  __int64 v3; // rsi

  v3 = *a2;
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a2 + 104LL))(*a2, *a3);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
