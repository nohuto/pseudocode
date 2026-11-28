/*
 * XREFs of ?ReportCandidateTrigger@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x1800E0E74
 * Callers:
 *     ?ReportCandidateTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K@Z @ 0x1800E0D54 (-ReportCandidateTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800DAA88 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
        Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        int a3)
{
  bool v6; // r8
  float v7; // xmm1_4
  Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *v8; // rdx
  unsigned int v9; // ecx

  v6 = (unsigned int)a3 > 1
    && !(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 136LL))(a2);
  v7 = FLOAT_1_0;
  v8 = (Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *)((char *)this + 4);
  if ( !v6 )
    v8 = this;
  v9 = *(_DWORD *)v8 + 1;
  if ( v9 < *(_DWORD *)v8 )
    v9 = -1;
  *(_DWORD *)v8 = v9;
  if ( v6 )
    v7 = 1.0 / (float)a3;
  *((float *)this + 2) = v7 + *((float *)this + 2);
  if ( (*((_BYTE *)a2 + 120) & 0x10) != 0 )
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + 10, 1u);
}
