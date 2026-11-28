/*
 * XREFs of sub_180375580 @ 0x180375580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180369BF0 @ 0x180369BF0 (sub_180369BF0.c)
 *     sub_180376CC4 @ 0x180376CC4 (sub_180376CC4.c)
 */

__int64 __fastcall sub_180375580(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v5; // esi
  __int64 result; // rax
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  if ( a3 )
    return sub_180369BF0(*(_QWORD *)(a1 + 24) + 176LL, a2, a3 - 1, a4);
  result = sub_180376CC4(a1, a2, &v8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 16) + 168LL))(
             *(_QWORD *)(a1 + 16),
             v5,
             a4);
  return result;
}
