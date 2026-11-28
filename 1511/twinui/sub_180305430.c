/*
 * XREFs of sub_180305430 @ 0x180305430
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180305430(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 24) + 312LL))(a1 - 24, a2);
}
