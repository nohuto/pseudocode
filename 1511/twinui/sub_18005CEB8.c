/*
 * XREFs of sub_18005CEB8 @ 0x18005CEB8
 * Callers:
 *     sub_18005ED20 @ 0x18005ED20 (sub_18005ED20.c)
 *     sub_18008DBA0 @ 0x18008DBA0 (sub_18008DBA0.c)
 *     sub_1803F1338 @ 0x1803F1338 (sub_1803F1338.c)
 * Callees:
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005CEB8(_QWORD *a1, __int64 a2)
{
  sub_1800905C0(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64))*a1)(*a1, &unk_1805EEBE0, a2);
}
