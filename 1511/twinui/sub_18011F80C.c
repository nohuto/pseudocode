/*
 * XREFs of sub_18011F80C @ 0x18011F80C
 * Callers:
 *     sub_1800D84BC @ 0x1800D84BC (sub_1800D84BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011F80C(__int64 a1)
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
  *(_QWORD *)(a1 + 64) = &off_180658248;
  *(_QWORD *)a1 = off_180606C18;
  *(_QWORD *)(a1 + 16) = off_18060FFB8;
  *(_QWORD *)(a1 + 24) = off_180607940;
  *(_QWORD *)(a1 + 64) = off_18060FF68;
  *(_QWORD *)(a1 + 72) = off_18060FF40;
  *(_QWORD *)(a1 + 80) = off_18060FF20;
  *(_QWORD *)(a1 + 88) = off_18060FED0;
  *(_QWORD *)(a1 + 96) = off_18060FEB0;
  *(_QWORD *)(a1 + 104) = off_18060FE90;
  *(_QWORD *)(a1 + 112) = off_18060FE68;
  *(_QWORD *)(a1 + 120) = off_18060FE40;
  *(_QWORD *)(a1 + 128) = off_18060FE20;
  *(_QWORD *)(a1 + 136) = off_18060FDF8;
  *(_QWORD *)(a1 + 144) = off_18060FDD8;
  *(_QWORD *)(a1 + 152) = off_18060FDB8;
  *(_QWORD *)(a1 + 160) = off_18060FD98;
  *(_DWORD *)(a1 + 172) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
