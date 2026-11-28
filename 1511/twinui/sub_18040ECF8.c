/*
 * XREFs of sub_18040ECF8 @ 0x18040ECF8
 * Callers:
 *     sub_18040EF74 @ 0x18040EF74 (sub_18040EF74.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_4 @ 0x18040EFD3 (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_4.c)
 *     sub_18040FA94 @ 0x18040FA94 (sub_18040FA94.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_9 @ 0x18040FACD (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_9.c)
 *     sub_18040FC30 @ 0x18040FC30 (sub_18040FC30.c)
 *     sub_18040FC5D @ 0x18040FC5D (sub_18040FC5D.c)
 *     sub_1804111E0 @ 0x1804111E0 (sub_1804111E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040ECF8(__int64 a1)
{
  *(_QWORD *)a1 = off_180684F68;
  if ( !*(_DWORD *)(a1 + 8) )
    sub_180466ED0(a1);
  sub_180008184((__int64 *)(a1 + 32));
  return sub_180008184((__int64 *)(a1 + 16));
}
