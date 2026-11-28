/*
 * XREFs of sub_1805A7E34 @ 0x1805A7E34
 * Callers:
 *     sub_1805A6D14 @ 0x1805A6D14 (sub_1805A6D14.c)
 *     sub_1805A6D8C @ 0x1805A6D8C (sub_1805A6D8C.c)
 *     sub_1805A7684 @ 0x1805A7684 (sub_1805A7684.c)
 *     sub_1805A79FC @ 0x1805A79FC (sub_1805A79FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1805A7E34(__int64 a1, unsigned int a2)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rsi
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 304); ++i )
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 296) + 8 * i) + 24LL))(
                            *(_QWORD *)(*(_QWORD *)(a1 + 296) + 8 * i),
                            a2);
  return result;
}
