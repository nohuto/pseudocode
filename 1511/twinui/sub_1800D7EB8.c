/*
 * XREFs of sub_1800D7EB8 @ 0x1800D7EB8
 * Callers:
 *     sub_1800D73D8 @ 0x1800D73D8 (sub_1800D73D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D7EB8(__int64 a1)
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
  *(_QWORD *)a1 = off_1805F5140;
  *(_QWORD *)(a1 + 16) = off_1805F51F0;
  *(_QWORD *)(a1 + 24) = off_1805F50B8;
  *(_QWORD *)(a1 + 64) = off_1805F51C8;
  *(_QWORD *)(a1 + 72) = off_1805F5168;
  *(_DWORD *)(a1 + 84) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
