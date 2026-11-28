/*
 * XREFs of sub_18014B73C @ 0x18014B73C
 * Callers:
 *     sub_180055BD0 @ 0x180055BD0 (sub_180055BD0.c)
 *     sub_180171EA5 @ 0x180171EA5 (sub_180171EA5.c)
 *     ?dtor$3@?0???0?$source_block@V?$single_link_registry@V?$ITarget@_K@Concurrency@@@Concurrency@@V?$ordered_message_processor@_K@2@@Concurrency@@QEAA@XZ@4HA @ 0x1801758CA (-dtor$3@-0---0-$source_block@V-$single_link_registry@V-$ITarget@_K@Concurrency@@@Concurrency@@V-.c)
 *     sub_18017592A @ 0x18017592A (sub_18017592A.c)
 *     sub_180176C90 @ 0x180176C90 (sub_180176C90.c)
 *     sub_18028E38C @ 0x18028E38C (sub_18028E38C.c)
 *     sub_18028E3F6 @ 0x18028E3F6 (sub_18028E3F6.c)
 *     sub_1802BED10 @ 0x1802BED10 (sub_1802BED10.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 *     sub_1803D5ABC @ 0x1803D5ABC (sub_1803D5ABC.c)
 *     sub_1804E26A4 @ 0x1804E26A4 (sub_1804E26A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18014B7AC @ 0x18014B7AC (sub_18014B7AC.c)
 */

_UNKNOWN **__fastcall sub_18014B73C(__int64 a1, __int64 a2, int a3, __int64 (__fastcall *a4)(__int64))
{
  _UNKNOWN **result; // rax
  int v6; // ebx
  __int64 i; // rdi
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = &retaddr;
  v6 = a3;
  for ( i = a1 + a2 * a3; --v6 >= 0; result = (_UNKNOWN **)a4(i) )
  {
    i -= a2;
    _guard_check_icall_fptr();
  }
  return result;
}
