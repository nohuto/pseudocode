/*
 * XREFs of ?IncreaseEnteringCriticalOverflowDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800853F8
 * Callers:
 *     ?GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAA_NW4RingBufferPriority@23@AEAW4RingBufferType@23@@Z @ 0x1800842A0 (-GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAA_NW4Ring.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::IncreaseEnteringCriticalOverflowDroppedCounter(
        Microsoft::Diagnostics::CHeartBeat *this,
        int a2)
{
  unsigned int v4; // eax
  char *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v5 = (char *)this + 32;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CHeartBeat *)((char *)this + 32));
  std::_Check_C_return(v4);
  *((_DWORD *)this + 41) += a2;
  ++*((_DWORD *)this + 40);
  v6 = 1;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v5);
}
