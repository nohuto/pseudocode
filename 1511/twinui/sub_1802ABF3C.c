/*
 * XREFs of sub_1802ABF3C @ 0x1802ABF3C
 * Callers:
 *     sub_1802A9E34 @ 0x1802A9E34 (sub_1802A9E34.c)
 *     sub_1802AAB10 @ 0x1802AAB10 (sub_1802AAB10.c)
 *     sub_1802AB0C0 @ 0x1802AB0C0 (sub_1802AB0C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802ABF3C(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, _QWORD *))(*(_QWORD *)qword_180760D88 + 40LL))(
           qword_180760D88,
           *(unsigned int *)(a1 + 4),
           &iid,
           a2);
}
