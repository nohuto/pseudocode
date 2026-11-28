/*
 * XREFs of sub_1801F6618 @ 0x1801F6618
 * Callers:
 *     sub_1801FCD34 @ 0x1801FCD34 (sub_1801FCD34.c)
 *     sub_18041566C @ 0x18041566C (sub_18041566C.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F6618(_QWORD *a1, volatile signed __int32 **a2)
{
  sub_1800B27BC(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, volatile signed __int32 **))*a1)(*a1, &iid, a2);
}
