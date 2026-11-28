/*
 * XREFs of sub_180375F30 @ 0x180375F30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036C490 @ 0x18036C490 (sub_18036C490.c)
 *     sub_180376CC4 @ 0x180376CC4 (sub_180376CC4.c)
 */

__int64 __fastcall sub_180375F30(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebp
  __int64 result; // rax
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  v4 = a2;
  result = sub_180376CC4(a1, a2, &v7);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 136LL))(
               *(_QWORD *)(a1 + 16),
               v7,
               a3);
    if ( (int)result >= 0 )
      return sub_18036C490(*(_QWORD *)(a1 + 24) + 176LL, v4);
  }
  return result;
}
