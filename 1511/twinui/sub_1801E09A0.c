/*
 * XREFs of sub_1801E09A0 @ 0x1801E09A0
 * Callers:
 *     sub_180172BA0 @ 0x180172BA0 (sub_180172BA0.c)
 *     sub_18017347D @ 0x18017347D (sub_18017347D.c)
 *     sub_1801741E0 @ 0x1801741E0 (sub_1801741E0.c)
 *     ?dtor$0@?0???1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_2 @ 0x1801747E8 (-dtor$0@-0---1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_2.c)
 *     ?dtor$0@?0???1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_3 @ 0x180175094 (-dtor$0@-0---1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_3.c)
 *     sub_1801750DE @ 0x1801750DE (sub_1801750DE.c)
 *     sub_180175F06 @ 0x180175F06 (sub_180175F06.c)
 * Callees:
 *     free @ 0x18014AB54 (free.c)
 */

void __fastcall sub_1801E09A0(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    free(*(void **)(a1 + 16));
    *(_BYTE *)(a1 + 24) = 0;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
}
