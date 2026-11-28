/*
 * XREFs of sub_1802B0FCC @ 0x1802B0FCC
 * Callers:
 *     sub_1802B4B18 @ 0x1802B4B18 (sub_1802B4B18.c)
 *     sub_1804EA604 @ 0x1804EA604 (sub_1804EA604.c)
 *     sub_18059C204 @ 0x18059C204 (sub_18059C204.c)
 *     sub_18059C890 @ 0x18059C890 (sub_18059C890.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B0FCC(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_1806AA038, a2);
}
