/*
 * XREFs of sub_18026B58C @ 0x18026B58C
 * Callers:
 *     sub_18026C6BC @ 0x18026C6BC (sub_18026C6BC.c)
 *     sub_18026C728 @ 0x18026C728 (sub_18026C728.c)
 *     sub_18026C794 @ 0x18026C794 (sub_18026C794.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026B58C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B0D88, a2);
}
