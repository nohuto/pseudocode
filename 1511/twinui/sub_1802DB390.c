/*
 * XREFs of sub_1802DB390 @ 0x1802DB390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DB390(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(a1 + 184);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 216LL))(*(_QWORD *)(a1 + 184), a2, a3);
  else
    return 2147500037LL;
}
