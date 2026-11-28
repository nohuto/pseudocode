/*
 * XREFs of sub_180417E20 @ 0x180417E20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180417E20(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 40) + 128LL))(
             *(_QWORD *)(a1 + 40),
             *(unsigned int *)(a1 + 32),
             a2,
             a3,
             a4);
  if ( (int)result >= 0 )
    *(_DWORD *)(a1 + 32) += *a4;
  return result;
}
