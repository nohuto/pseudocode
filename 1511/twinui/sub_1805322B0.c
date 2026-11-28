/*
 * XREFs of sub_1805322B0 @ 0x1805322B0
 * Callers:
 *     sub_180532CB8 @ 0x180532CB8 (sub_180532CB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053225C @ 0x18053225C (sub_18053225C.c)
 */

__int64 __fastcall sub_1805322B0(__int64 a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(*(_QWORD *)(a1 + 128));
  if ( (_BYTE)result )
  {
    sub_18053225C(a1);
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 40LL))(*(_QWORD *)(a1 + 128));
  }
  return result;
}
