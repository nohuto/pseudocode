/*
 * XREFs of ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x18019F55C
 * Callers:
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180127670 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PEAX@Z @ 0x1801A0C54 (-ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PE.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ @ 0x18018C158 (-StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ.c)
 *     ?GetModuleInformationFromAddress@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1801A0300 (-GetModuleInformationFromAddress@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 */

void __fastcall wil::details::StagingFailureInformation::StagingFailureInformation(
        wil::details::StagingFailureInformation *this,
        const wil::FailureInfo *info,
        const wil::DiagnosticsInfo *diagnostics,
        void *a4)
{
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r9
  void *callerReturnAddress; // rcx
  const wchar_t *pszMessage; // r9

  memset_0(this, 0, 0x68uLL);
  this->hr = info->hr;
  this->lineNumber = info->uLineNumber;
  this->file = info->pszFile;
  if ( wil::details::GetModuleInformationFromAddress(0LL, 0LL, this->m_processName, v7) )
    this->process = this->m_processName;
  callerReturnAddress = info->callerReturnAddress;
  this->modulePath = info->pszModule;
  if ( wil::details::GetModuleInformationFromAddress(
         callerReturnAddress,
         &this->callerReturnAddressOffset,
         this->m_callerModule,
         v8) )
  {
    this->callerModule = this->m_callerModule;
  }
  pszMessage = info->pszMessage;
  if ( pszMessage && *pszMessage )
  {
    wil::details::StringCchPrintfA(this->m_message, 0x60uLL, "%ws");
    this->message = this->m_message;
  }
  this->originLineNumber = diagnostics->line;
  this->originFile = diagnostics->file;
  if ( wil::details::g_pfnGetModuleName )
    this->originModule = wil::details::g_pfnGetModuleName();
  if ( wil::details::GetModuleInformationFromAddress(
         diagnostics->returnAddress,
         &this->originCallerReturnAddressOffset,
         this->m_originCallerModule,
         (unsigned __int64)pszMessage) )
  {
    this->originCallerModule = this->m_originCallerModule;
  }
  this->originName = diagnostics->name;
}
