/*
 * XREFs of sub_1802F45A0 @ 0x1802F45A0
 * Callers:
 *     sub_1802F50B0 @ 0x1802F50B0 (sub_1802F50B0.c)
 *     sub_1802F5120 @ 0x1802F5120 (sub_1802F5120.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F45A0(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, dword_1806B7958, a2);
}
