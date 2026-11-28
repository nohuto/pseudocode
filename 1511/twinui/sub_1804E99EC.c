/*
 * XREFs of sub_1804E99EC @ 0x1804E99EC
 * Callers:
 *     sub_1804EA7C8 @ 0x1804EA7C8 (sub_1804EA7C8.c)
 *     sub_1804EABD8 @ 0x1804EABD8 (sub_1804EABD8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E99EC(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806AAE78, a2);
}
