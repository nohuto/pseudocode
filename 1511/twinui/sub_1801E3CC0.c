/*
 * XREFs of sub_1801E3CC0 @ 0x1801E3CC0
 * Callers:
 *     sub_18008D0D0 @ 0x18008D0D0 (sub_18008D0D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E3CC0(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, dword_1805FFF50, a2);
}
