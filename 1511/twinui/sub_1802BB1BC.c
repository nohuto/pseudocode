/*
 * XREFs of sub_1802BB1BC @ 0x1802BB1BC
 * Callers:
 *     sub_1802B9A2C @ 0x1802B9A2C (sub_1802B9A2C.c)
 *     sub_1802BAA20 @ 0x1802BAA20 (sub_1802BAA20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802BB1BC(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 48LL))(*(_QWORD *)(a1 + 144), a2);
  return result;
}
