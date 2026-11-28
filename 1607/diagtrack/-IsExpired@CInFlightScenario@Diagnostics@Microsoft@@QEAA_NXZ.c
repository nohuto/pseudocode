/*
 * XREFs of ?IsExpired@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800C4384
 * Callers:
 *     ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C70B8 (-AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VIScenarioDef@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::CInFlightScenario::IsExpired(Microsoft::Diagnostics::CInFlightScenario *this)
{
  unsigned __int64 v2; // rbx
  unsigned __int128 v3; // rax
  unsigned __int64 v4; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  LODWORD(v2) = 0;
  *((_QWORD *)&v3 + 1) = *((_QWORD *)this + 2);
  v4 = *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)&v3 + 1);
  if ( SystemTimeAsFileTime != *((_QWORD *)&v3 + 1) )
  {
    v3 = v4 * (unsigned __int128)0x346DC5D63886594BuLL;
    v2 = v4 / 0x2710;
  }
  return (unsigned int)v2 > (*(unsigned int (__fastcall **)(_QWORD, _QWORD, unsigned __int64))(**((_QWORD **)this + 7)
                                                                                             + 88LL))(
                              *((_QWORD *)this + 7),
                              *((_QWORD *)&v3 + 1),
                              v4);
}
