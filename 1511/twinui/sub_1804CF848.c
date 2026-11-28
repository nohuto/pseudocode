/*
 * XREFs of sub_1804CF848 @ 0x1804CF848
 * Callers:
 *     sub_1804CF8E4 @ 0x1804CF8E4 (sub_1804CF8E4.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804CF848(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = &off_180657FF8;
  *(_QWORD *)(a1 + 16) = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 24));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180699310;
  *(_QWORD *)(a1 + 8) = off_180699258;
  *(_QWORD *)(a1 + 16) = off_180699278;
  *(_QWORD *)(a1 + 24) = off_180699340;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
