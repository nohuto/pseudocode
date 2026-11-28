/*
 * XREFs of _std::_Uninit_move_UDPEntry_____ptr64_UDPEntry_____ptr64_std::allocator_UDPEntry__UDPEntry__::_1_::catch$0 @ 0x1801417A0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_UDPEntry_____ptr64_UDPEntry_____ptr64_std::allocator_UDPEntry__UDPEntry__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  CDisplayDataSingleton::IcmMonitorInfo *i; // rbx

  for ( i = *(CDisplayDataSingleton::IcmMonitorInfo **)(a2 + 104);
        i != *(CDisplayDataSingleton::IcmMonitorInfo **)(a2 + 96);
        i = (CDisplayDataSingleton::IcmMonitorInfo *)((char *)i + 104) )
  {
    CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo(i);
  }
  throw;
}
