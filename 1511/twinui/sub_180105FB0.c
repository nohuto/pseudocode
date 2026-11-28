/*
 * XREFs of sub_180105FB0 @ 0x180105FB0
 * Callers:
 *     sub_1800AA72C @ 0x1800AA72C (sub_1800AA72C.c)
 *     sub_180111EE0 @ 0x180111EE0 (sub_180111EE0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180105FB0(_QWORD *a1, __int64 *a2)
{
  sub_1800CA7D0(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_1805F6B00, a2);
}
