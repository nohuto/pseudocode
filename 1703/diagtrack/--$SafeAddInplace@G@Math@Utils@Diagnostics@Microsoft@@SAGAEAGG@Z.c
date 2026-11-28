/*
 * XREFs of ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800DAA88
 * Callers:
 *     ??YStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800DE7A8 (--YStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?ReportCandidateTrigger@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x1800E0E74 (-ReportCandidateTrigger@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigg.c)
 *     ?ReportEscalation@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z @ 0x1800E0F14 (-ReportEscalation@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z.c)
 *     ?ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x1800E1044 (-ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 *     ?ReportScenarioFinished@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrdinal@@@Z @ 0x1800E115C (-ReportScenarioFinished@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrd.c)
 *     ?ReportScenarioThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800E12A0 (-ReportScenarioThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?ReportUploadEvent@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x1800E133C (-ReportUploadEvent@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerIns.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
        unsigned __int16 *a1,
        unsigned __int16 a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  unsigned __int16 v4; // r8

  v2 = *a1;
  if ( v2 + a2 >= v2 )
  {
    v4 = a2 + v2;
    *a1 = v4;
    return v4;
  }
  else
  {
    result = 0xFFFFLL;
    *a1 = -1;
  }
  return result;
}
