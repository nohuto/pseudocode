/*
 * XREFs of sub_1802FC810 @ 0x1802FC810
 * Callers:
 *     sub_1802FC590 @ 0x1802FC590 (sub_1802FC590.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FC810(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*(_QWORD *)a1 + 48LL) + 32LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 48LL),
           a2,
           a3);
}
