/*
 * XREFs of sub_1804258B0 @ 0x1804258B0
 * Callers:
 *     sub_180425858 @ 0x180425858 (sub_180425858.c)
 *     ?dtor$0@?0??AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVScheduleGroupSegmentBase@23@PEAVSchedulingRing@23@PEAVlocation@3@@Z@4HA_10 @ 0x18042FFF2 (-dtor$0@-0--AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVSchedule_ea_18042FFF2.c)
 * Callees:
 *     sub_180425B88 @ 0x180425B88 (sub_180425B88.c)
 */

void __fastcall sub_1804258B0(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        sub_180425B88(v3 + *(_QWORD *)a1, 0LL);
        ++v2;
        v3 += 32LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
