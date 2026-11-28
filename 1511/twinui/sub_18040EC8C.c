/*
 * XREFs of sub_18040EC8C @ 0x18040EC8C
 * Callers:
 *     sub_18040EEF0 @ 0x18040EEF0 (sub_18040EEF0.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_3 @ 0x18040EF4F (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_3.c)
 *     sub_18040FA38 @ 0x18040FA38 (sub_18040FA38.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_8 @ 0x18040FA71 (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_8.c)
 *     sub_18040FBE0 @ 0x18040FBE0 (sub_18040FBE0.c)
 *     sub_18040FC0D @ 0x18040FC0D (sub_18040FC0D.c)
 *     sub_1804111A0 @ 0x1804111A0 (sub_1804111A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040EC8C(__int64 a1)
{
  *(_QWORD *)a1 = off_180684D80;
  if ( !*(_DWORD *)(a1 + 8) )
    sub_180466ED0(a1);
  sub_180008184((__int64 *)(a1 + 32));
  return sub_180008184((__int64 *)(a1 + 16));
}
