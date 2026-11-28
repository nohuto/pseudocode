/*
 * XREFs of sub_1804BE244 @ 0x1804BE244
 * Callers:
 *     sub_1804BE320 @ 0x1804BE320 (sub_1804BE320.c)
 *     sub_180556A84 @ 0x180556A84 (sub_180556A84.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804BE244(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  return (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*a1)(*a1, a2, a3);
}
