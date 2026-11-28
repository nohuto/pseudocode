/*
 * XREFs of sub_1805A04E0 @ 0x1805A04E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A03F0 @ 0x1805A03F0 (sub_1805A03F0.c)
 */

__int64 __fastcall sub_1805A04E0(__int64 a1, __int64 a2, __int64 *a3, FILETIME *a4)
{
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 16) + 24LL))(
             *(_QWORD *)(a1 + 16),
             a2,
             &v8);
  if ( (int)result >= 0 )
    return sub_1805A03F0(a1, v8, a3, a4);
  return result;
}
