/*
 * XREFs of sub_180137120 @ 0x180137120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180137120(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = a1 + 88;
  sub_1800CE624((__int64 *)(a1 + 88));
  return (*(__int64 (__fastcall **)(__int64, void *, void *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &unk_180615530,
           &unk_180615540,
           v2);
}
