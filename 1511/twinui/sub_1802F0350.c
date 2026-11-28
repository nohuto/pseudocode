/*
 * XREFs of sub_1802F0350 @ 0x1802F0350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE02C @ 0x1802EE02C (sub_1802EE02C.c)
 *     sub_1802F7670 @ 0x1802F7670 (sub_1802F7670.c)
 */

__int64 __fastcall sub_1802F0350(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 i; // rbx
  __int64 v7; // rcx
  __int64 v9; // rdi

  for ( i = 0LL; i < a2; ++i )
    sub_1802EE02C(a1 + 152, *(_DWORD *)(a3 + 4 * i));
  v7 = *(_QWORD *)(a1 + 104);
  if ( *(_BYTE *)(v7 + 48) )
    return sub_1802F7670(v7, a2, a3);
  v9 = *(_QWORD *)(a1 + 64);
  if ( v9 )
    return (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, a2, a3);
  else
    return 0LL;
}
