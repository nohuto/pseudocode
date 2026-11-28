/*
 * XREFs of ?ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x18016801C
 * Callers:
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K@Z @ 0x1801680A0 (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18015F520 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
        Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        int a3)
{
  bool v5; // r10
  float v6; // xmm1_4
  Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *v7; // rdx
  unsigned int v8; // ecx

  v5 = (unsigned int)a3 > 1 && (*((_BYTE *)a2 + 325) & 0x10) == 0;
  v6 = FLOAT_1_0;
  v7 = (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)((char *)this + 4);
  if ( !v5 )
    v7 = this;
  v8 = *(_DWORD *)v7 + 1;
  if ( v8 < *(_DWORD *)v7 )
    v8 = -1;
  *(_DWORD *)v7 = v8;
  if ( v5 )
    v6 = 1.0 / (float)a3;
  *((float *)this + 2) = v6 + *((float *)this + 2);
  if ( (*((_BYTE *)a2 + 324) & 8) != 0 )
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + 10, 1u);
}
