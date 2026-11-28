/*
 * XREFs of sub_1802C9248 @ 0x1802C9248
 * Callers:
 *     sub_1802CA150 @ 0x1802CA150 (sub_1802CA150.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C9248(_QWORD *a1)
{
  unsigned __int64 i; // rsi
  __int64 result; // rax

  for ( i = 0LL; i < a1[1]; ++i )
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 8 * i) + 32LL))(*(_QWORD *)(*a1 + 8 * i));
  return result;
}
