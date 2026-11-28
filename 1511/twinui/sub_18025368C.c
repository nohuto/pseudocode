/*
 * XREFs of sub_18025368C @ 0x18025368C
 * Callers:
 *     sub_1802568B0 @ 0x1802568B0 (sub_1802568B0.c)
 *     sub_1802747EC @ 0x1802747EC (sub_1802747EC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18025368C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806AC930, a2);
}
