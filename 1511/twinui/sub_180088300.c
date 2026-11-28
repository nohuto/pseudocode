/*
 * XREFs of sub_180088300 @ 0x180088300
 * Callers:
 *     sub_180088C00 @ 0x180088C00 (sub_180088C00.c)
 *     sub_180145FCC @ 0x180145FCC (sub_180145FCC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180088300(__int64 a1)
{
  _QWORD *v1; // rbx
  struct Concurrency::details::SchedulingRing *(__fastcall *v2)(Concurrency::details::VirtualProcessor *__hidden); // rdi

  v1 = *(_QWORD **)(a1 + 368);
  v2 = *(struct Concurrency::details::SchedulingRing *(__fastcall **)(Concurrency::details::VirtualProcessor *__hidden))(*v1 + 48LL);
  if ( v2 == Concurrency::details::VirtualProcessor::GetOwningRing )
    return v1[14];
  else
    return (__int64)v2(*(Concurrency::details::VirtualProcessor **)(a1 + 368));
}
