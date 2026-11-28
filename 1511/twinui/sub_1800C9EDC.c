/*
 * XREFs of sub_1800C9EDC @ 0x1800C9EDC
 * Callers:
 *     sub_1800E89F8 @ 0x1800E89F8 (sub_1800E89F8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C9EDC(__int64 a1)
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
  *(_QWORD *)a1 = &off_1805F2070;
  *(_QWORD *)(a1 + 16) = &off_1805F2008;
  *(_QWORD *)(a1 + 24) = off_1805F1FE8;
  *(_QWORD *)(a1 + 64) = off_1805F1FC8;
  *(_QWORD *)(a1 + 72) = off_1805F1FA8;
  *(_QWORD *)(a1 + 80) = off_1805F1F88;
  *(_QWORD *)(a1 + 88) = off_1805F1F68;
  *(_QWORD *)(a1 + 96) = off_1805F1F48;
  *(_QWORD *)(a1 + 104) = off_1805F1F28;
  *(_DWORD *)(a1 + 116) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
