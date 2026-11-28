/*
 * XREFs of sub_1802D0650 @ 0x1802D0650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D0650(__int64 a1, __int64 a2, _DWORD *a3)
{
  *a3 = 1;
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _DWORD *))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           a2,
           1LL,
           a3);
}
