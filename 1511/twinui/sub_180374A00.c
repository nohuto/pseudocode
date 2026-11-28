/*
 * XREFs of sub_180374A00 @ 0x180374A00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180368760 @ 0x180368760 (sub_180368760.c)
 *     sub_180376CC4 @ 0x180376CC4 (sub_180376CC4.c)
 */

HRESULT __fastcall sub_180374A00(__int64 a1, __int64 a2, int a3, LPWSTR *a4)
{
  HRESULT result; // eax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    return sub_180368760(*(_QWORD *)(a1 + 24) + 176LL, a2, a3 - 1, a4);
  result = sub_180376CC4(a1, a2, &v7);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPWSTR *))(**(_QWORD **)(a1 + 16) + 184LL))(
             *(_QWORD *)(a1 + 16),
             v7,
             a4);
  return result;
}
