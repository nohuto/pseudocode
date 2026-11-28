/*
 * XREFs of sub_18040EB48 @ 0x18040EB48
 * Callers:
 *     sub_18040ED64 @ 0x18040ED64 (sub_18040ED64.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_0 @ 0x18040EDC3 (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_0.c)
 *     sub_18040F924 @ 0x18040F924 (sub_18040F924.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_5 @ 0x18040F95D (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA_5.c)
 *     sub_18040FAF0 @ 0x18040FAF0 (sub_18040FAF0.c)
 *     sub_18040FB1D @ 0x18040FB1D (sub_18040FB1D.c)
 *     sub_1804110E0 @ 0x1804110E0 (sub_1804110E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040EB48(__int64 a1)
{
  *(_QWORD *)a1 = off_180684B30;
  if ( !*(_DWORD *)(a1 + 8) )
    sub_180466ED0(a1);
  sub_180008184((__int64 *)(a1 + 32));
  return sub_180008184((__int64 *)(a1 + 16));
}
