/*
 * XREFs of sub_180391F50 @ 0x180391F50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180391F50(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 80LL))(*(_QWORD *)(a1 + 24), a3);
  else
    return 2147549183LL;
}
