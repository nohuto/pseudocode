/*
 * XREFs of sub_18010FFAC @ 0x18010FFAC
 * Callers:
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 *     sub_1803E9300 @ 0x1803E9300 (sub_1803E9300.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010FFAC(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_18060BA20, a2);
}
