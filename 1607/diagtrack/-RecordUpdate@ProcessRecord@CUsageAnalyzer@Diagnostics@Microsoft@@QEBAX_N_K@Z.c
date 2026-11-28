/*
 * XREFs of ?RecordUpdate@ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x180014350
 * Callers:
 *     ?NotifyUserPresenceChange@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18002286C (-NotifyUserPresenceChange@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800901C4 (-InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180090A14 (-LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord::RecordUpdate(
        Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord *this,
        char a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r9

  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    if ( a3 <= v3 )
      v4 = 0LL;
    else
      v4 = a3 - v3;
    v5 = v4 / 0x3E8;
    if ( v5 > 0xFFFFFFFF )
      LODWORD(v5) = -1;
    if ( a2 )
      *((_DWORD *)this + 1) += v5;
    else
      *(_DWORD *)this += v5;
    *((_QWORD *)this + 1) = a3;
  }
}
