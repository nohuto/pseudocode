/*
 * XREFs of sub_1802DE250 @ 0x1802DE250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DE250(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 v5; // rdi

  v5 = *(_QWORD *)(a1 + 184);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, _DWORD))(*(_QWORD *)v5 + 56LL))(
             v5,
             a2,
             a3,
             a4,
             a5,
             *(_DWORD *)(a1 + 120));
  else
    return 2147500037LL;
}
