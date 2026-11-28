/*
 * XREFs of ?dtor$0@?0???1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_33 @ 0x180453920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall `Concurrency::details::ScheduleGroupSegmentBase::~ScheduleGroupSegmentBase'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a2 + 64) + 40LL));
}
