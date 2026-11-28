/*
 * XREFs of sub_1801373DC @ 0x1801373DC
 * Callers:
 *     sub_1800C2100 @ 0x1800C2100 (sub_1800C2100.c)
 *     sub_1802A7CC0 @ 0x1802A7CC0 (sub_1802A7CC0.c)
 *     sub_1802A8200 @ 0x1802A8200 (sub_1802A8200.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18013744C @ 0x18013744C (sub_18013744C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801373DC(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v3 = sub_18013744C(a1);
  v5 = v3;
  sub_180007414(&v5);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 344LL))(v3, a2);
  return sub_1800CA7D0(&v5);
}
