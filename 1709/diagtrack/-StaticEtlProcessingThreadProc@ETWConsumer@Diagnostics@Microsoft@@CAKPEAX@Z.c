/*
 * XREFs of ?StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180127200
 * Callers:
 *     <none>
 * Callees:
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180122294 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016550C (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::StaticEtlProcessingThreadProc(
        Microsoft::Diagnostics::ETWConsumer *a1,
        unsigned int a2,
        bool a3)
{
  unsigned int v4; // ebx
  __int64 result; // rax

  v4 = Microsoft::Diagnostics::ETWConsumer::EtlProcessingThreadProc(a1, a2, a3);
  Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(xmmword_18026EB38);
  result = v4;
  *(_BYTE *)(xmmword_18026EAA8 + 256) = 1;
  *((_BYTE *)a1 + 640) = 0;
  return result;
}
