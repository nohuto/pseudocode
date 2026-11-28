/*
 * XREFs of sub_18052FA34 @ 0x18052FA34
 * Callers:
 *     sub_180530A50 @ 0x180530A50 (sub_180530A50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052FA34(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 104LL) + 136LL))(*(_QWORD *)(*(_QWORD *)a1 + 104LL));
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 96LL) + 168LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 96LL),
           0LL);
}
