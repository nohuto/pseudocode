/*
 * XREFs of sub_1804BE1F4 @ 0x1804BE1F4
 * Callers:
 *     sub_1804BE60C @ 0x1804BE60C (sub_1804BE60C.c)
 *     sub_1805765C0 @ 0x1805765C0 (sub_1805765C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804BE1F4(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, _QWORD *))*a1)(*a1, dword_1806BB128, a3);
}
