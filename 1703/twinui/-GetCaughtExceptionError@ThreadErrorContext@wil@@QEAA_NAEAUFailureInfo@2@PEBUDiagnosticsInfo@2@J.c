/*
 * XREFs of ?GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J@Z @ 0x1801A00F0
 * Callers:
 *     ?ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PEAX@Z @ 0x1801A0C54 (-ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PE.c)
 * Callees:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1801A011C (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 */

bool __fastcall wil::ThreadErrorContext::GetCaughtExceptionError(
        wil::ThreadErrorContext *this,
        wil::FailureInfo *info,
        const wil::DiagnosticsInfo *diagnostics)
{
  HRESULT v4; // [rsp+20h] [rbp-18h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  return this->m_data
      && wil::details_abi::ThreadLocalData::GetCaughtExceptionError(
           this->m_data,
           info,
           this->m_sequenceIdStart,
           diagnostics,
           v4,
           retaddr);
}
