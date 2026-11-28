/*
 * XREFs of sub_1805B31D0 @ 0x1805B31D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B31D0(__int64 a1)
{
  _DWORD *v1; // rsi
  __int64 result; // rax

  v1 = (_DWORD *)(a1 + 408);
  if ( *(_DWORD *)(a1 + 408) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 72LL))(
               *(_QWORD *)(a1 + 40),
               a1 + 408);
    *v1 = 0;
  }
  return result;
}
