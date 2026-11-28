/*
 * XREFs of ?dtor$0@?0???1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_32 @ 0x180452DBB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall `Concurrency::details::ScheduleGroupSegmentBase::~ScheduleGroupSegmentBase'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)(*(_QWORD *)(a2 + 64) + 40LL);
  *v3 = off_18061EB98;
  return sub_180459368(v3);
}
