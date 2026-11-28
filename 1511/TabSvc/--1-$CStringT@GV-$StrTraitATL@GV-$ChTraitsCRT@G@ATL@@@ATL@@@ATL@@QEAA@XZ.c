/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180018394
 * Callers:
 *     ?dtor$0@?0??AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVScheduleGroupSegmentBase@23@PEAVSchedulingRing@23@PEAVlocation@3@@Z@4HA @ 0x18000BFE0 (-dtor$0@-0--AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVScheduleGroupSegmentB.c)
 *     sub_18000BFEC @ 0x18000BFEC (sub_18000BFEC.c)
 *     ?dtor$0@?0??AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVScheduleGroupSegmentBase@23@PEAVSchedulingRing@23@PEAVlocation@3@@Z@4HA_0 @ 0x18000BFFC (-dtor$0@-0--AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVSchedule_ea_18000BFFC.c)
 *     sub_18000C008 @ 0x18000C008 (sub_18000C008.c)
 *     ?dtor$0@?0??AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVScheduleGroupSegmentBase@23@PEAVSchedulingRing@23@PEAVlocation@3@@Z@4HA_1 @ 0x18000C018 (-dtor$0@-0--AllocateSegment@FairScheduleGroup@details@Concurrency@@MEAAPEAVSchedule_ea_18000C018.c)
 *     sub_18000C024 @ 0x18000C024 (sub_18000C024.c)
 *     sub_18000C034 @ 0x18000C034 (sub_18000C034.c)
 *     ?dtor$0@?0???1_TaskCollection@details@Concurrency@@QEAA@XZ@4HA @ 0x18000C04A (-dtor$0@-0---1_TaskCollection@details@Concurrency@@QEAA@XZ@4HA.c)
 *     ?dtor$0@?0???1_TaskCollection@details@Concurrency@@QEAA@XZ@4HA_0 @ 0x18000C05A (-dtor$0@-0---1_TaskCollection@details@Concurrency@@QEAA@XZ@4HA_0.c)
 *     sub_18000C06A @ 0x18000C06A (sub_18000C06A.c)
 *     sub_18000C07A @ 0x18000C07A (sub_18000C07A.c)
 *     sub_18000C090 @ 0x18000C090 (sub_18000C090.c)
 *     sub_18000C0A0 @ 0x18000C0A0 (sub_18000C0A0.c)
 *     sub_18000C0B0 @ 0x18000C0B0 (sub_18000C0B0.c)
 *     sub_18000C0C0 @ 0x18000C0C0 (sub_18000C0C0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
