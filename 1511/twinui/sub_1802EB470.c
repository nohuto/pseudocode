/*
 * XREFs of sub_1802EB470 @ 0x1802EB470
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802EB470(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*(_QWORD *)(a1 + 40));
  return 0LL;
}
