/*
 * XREFs of sub_180422360 @ 0x180422360
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180422360(__int64 a1, bool *a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 40) + 56LL))(
             *(_QWORD *)(a1 + 40),
             &v5);
  if ( (int)result >= 0 )
    *a2 = *(_DWORD *)(a1 + 32) < v5;
  return result;
}
