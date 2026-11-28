/*
 * XREFs of ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x180168C48
 * Callers:
 *     ?ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801682F0 (-ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18015F520 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportUploadEvent(
        Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // r9
  int v5; // r11d
  float v6; // xmm1_4
  char v7; // r10

  v3 = 16LL;
  if ( a3 > 1 && (*((_BYTE *)a2 + 325) & 0x10) == 0 )
    v3 = 18LL;
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)((char *)this + v3), 1u);
  v6 = FLOAT_1_0;
  if ( v7 )
    v6 = 1.0 / (float)v5;
  *(float *)(v4 + 12) = v6 + *(float *)(v4 + 12);
}
