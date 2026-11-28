/*
 * XREFs of sub_1802DA3A0 @ 0x1802DA3A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DA3A0(_QWORD **a1)
{
  __int64 v2; // rdx

  (*(void (__fastcall **)(_QWORD *, __int64))(*a1[25] + 64LL))(a1[25], 1LL);
  LOBYTE(v2) = 1;
  (*(void (__fastcall **)(_QWORD *, __int64))(*a1[24] + 24LL))(a1[24], v2);
  (*(void (__fastcall **)(_QWORD *, __int64))(*a1[22] + 104LL))(a1[22], 1LL);
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1[25] + 152LL))(a1[25]);
}
