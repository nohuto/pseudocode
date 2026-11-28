/*
 * XREFs of sub_180308A98 @ 0x180308A98
 * Callers:
 *     sub_18030D8F0 @ 0x18030D8F0 (sub_18030D8F0.c)
 *     sub_18031DF88 @ 0x18031DF88 (sub_18031DF88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180308A98(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B8140, a2);
}
