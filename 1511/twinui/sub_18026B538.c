/*
 * XREFs of sub_18026B538 @ 0x18026B538
 * Callers:
 *     sub_18026C5E4 @ 0x18026C5E4 (sub_18026C5E4.c)
 *     sub_18026C650 @ 0x18026C650 (sub_18026C650.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026B538(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B0D68, a2);
}
