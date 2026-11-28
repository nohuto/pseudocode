/*
 * XREFs of ?GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800F22D8
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EFFE8 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceSlot::GetTraceBufferSizeBytes(
        Microsoft::Diagnostics::CTraceSlot *this)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  char *v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  v5 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v2);
  v6 = 1;
  v3 = 0;
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
    v3 = *((_DWORD *)this + 34);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v5);
  return v3;
}
