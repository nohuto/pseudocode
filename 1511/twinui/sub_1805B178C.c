/*
 * XREFs of sub_1805B178C @ 0x1805B178C
 * Callers:
 *     sub_1805B10FC @ 0x1805B10FC (sub_1805B10FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1805B178C(__int64 a1, unsigned int *a2)
{
  return (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(***(_QWORD ***)a1 + 80LL) + 224LL))(
           *(_QWORD *)(***(_QWORD ***)a1 + 80LL),
           *a2,
           0LL) >= 0;
}
