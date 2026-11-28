/*
 * XREFs of sub_18026F1C0 @ 0x18026F1C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026F1C0(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 48) + 64LL))(*(_QWORD *)(a1 + 48), a2);
}
