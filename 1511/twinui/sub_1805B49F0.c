/*
 * XREFs of sub_1805B49F0 @ 0x1805B49F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B49F0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rdi

  *a3 = 0LL;
  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 72), a2, a3);
  else
    return 2147500037LL;
}
