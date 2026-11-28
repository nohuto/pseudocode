/*
 * XREFs of ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x180471190
 * Callers:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800A5974 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$ReportFailure@AEAJAEAPEBGAEAIAEAPEA_KAEAPEA_KAEB_N@CCriticalFailureTelemetry@@SAXAEAJAEAPEBGAEAIAEAPEA_K3AEB_N@Z @ 0x180471004 (--$ReportFailure@AEAJAEAPEBGAEAIAEAPEA_KAEAPEA_KAEB_N@CCriticalFailureTelemetry@@SAXAEAJAEAPEBGA.c)
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x1804713C0 (-_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z.c)
 *     ?_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z @ 0x180471578 (-_RaiseFailFastException@CCriticalFailureHandler@@AEBAXJPEA_K0@Z.c)
 *     ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z @ 0x180471670 (-_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CCriticalFailureHandler::HandleFailure(
        CCriticalFailureHandler *this,
        HRESULT *phr,
        wchar_t *pszSourceFile,
        unsigned int iSourceLine,
        unsigned __int64 *pArg1)
{
  unsigned __int64 *v8; // r14
  bool v9; // bl
  CCriticalFailureHandler *v10; // rcx
  CCriticalFailureHandler *v11; // rcx
  unsigned __int64 *pArg2; // [rsp+30h] [rbp-38h] BYREF
  CCriticalFailureHandler *fMatchesPreviousFailure; // [rsp+70h] [rbp+8h] OVERLAPPED BYREF
  wchar_t *v14; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+20h] BYREF

  v15 = iSourceLine;
  v14 = pszSourceFile;
  fMatchesPreviousFailure = this;
  pArg2 = 0LL;
  if ( CRVPrivate::cfhImmersiveShellStartup._pfnPreFailureCallback )
    CRVPrivate::cfhImmersiveShellStartup._pfnPreFailureCallback(*phr, pszSourceFile, iSourceLine);
  v8 = pArg1;
  v9 = CCriticalFailureHandler::_MatchesPreviousFailure(this, *phr, pszSourceFile, iSourceLine, pArg1, 0LL);
  LOBYTE(fMatchesPreviousFailure) = v9;
  CCriticalFailureTelemetry::ReportFailure<long &,unsigned short const * &,unsigned int &,unsigned __int64 * &,unsigned __int64 * &,bool const &>(
    phr,
    (const wchar_t **)&v14,
    &v15,
    &pArg1,
    &pArg2,
    (bool *)&fMatchesPreviousFailure);
  if ( !v9 || IsDebuggerPresent() )
  {
    CCriticalFailureHandler::_RecordFailure(v10, *phr, pszSourceFile, iSourceLine, v8, 0LL);
    CCriticalFailureHandler::_RaiseFailFastException(v11, *phr, v8, 0LL);
  }
  else if ( CRVPrivate::cfhImmersiveShellStartup._pfnRepeatFailureCallback )
  {
    CRVPrivate::cfhImmersiveShellStartup._pfnRepeatFailureCallback(*phr, pszSourceFile, iSourceLine);
  }
  *phr = -2144862209;
}
