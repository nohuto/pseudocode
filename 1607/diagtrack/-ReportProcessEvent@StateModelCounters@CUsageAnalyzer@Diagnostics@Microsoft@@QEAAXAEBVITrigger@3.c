/*
 * XREFs of ?ReportProcessEvent@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@34@K@Z @ 0x180091E3C
 * Callers:
 *     ?ReportScenarioProcessEvent@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITrigger@23@K@Z @ 0x1800920D0 (-ReportScenarioProcessEvent@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITrigger@2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::ReportProcessEvent(
        Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *this,
        const struct ITrigger *a2,
        int a3)
{
  unsigned int v6; // r9d
  float v7; // xmm1_4
  unsigned int v8; // eax
  int v9; // ecx

  v6 = *(_DWORD *)this + 1;
  if ( v6 < *(_DWORD *)this )
    v6 = -1;
  *(_DWORD *)this = v6;
  if ( !((unsigned __int8 (__fastcall *)(const struct ITrigger *))a2->lpVtbl->put_ExecutionTimeLimit)(a2) )
  {
    v7 = FLOAT_1_0;
    if ( (unsigned int)a3 >= 2 )
      v7 = 1.0 / (float)a3;
    *((float *)this + 2) = v7 + *((float *)this + 2);
  }
  if ( (BYTE4(a2[4].lpVtbl) & 0x10) != 0 )
  {
    v8 = *((_DWORD *)this + 1);
    v9 = v8 + 1;
    if ( v8 + 1 < v8 )
      v9 = -1;
    *((_DWORD *)this + 1) = v9;
  }
}
