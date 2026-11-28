/*
 * XREFs of sub_1802E9DD0 @ 0x1802E9DD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802E9DD0(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi

  *a2 = 0;
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    *a2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 80LL))(*(_QWORD *)(a1 + 40));
  return 0LL;
}
