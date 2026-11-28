/*
 * XREFs of sub_180463E04 @ 0x180463E04
 * Callers:
 *     sub_180463E70 @ 0x180463E70 (sub_180463E70.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_11 @ 0x180463ECF (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_11.c)
 *     sub_1804641F8 @ 0x1804641F8 (sub_1804641F8.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_12 @ 0x180464231 (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_12.c)
 *     sub_180464254 @ 0x180464254 (sub_180464254.c)
 *     sub_180464281 @ 0x180464281 (sub_180464281.c)
 *     sub_1804647D0 @ 0x1804647D0 (sub_1804647D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180463E04(__int64 a1)
{
  *(_QWORD *)a1 = off_180690D70;
  if ( !*(_DWORD *)(a1 + 8) )
    sub_180466ED0(a1);
  sub_180008184((__int64 *)(a1 + 32));
  return sub_180008184((__int64 *)(a1 + 16));
}
