/*
 * XREFs of sub_1804FC4A0 @ 0x1804FC4A0
 * Callers:
 *     sub_1804FBDF8 @ 0x1804FBDF8 (sub_1804FBDF8.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18023B4EC @ 0x18023B4EC (sub_18023B4EC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804FC4A0(__int64 a1)
{
  _QWORD *v2; // rsi

  *(_QWORD *)a1 = &off_180657FC0;
  v2 = (_QWORD *)(a1 + 8);
  sub_1800968B0((_QWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 36) = 1;
  *(_QWORD *)a1 = &off_18069B900;
  *v2 = off_18069B928;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = &off_18069B8D8;
  *v2 = off_18069B928;
  sub_18023B4EC((_DWORD *)(a1 + 40));
  return a1;
}
