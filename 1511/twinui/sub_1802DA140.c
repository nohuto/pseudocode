/*
 * XREFs of sub_1802DA140 @ 0x1802DA140
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DA140(_QWORD **a1)
{
  (*(void (__fastcall **)(_QWORD *))(*a1[25] + 160LL))(a1[25]);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1[25] + 64LL))(a1[25], 0LL);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1[24] + 24LL))(a1[24], 0LL);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1[22] + 104LL))(a1[22], 0LL);
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64))(*a1[24] + 168LL))(a1[24], 0LL, 8LL);
}
