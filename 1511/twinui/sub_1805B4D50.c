/*
 * XREFs of sub_1805B4D50 @ 0x1805B4D50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1805B4D50(__int64 a1, unsigned int a2)
{
  return (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 376LL))(
           *(_QWORD *)(a1 + 40),
           a2,
           0LL,
           0LL) < 0;
}
