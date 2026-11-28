/*
 * XREFs of sub_18030D4F0 @ 0x18030D4F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180318164 @ 0x180318164 (sub_180318164.c)
 */

__int64 __fastcall sub_18030D4F0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 232) + 40LL))(
             *(_QWORD *)(a1 + 232),
             0LL,
             &v5);
  if ( (int)result >= 0 )
    return sub_180318164(a1 - 16, v5, a2);
  return result;
}
