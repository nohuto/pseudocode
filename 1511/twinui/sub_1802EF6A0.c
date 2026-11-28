/*
 * XREFs of sub_1802EF6A0 @ 0x1802EF6A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE02C @ 0x1802EE02C (sub_1802EE02C.c)
 */

__int64 __fastcall sub_1802EF6A0(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 i; // rbx
  __int64 v7; // rdi

  for ( i = 0LL; i < a2; ++i )
    sub_1802EE02C(a1 + 128, *(_DWORD *)(a3 + 4 * i));
  v7 = *(_QWORD *)(a1 + 40);
  if ( v7 )
    return (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64))(*(_QWORD *)v7 + 56LL))(v7, a2, a3);
  else
    return 0LL;
}
