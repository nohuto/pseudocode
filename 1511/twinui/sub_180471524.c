/*
 * XREFs of sub_180471524 @ 0x180471524
 * Callers:
 *     sub_1804728AC @ 0x1804728AC (sub_1804728AC.c)
 *     sub_180510BD8 @ 0x180510BD8 (sub_180510BD8.c)
 *     sub_180513874 @ 0x180513874 (sub_180513874.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180471524(_QWORD *a1, volatile signed __int32 **a2)
{
  sub_18008C238(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, volatile signed __int32 **))*a1)(*a1, dword_1805EF050, a2);
}
