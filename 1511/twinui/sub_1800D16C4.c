/*
 * XREFs of sub_1800D16C4 @ 0x1800D16C4
 * Callers:
 *     sub_18000B930 @ 0x18000B930 (sub_18000B930.c)
 *     sub_1800AA72C @ 0x1800AA72C (sub_1800AA72C.c)
 *     sub_1800BC7CC @ 0x1800BC7CC (sub_1800BC7CC.c)
 *     sub_1800BDF8C @ 0x1800BDF8C (sub_1800BDF8C.c)
 *     sub_1800D153C @ 0x1800D153C (sub_1800D153C.c)
 *     sub_1800D49B0 @ 0x1800D49B0 (sub_1800D49B0.c)
 *     __CxxSetUnhandledExceptionFilter @ 0x1800D6500 (__CxxSetUnhandledExceptionFilter.c)
 *     sub_1800D7770 @ 0x1800D7770 (sub_1800D7770.c)
 *     sub_1800D77A0 @ 0x1800D77A0 (sub_1800D77A0.c)
 *     sub_1800D77D0 @ 0x1800D77D0 (sub_1800D77D0.c)
 *     sub_1800D7800 @ 0x1800D7800 (sub_1800D7800.c)
 *     __CxxSetUnhandledExceptionFilter_0 @ 0x1800D7900 (__CxxSetUnhandledExceptionFilter_0.c)
 *     sub_180123754 @ 0x180123754 (sub_180123754.c)
 *     sub_180125400 @ 0x180125400 (sub_180125400.c)
 *     sub_1801257C4 @ 0x1801257C4 (sub_1801257C4.c)
 *     sub_180125CDC @ 0x180125CDC (sub_180125CDC.c)
 *     sub_180126114 @ 0x180126114 (sub_180126114.c)
 *     sub_18013B038 @ 0x18013B038 (sub_18013B038.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1800D16C4(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    sub_1800CE624(&v5);
  }
  return a1;
}
