/*
 * XREFs of ?ReportUploadEvent@StateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x1800E133C
 * Callers:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800408E0 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800DAA88 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::ReportUploadEvent(
        Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        int a3)
{
  __int64 v5; // rax
  float v6; // xmm1_4
  char v7; // r9

  if ( (unsigned int)a3 <= 1
    || (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 136LL))(a2) )
  {
    v5 = 16LL;
  }
  else
  {
    v5 = 18LL;
  }
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)((char *)this + v5), 1u);
  v6 = FLOAT_1_0;
  if ( v7 )
    v6 = 1.0 / (float)a3;
  *((float *)this + 3) = v6 + *((float *)this + 3);
}
