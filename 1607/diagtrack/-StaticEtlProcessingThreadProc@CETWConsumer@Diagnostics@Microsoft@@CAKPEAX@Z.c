/*
 * XREFs of ?StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18004FFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180023330 (-ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180027754 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StaticEtlProcessingThreadProc(
        Microsoft::Diagnostics::CETWConsumer *a1,
        unsigned int a2,
        bool a3)
{
  unsigned int v4; // ebx
  __int64 result; // rax

  v4 = Microsoft::Diagnostics::CETWConsumer::EtlProcessingThreadProc(a1, a2, a3);
  Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState(*(&xmmword_1801CF040 + 1));
  result = v4;
  *((_BYTE *)a1 + 112) = 0;
  return result;
}
