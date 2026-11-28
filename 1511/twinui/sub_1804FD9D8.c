/*
 * XREFs of sub_1804FD9D8 @ 0x1804FD9D8
 * Callers:
 *     sub_1804FFFC0 @ 0x1804FFFC0 (sub_1804FFFC0.c)
 *     sub_1805000A0 @ 0x1805000A0 (sub_1805000A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804FD9D8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_180625C38, a2);
}
