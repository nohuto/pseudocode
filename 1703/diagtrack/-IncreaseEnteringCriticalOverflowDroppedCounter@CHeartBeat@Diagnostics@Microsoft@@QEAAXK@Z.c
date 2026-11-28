/*
 * XREFs of ?IncreaseEnteringCriticalOverflowDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800D2568
 * Callers:
 *     ?GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4RingBufferPriority@23@AEAW4RingBufferType@23@@Z @ 0x1800D0E88 (-GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4Ring.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CHeartBeat::IncreaseEnteringCriticalOverflowDroppedCounter(
        Microsoft::Diagnostics::CHeartBeat *this,
        int a2)
{
  int v4; // eax
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v5,
    (Microsoft::Diagnostics::CHeartBeat *)((char *)this + 40));
  *((_DWORD *)this + 61) += a2;
  ++*((_DWORD *)this + 60);
  if ( v6 )
  {
    v4 = _Mtx_unlock(v5);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
}
