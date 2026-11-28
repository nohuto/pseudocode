/*
 * XREFs of sub_180375660 @ 0x180375660
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180369DE0 @ 0x180369DE0 (sub_180369DE0.c)
 *     sub_180376CC4 @ 0x180376CC4 (sub_180376CC4.c)
 */

__int64 __fastcall sub_180375660(__int64 a1, __int64 a2, int a3, LPSTREAM *a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    return sub_180369DE0(*(_QWORD *)(a1 + 24) + 176LL, a2, a3 - 1, a4);
  result = sub_180376CC4(a1, a2, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPSTREAM *))(**(_QWORD **)(a1 + 16) + 384LL))(
             *(_QWORD *)(a1 + 16),
             v7,
             a4);
  return result;
}
