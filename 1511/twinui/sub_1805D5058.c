/*
 * XREFs of sub_1805D5058 @ 0x1805D5058
 * Callers:
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 *     sub_1805D4F60 @ 0x1805D4F60 (sub_1805D4F60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1805D5B34 @ 0x1805D5B34 (sub_1805D5B34.c)
 */

__int64 __fastcall sub_1805D5058(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 result; // rax
  char v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v9 = a6;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, char, __int64 *))(**(_QWORD **)(a1 + 32) + 32LL))(
             *(_QWORD *)(a1 + 32),
             a3,
             a4,
             a5,
             v9,
             &v10);
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 608) )
      return sub_1805D5B34(a1, v10, a2);
    else
      return sub_1802D5634(*(_QWORD *)(a1 + 8), a2, v10);
  }
  return result;
}
