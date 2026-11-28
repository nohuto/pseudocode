/*
 * XREFs of sub_1802DE3C0 @ 0x1802DE3C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DE3C0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(a1 + 152);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v3 + 432LL))(*(_QWORD *)(a1 + 152), a2, a3);
  else
    return 2147549183LL;
}
