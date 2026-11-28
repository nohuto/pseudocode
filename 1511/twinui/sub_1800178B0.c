/*
 * XREFs of sub_1800178B0 @ 0x1800178B0
 * Callers:
 *     sub_18000A0E0 @ 0x18000A0E0 (sub_18000A0E0.c)
 * Callees:
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_180015564 @ 0x180015564 (sub_180015564.c)
 *     sub_1800D8850 @ 0x1800D8850 (sub_1800D8850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800178B0(__int64 a1, int *a2)
{
  __int64 v2; // rbp
  int v5; // ebx
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, int); // rsi
  int v9; // eax

  v2 = a1 - 80;
  if ( !(unsigned __int8)sub_1800D8850(a1 - 80)
    || ((v7 = *(_QWORD *)(a1 + 112),
         v8 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v7 + 80LL),
         v5 = 1,
         v8 != sub_180012E00)
      ? (v9 = v8(v7, 1))
      : (v9 = sub_180012E00(v7, 1)),
        v9 || sub_180015564(v2)) )
  {
    v5 = 0;
  }
  result = 0LL;
  *a2 = v5;
  return result;
}
