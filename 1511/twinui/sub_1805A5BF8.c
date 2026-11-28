/*
 * XREFs of sub_1805A5BF8 @ 0x1805A5BF8
 * Callers:
 *     sub_1805A59B0 @ 0x1805A59B0 (sub_1805A59B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1805A5BF8(__int64 a1)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rsi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 56); ++i )
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 48) + 8 * i) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * i));
  return result;
}
