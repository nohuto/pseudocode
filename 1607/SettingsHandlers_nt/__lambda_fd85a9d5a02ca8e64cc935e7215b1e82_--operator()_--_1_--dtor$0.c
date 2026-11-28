/*
 * XREFs of __lambda_fd85a9d5a02ca8e64cc935e7215b1e82_::operator()_::_1_::dtor$0 @ 0x180172A61
 * Callers:
 *     <none>
 * Callees:
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

void __fastcall _lambda_fd85a9d5a02ca8e64cc935e7215b1e82_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo(*(CDisplayDataSingleton::IcmMonitorInfo **)(a2 + 48));
  }
}
