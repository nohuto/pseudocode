/*
 * XREFs of sub_18030DFA0 @ 0x18030DFA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180318164 @ 0x180318164 (sub_180318164.c)
 */

__int64 __fastcall sub_18030DFA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**(_QWORD **)(a1 + 232) + 48LL))(
             *(_QWORD *)(a1 + 232),
             a2,
             a3,
             &v7);
  if ( (int)result >= 0 )
    return sub_180318164(a1 - 16, v7, a4);
  return result;
}
