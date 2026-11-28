/*
 * XREFs of sub_180374EA0 @ 0x180374EA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180369200 @ 0x180369200 (sub_180369200.c)
 *     sub_180376CC4 @ 0x180376CC4 (sub_180376CC4.c)
 */

__int64 __fastcall sub_180374EA0(__int64 a1, __int64 a2, int a3, LPWSTR *a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    return sub_180369200(*(_QWORD *)(a1 + 24) + 176LL, a2, a3 - 1, a4);
  result = sub_180376CC4(a1, a2, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPWSTR *))(**(_QWORD **)(a1 + 16) + 400LL))(
             *(_QWORD *)(a1 + 16),
             v7,
             a4);
  return result;
}
