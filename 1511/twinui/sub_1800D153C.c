/*
 * XREFs of sub_1800D153C @ 0x1800D153C
 * Callers:
 *     sub_1800CF830 @ 0x1800CF830 (sub_1800CF830.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800D16C4 @ 0x1800D16C4 (sub_1800D16C4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D153C(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D14D8(a1 + 2, a2);
  if ( a1[3] != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v11 = a1[3];
    a1[3] = a3;
    sub_1800CE624(&v11);
  }
  sub_1800B55AC(a1 + 6, a4);
  sub_1800B55AC(a1 + 7, a5);
  sub_1800B55AC(a1 + 8, a6);
  sub_1800D14D8(a1 + 9, a7);
  sub_1800D16C4(a1 + 10);
  return 0LL;
}
