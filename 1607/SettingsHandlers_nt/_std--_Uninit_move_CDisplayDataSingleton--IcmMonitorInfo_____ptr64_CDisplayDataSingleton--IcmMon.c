/*
 * XREFs of _std::_Uninit_move_CDisplayDataSingleton::IcmMonitorInfo_____ptr64_CDisplayDataSingleton::IcmMonitorInfo_____ptr64_std::allocator_CDisplayDataSingleton::IcmMonitorInfo__CDisplayDataSingleton::IcmMonitorInfo__::_1_::catch$0 @ 0x1800B8EB2
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_CDisplayDataSingleton::IcmMonitorInfo_____ptr64_CDisplayDataSingleton::IcmMonitorInfo_____ptr64_std::allocator_CDisplayDataSingleton::IcmMonitorInfo__CDisplayDataSingleton::IcmMonitorInfo__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  CDisplayDataSingleton::IcmMonitorInfo *i; // rbx

  for ( i = *(CDisplayDataSingleton::IcmMonitorInfo **)(a2 + 104);
        i != *(CDisplayDataSingleton::IcmMonitorInfo **)(a2 + 96);
        i = (CDisplayDataSingleton::IcmMonitorInfo *)((char *)i + 96) )
  {
    CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo(i);
  }
  throw;
}
