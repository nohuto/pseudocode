/*
 * XREFs of sub_1801E7624 @ 0x1801E7624
 * Callers:
 *     sub_1801E9304 @ 0x1801E9304 (sub_1801E9304.c)
 *     sub_1802B1DD8 @ 0x1802B1DD8 (sub_1802B1DD8.c)
 *     sub_180548008 @ 0x180548008 (sub_180548008.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E7624(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806A7520, a2);
}
