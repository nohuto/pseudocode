/*
 * XREFs of sub_1802FC86C @ 0x1802FC86C
 * Callers:
 *     sub_1802FC514 @ 0x1802FC514 (sub_1802FC514.c)
 *     sub_1803014F8 @ 0x1803014F8 (sub_1803014F8.c)
 *     sub_180301570 @ 0x180301570 (sub_180301570.c)
 *     sub_180301650 @ 0x180301650 (sub_180301650.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FC86C(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*(_QWORD *)a1 + 48LL) + 24LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 48LL),
           a2,
           a3);
}
