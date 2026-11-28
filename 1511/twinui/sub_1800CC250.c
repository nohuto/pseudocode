/*
 * XREFs of sub_1800CC250 @ 0x1800CC250
 * Callers:
 *     sub_1800271B0 @ 0x1800271B0 (sub_1800271B0.c)
 *     sub_1800CC288 @ 0x1800CC288 (sub_1800CC288.c)
 *     sub_180121B38 @ 0x180121B38 (sub_180121B38.c)
 *     sub_1801225B8 @ 0x1801225B8 (sub_1801225B8.c)
 *     sub_180127694 @ 0x180127694 (sub_180127694.c)
 *     sub_18012A2D0 @ 0x18012A2D0 (sub_18012A2D0.c)
 *     sub_18012A61C @ 0x18012A61C (sub_18012A61C.c)
 *     sub_1801335BC @ 0x1801335BC (sub_1801335BC.c)
 *     sub_18013DE5C @ 0x18013DE5C (sub_18013DE5C.c)
 *     sub_18015B570 @ 0x18015B570 (sub_18015B570.c)
 *     sub_18015B580 @ 0x18015B580 (sub_18015B580.c)
 *     sub_180160640 @ 0x180160640 (sub_180160640.c)
 *     sub_18016EF40 @ 0x18016EF40 (sub_18016EF40.c)
 *     sub_18016F950 @ 0x18016F950 (sub_18016F950.c)
 *     sub_180505FCC @ 0x180505FCC (sub_180505FCC.c)
 *     sub_180506E98 @ 0x180506E98 (sub_180506E98.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CC250(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 92));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
