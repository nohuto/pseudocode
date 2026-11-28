/*
 * XREFs of sub_18027A938 @ 0x18027A938
 * Callers:
 *     sub_180278B00 @ 0x180278B00 (sub_180278B00.c)
 *     sub_18027A7D0 @ 0x18027A7D0 (sub_18027A7D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027A938(__int64 a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88));
  return result;
}
