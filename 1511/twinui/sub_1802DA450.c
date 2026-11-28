/*
 * XREFs of sub_1802DA450 @ 0x1802DA450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DA450(__int64 a1, int a2)
{
  int v2; // edx

  if ( !a2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 176) + 88LL))(*(_QWORD *)(a1 + 176), 0LL);
  v2 = a2 - 1;
  if ( !v2 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 88LL))(*(_QWORD *)(a1 + 176), 1LL);
  if ( v2 == 1 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 88LL))(*(_QWORD *)(a1 + 176), 2LL);
  return 2147549183LL;
}
