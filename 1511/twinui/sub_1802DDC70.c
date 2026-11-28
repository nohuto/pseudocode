/*
 * XREFs of sub_1802DDC70 @ 0x1802DDC70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DDC70(__int64 a1, int a2)
{
  if ( !*(_QWORD *)(a1 + 160) )
    return 2147500037LL;
  if ( a2 )
    *(_DWORD *)(a1 + 252) |= 0x20u;
  else
    *(_DWORD *)(a1 + 252) &= ~0x20u;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 48LL))(
           *(_QWORD *)(a1 + 160),
           *(unsigned int *)(a1 + 252));
}
