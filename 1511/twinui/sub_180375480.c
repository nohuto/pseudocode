/*
 * XREFs of sub_180375480 @ 0x180375480
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180369AA0 @ 0x180369AA0 (sub_180369AA0.c)
 *     sub_180376CC4 @ 0x180376CC4 (sub_180376CC4.c)
 */

__int64 __fastcall sub_180375480(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    return sub_180369AA0(*(_QWORD *)(a1 + 24) + 176LL, a2, a3 - 1, a4);
  result = sub_180376CC4(a1, a2, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 16) + 264LL))(
             *(_QWORD *)(a1 + 16),
             v7,
             a4);
  return result;
}
