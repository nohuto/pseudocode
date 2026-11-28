/*
 * XREFs of sub_1800CC83C @ 0x1800CC83C
 * Callers:
 *     sub_1800CC33C @ 0x1800CC33C (sub_1800CC33C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CC83C(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 104));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F2D38;
  *(_QWORD *)(a1 + 32) = off_1805F2CD0;
  *(_QWORD *)(a1 + 40) = off_1805F2B90;
  *(_QWORD *)(a1 + 80) = off_1805F2CB0;
  *(_QWORD *)(a1 + 88) = off_1805F2C88;
  *(_QWORD *)(a1 + 96) = off_1805F2C48;
  *(_QWORD *)(a1 + 104) = off_1805F2AC0;
  *(_DWORD *)(a1 + 132) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
