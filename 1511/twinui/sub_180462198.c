/*
 * XREFs of sub_180462198 @ 0x180462198
 * Callers:
 *     sub_1804651A0 @ 0x1804651A0 (sub_1804651A0.c)
 *     sub_1804652A0 @ 0x1804652A0 (sub_1804652A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180462198(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_1806232D0, a2);
}
