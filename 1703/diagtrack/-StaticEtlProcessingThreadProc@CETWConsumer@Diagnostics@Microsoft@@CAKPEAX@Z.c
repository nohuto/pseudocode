/*
 * XREFs of ?StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180077590
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027F28 (-ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180042424 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StaticEtlProcessingThreadProc(
        Microsoft::Diagnostics::CETWConsumer *a1)
{
  unsigned int v2; // ebx
  __int64 result; // rax

  v2 = Microsoft::Diagnostics::CETWConsumer::EtlProcessingThreadProc(a1);
  Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState(xmmword_18024C568);
  result = v2;
  *(_BYTE *)(xmmword_18024C4D8 + 256) = 1;
  *((_BYTE *)a1 + 440) = 0;
  return result;
}
