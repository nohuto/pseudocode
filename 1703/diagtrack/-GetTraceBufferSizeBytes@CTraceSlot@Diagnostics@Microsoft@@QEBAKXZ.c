/*
 * XREFs of ?GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAKXZ @ 0x1801463B0
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180144390 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceSlot::GetTraceBufferSizeBytes(
        Microsoft::Diagnostics::CTraceSlot *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  int v5; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
  {
    v2 = *((_DWORD *)this + 34);
    if ( v7 )
    {
      v3 = _Mtx_unlock(v6);
      if ( v3 )
        std::_Throw_C_error(v3);
    }
    return v2;
  }
  else
  {
    if ( v7 )
    {
      v5 = _Mtx_unlock(v6);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    return 0LL;
  }
}
