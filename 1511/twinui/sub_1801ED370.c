/*
 * XREFs of sub_1801ED370 @ 0x1801ED370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801ED370(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 56LL))(*(_QWORD *)(a1 + 16), a2);
  else
    return 2147942414LL;
}
