/*
 * XREFs of sub_1805B4EB0 @ 0x1805B4EB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B4EB0(__int64 a1, unsigned int a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 312LL))(
           *(_QWORD *)(a1 + 48),
           a2,
           a3);
}
