/*
 * XREFs of sub_1803BBD00 @ 0x1803BBD00
 * Callers:
 *     sub_1803BBD70 @ 0x1803BBD70 (sub_1803BBD70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803BBD00(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147549183LL;
  if ( *(_QWORD *)(a1 + 344) )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 344))(*(_QWORD *)(a1 + 344), a2, a3);
  return result;
}
