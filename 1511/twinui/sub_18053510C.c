/*
 * XREFs of sub_18053510C @ 0x18053510C
 * Callers:
 *     sub_1805357D0 @ 0x1805357D0 (sub_1805357D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18053510C(unsigned int *a1)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 184LL) + 72LL))(
    *(_QWORD *)(*(_QWORD *)a1 + 184LL),
    a1[2]);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 184LL) + 152LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 184LL),
           0LL);
}
