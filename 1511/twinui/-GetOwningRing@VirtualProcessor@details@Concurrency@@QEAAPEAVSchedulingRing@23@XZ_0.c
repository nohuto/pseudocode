/*
 * XREFs of ?GetOwningRing@VirtualProcessor@details@Concurrency@@QEAAPEAVSchedulingRing@23@XZ_0 @ 0x18016FC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct Concurrency::details::SchedulingRing *__fastcall Concurrency::details::VirtualProcessor::GetOwningRing(
        Concurrency::details::VirtualProcessor *this)
{
  return (struct Concurrency::details::SchedulingRing *)*((_QWORD *)this + 16);
}
