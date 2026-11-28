/*
 * XREFs of sub_1804638E4 @ 0x1804638E4
 * Callers:
 *     sub_180462C90 @ 0x180462C90 (sub_180462C90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804638E4(__int64 a1)
{
  *(_QWORD *)a1 = &off_18061E6E8;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)(a1 + 8) = off_180660AD8;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 4;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = off_180676FC8;
  *(_QWORD *)(a1 + 8) = off_180691088;
  return a1;
}
