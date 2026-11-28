/*
 * XREFs of sub_18012216C @ 0x18012216C
 * Callers:
 *     sub_180121EF8 @ 0x180121EF8 (sub_180121EF8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012216C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 16) = &off_18060BB20;
  *(_QWORD *)(a1 + 24) = &off_18060BA70;
  *(_QWORD *)(a1 + 72) = &off_180657FF8;
  *(_QWORD *)a1 = off_180610510;
  *(_QWORD *)(a1 + 16) = off_1806105B0;
  *(_QWORD *)(a1 + 24) = off_180610488;
  *(_QWORD *)(a1 + 64) = off_180610580;
  *(_QWORD *)(a1 + 72) = off_180610558;
  *(_QWORD *)(a1 + 80) = off_180610538;
  *(_DWORD *)(a1 + 92) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
