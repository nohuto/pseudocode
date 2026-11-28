/*
 * XREFs of sub_180452CE0 @ 0x180452CE0
 * Callers:
 *     ?dtor$0@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_10 @ 0x1804520FF (-dtor$0@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_10.c)
 *     sub_1804526EC @ 0x1804526EC (sub_1804526EC.c)
 *     sub_180452704 @ 0x180452704 (sub_180452704.c)
 *     sub_180452B94 @ 0x180452B94 (sub_180452B94.c)
 *     sub_180452CCE @ 0x180452CCE (sub_180452CCE.c)
 *     sub_180454280 @ 0x180454280 (sub_180454280.c)
 *     sub_180454470 @ 0x180454470 (sub_180454470.c)
 *     sub_180468E44 @ 0x180468E44 (sub_180468E44.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_13 @ 0x1804690FA (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_13.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180452CE0(__int64 a1)
{
  _QWORD *v2; // rcx

  *(_QWORD *)a1 = off_1806909C8;
  *(_QWORD *)(a1 + 8) = off_180690938;
  *(_QWORD *)(a1 + 24) = off_180690988;
  *(_QWORD *)(a1 + 32) = off_180690960;
  v2 = (_QWORD *)(a1 + 160);
  *v2 = off_18061EB98;
  sub_180459368(v2);
  *(_QWORD *)(a1 + 136) = off_180612C68;
  sub_1801489A4(a1 + 136);
  *(_QWORD *)(a1 + 120) = off_180612C68;
  sub_1801489A4(a1 + 120);
  *(_QWORD *)(a1 + 104) = off_180612C68;
  sub_1801489A4(a1 + 104);
  *(_QWORD *)(a1 + 72) = off_18061EB98;
  sub_180459368(a1 + 72);
  *(_QWORD *)(a1 + 40) = off_18061EB98;
  sub_180459368(a1 + 40);
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 16));
}
