/*
 * XREFs of sub_180006870 @ 0x180006870
 * Callers:
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 * Callees:
 *     sub_180005330 @ 0x180005330 (sub_180005330.c)
 *     sub_180005674 @ 0x180005674 (sub_180005674.c)
 *     sub_180006DB0 @ 0x180006DB0 (sub_180006DB0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F97F4 @ 0x1800F97F4 (sub_1800F97F4.c)
 *     sub_180116340 @ 0x180116340 (sub_180116340.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180006870(_QWORD *a1)
{
  __int64 v1; // rbx
  void (__fastcall *v3)(_QWORD); // rsi
  __int64 v4; // rsi
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1[30];
  if ( v1 )
  {
    v3 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL);
    if ( (char *)v3 == (char *)sub_180116340 )
      sub_180116340(a1[30]);
    else
      v3(a1[30]);
  }
  sub_180005674(a1);
  v4 = a1[188];
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 72LL))(a1[188]);
    sub_1800CA7D0(a1 + 188);
  }
  sub_1800F97F4(a1 + 37);
  sub_180006DB0(a1 + 190);
  result = sub_180005330((__int64)a1);
  if ( (int)result < 0 )
    return sub_180145174(
             retaddr,
             288LL,
             "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
             (unsigned int)result);
  return result;
}
