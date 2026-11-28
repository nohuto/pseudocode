/*
 * XREFs of sub_18040F7D0 @ 0x18040F7D0
 * Callers:
 *     sub_180414333 @ 0x180414333 (sub_180414333.c)
 *     sub_180414860 @ 0x180414860 (sub_180414860.c)
 *     sub_1804149E5 @ 0x1804149E5 (sub_1804149E5.c)
 *     sub_180414A00 @ 0x180414A00 (sub_180414A00.c)
 *     sub_180414B85 @ 0x180414B85 (sub_180414B85.c)
 *     sub_180414BA0 @ 0x180414BA0 (sub_180414BA0.c)
 *     sub_180414D25 @ 0x180414D25 (sub_180414D25.c)
 *     sub_180414D40 @ 0x180414D40 (sub_180414D40.c)
 *     sub_180414EC5 @ 0x180414EC5 (sub_180414EC5.c)
 *     sub_180414EE0 @ 0x180414EE0 (sub_180414EE0.c)
 *     sub_180415065 @ 0x180415065 (sub_180415065.c)
 *     sub_1804652A0 @ 0x1804652A0 (sub_1804652A0.c)
 *     sub_180465425 @ 0x180465425 (sub_180465425.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040F7D0(int *a1)
{
  if ( a1[2] >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)a1 + 40LL))(
      *(_QWORD *)a1,
      0LL,
      0LL,
      0LL,
      -2LL);
    CoReleaseMarshalData(*(LPSTREAM *)a1);
  }
  return sub_1800CE624((__int64 *)a1);
}
