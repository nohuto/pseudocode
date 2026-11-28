/*
 * XREFs of ?RecordUpdate@ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x1800138C4
 * Callers:
 *     ?NotifyUserPresenceChange@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180026A28 (-NotifyUserPresenceChange@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800DEDD8 (-InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800DF8B8 (-LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord::RecordUpdate(
        Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord *this,
        char a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r8

  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    v5 = ((a3 - v4) & -(__int64)(v4 < a3)) / 0x3E8;
    if ( v5 > 0xFFFFFFFF )
      LODWORD(v5) = -1;
    if ( a2 )
      *((_DWORD *)this + 1) += v5;
    else
      *(_DWORD *)this += v5;
    *((_QWORD *)this + 1) = a3;
  }
}
