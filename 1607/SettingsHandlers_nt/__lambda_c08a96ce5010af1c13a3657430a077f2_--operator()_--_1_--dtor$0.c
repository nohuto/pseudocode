/*
 * XREFs of __lambda_c08a96ce5010af1c13a3657430a077f2_::operator()_::_1_::dtor$0 @ 0x180172B89
 * Callers:
 *     <none>
 * Callees:
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

void __fastcall _lambda_c08a96ce5010af1c13a3657430a077f2_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo(*(CDisplayDataSingleton::IcmMonitorInfo **)(a2 + 48));
  }
}
