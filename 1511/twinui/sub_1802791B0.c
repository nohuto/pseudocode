/*
 * XREFs of sub_1802791B0 @ 0x1802791B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802791B0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 i; // rdx

  if ( a4 != *(_DWORD *)(a1 + 24) )
    return 2150236427LL;
  for ( i = 0LL; i < a4; ++i )
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * i) = *(_DWORD *)(a3 + 4 * i);
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 - 8) + 24LL))(a1 - 8, a2, a4);
}
