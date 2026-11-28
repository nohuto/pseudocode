/*
 * XREFs of sub_18040EBB4 @ 0x18040EBB4
 * Callers:
 *     sub_18040EDE8 @ 0x18040EDE8 (sub_18040EDE8.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_1 @ 0x18040EE47 (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_1.c)
 *     sub_18040F980 @ 0x18040F980 (sub_18040F980.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_6 @ 0x18040F9B9 (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_6.c)
 *     sub_18040FB40 @ 0x18040FB40 (sub_18040FB40.c)
 *     sub_18040FB6D @ 0x18040FB6D (sub_18040FB6D.c)
 *     sub_180411120 @ 0x180411120 (sub_180411120.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040EBB4(__int64 a1)
{
  *(_QWORD *)a1 = off_180685008;
  if ( !*(_DWORD *)(a1 + 8) )
    sub_180466ED0(a1);
  sub_180008184((__int64 *)(a1 + 32));
  return sub_180008184((__int64 *)(a1 + 16));
}
