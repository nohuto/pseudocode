/*
 * XREFs of sub_1804232C4 @ 0x1804232C4
 * Callers:
 *     sub_180423644 @ 0x180423644 (sub_180423644.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804232C4(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 72) = 0LL;
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180688D20;
  *(_QWORD *)(a1 + 8) = off_180689100;
  *(_QWORD *)(a1 + 32) = off_180688C30;
  *(_QWORD *)(a1 + 40) = off_180688BE8;
  *(_QWORD *)(a1 + 48) = off_180688BA0;
  *(_DWORD *)(a1 + 60) = 1;
  *(_DWORD *)(a1 + 80) = 4;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
