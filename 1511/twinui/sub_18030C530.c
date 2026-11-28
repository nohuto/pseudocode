/*
 * XREFs of sub_18030C530 @ 0x18030C530
 * Callers:
 *     sub_1801638A0 @ 0x1801638A0 (sub_1801638A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803089FC @ 0x1803089FC (sub_1803089FC.c)
 */

__int64 *__fastcall sub_18030C530(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // r14
  __int64 *result; // rax

  v1 = (__int64 *)(a1 + 176);
  v3 = *(_QWORD *)(a1 + 176);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(*(_QWORD *)(a1 + 176), 0LL);
  result = *(__int64 **)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8);
  if ( *((float *)result + 93) == 1.0 )
  {
    result = *(__int64 **)(a1 + 184);
    if ( (__int64 *)*v1 == result )
      return sub_1803089FC(v1, (__int64 *)(a1 + 192));
  }
  return result;
}
