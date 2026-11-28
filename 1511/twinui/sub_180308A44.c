/*
 * XREFs of sub_180308A44 @ 0x180308A44
 * Callers:
 *     sub_180158A20 @ 0x180158A20 (sub_180158A20.c)
 *     sub_180158F50 @ 0x180158F50 (sub_180158F50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180308A44(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B8160, a2);
}
