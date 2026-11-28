/*
 * XREFs of sub_1802DD0E0 @ 0x1802DD0E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DD0E0(__int64 a1)
{
  __int64 v1; // rdi

  if ( *(_DWORD *)(a1 + 120) == 7 && (v1 = *(_QWORD *)(a1 + 152)) != 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 576LL))(*(_QWORD *)(a1 + 152));
  else
    return 2147500037LL;
}
