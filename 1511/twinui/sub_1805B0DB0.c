/*
 * XREFs of sub_1805B0DB0 @ 0x1805B0DB0
 * Callers:
 *     sub_1805B64D0 @ 0x1805B64D0 (sub_1805B64D0.c)
 *     sub_1805BC628 @ 0x1805BC628 (sub_1805BC628.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B0DB0(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, dword_1806219A8, a2);
}
