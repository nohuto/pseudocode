/*
 * XREFs of sub_1802DDB90 @ 0x1802DDB90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DDB90(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 152);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 192LL))(*(_QWORD *)(a1 + 152));
  else
    return 2147500037LL;
}
