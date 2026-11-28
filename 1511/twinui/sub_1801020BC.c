/*
 * XREFs of sub_1801020BC @ 0x1801020BC
 * Callers:
 *     sub_180102864 @ 0x180102864 (sub_180102864.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801020BC(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 168));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180609830;
  *(_QWORD *)(a1 + 32) = off_1806097C8;
  *(_QWORD *)(a1 + 40) = off_1806097A8;
  *(_QWORD *)(a1 + 80) = off_180609600;
  *(_QWORD *)(a1 + 88) = off_1806095E0;
  *(_QWORD *)(a1 + 96) = off_180609558;
  *(_QWORD *)(a1 + 104) = off_180609528;
  *(_QWORD *)(a1 + 112) = off_180609448;
  *(_QWORD *)(a1 + 120) = off_1806093F8;
  *(_QWORD *)(a1 + 128) = off_1806093B0;
  *(_QWORD *)(a1 + 136) = off_180609378;
  *(_QWORD *)(a1 + 144) = off_180609358;
  *(_QWORD *)(a1 + 152) = off_180609338;
  *(_QWORD *)(a1 + 160) = off_180609318;
  *(_QWORD *)(a1 + 168) = off_1806092D0;
  *(_DWORD *)(a1 + 196) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
