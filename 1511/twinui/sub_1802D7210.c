/*
 * XREFs of sub_1802D7210 @ 0x1802D7210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D7210(_QWORD **a1)
{
  (*(void (__fastcall **)(_QWORD *))(*a1[23] + 160LL))(a1[23]);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1[23] + 64LL))(a1[23], 0LL);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1[22] + 24LL))(a1[22], 0LL);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1[20] + 104LL))(a1[20], 0LL);
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64))(*a1[22] + 168LL))(a1[22], 0LL, 8LL);
}
