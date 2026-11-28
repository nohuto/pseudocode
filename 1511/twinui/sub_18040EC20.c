/*
 * XREFs of sub_18040EC20 @ 0x18040EC20
 * Callers:
 *     sub_18040EE6C @ 0x18040EE6C (sub_18040EE6C.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_2 @ 0x18040EECB (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_2.c)
 *     sub_18040F9DC @ 0x18040F9DC (sub_18040F9DC.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_7 @ 0x18040FA15 (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_7.c)
 *     sub_18040FB90 @ 0x18040FB90 (sub_18040FB90.c)
 *     sub_18040FBBD @ 0x18040FBBD (sub_18040FBBD.c)
 *     sub_180411160 @ 0x180411160 (sub_180411160.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040EC20(__int64 a1)
{
  *(_QWORD *)a1 = off_180685320;
  if ( !*(_DWORD *)(a1 + 8) )
    sub_180466ED0(a1);
  sub_180008184((__int64 *)(a1 + 32));
  return sub_180008184((__int64 *)(a1 + 16));
}
