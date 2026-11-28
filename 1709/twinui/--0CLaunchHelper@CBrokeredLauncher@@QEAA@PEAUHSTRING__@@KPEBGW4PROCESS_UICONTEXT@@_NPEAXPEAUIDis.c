/*
 * XREFs of ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@333PEAUHWND__@@@Z @ 0x1801A06F0
 * Callers:
 *     _lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator() @ 0x1801A1CEC (_lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator().c)
 *     _lambda_05e79d7f12573bc3daeb05cdbb7663a4_::operator() @ 0x1801A20EC (_lambda_05e79d7f12573bc3daeb05cdbb7663a4_--operator().c)
 *     _lambda_30e42324c814e2e1385d83f1852056a1_::operator() @ 0x1801A23DC (_lambda_30e42324c814e2e1385d83f1852056a1_--operator().c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator() @ 0x1801A25E4 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator().c)
 *     _lambda_73e619abd3ea6bf9c419d8bc954d0f15_::operator() @ 0x1801A2A68 (_lambda_73e619abd3ea6bf9c419d8bc954d0f15_--operator().c)
 *     _lambda_d838e472a86289f86eb0de5f3333b8bf_::operator() @ 0x1801A2D54 (_lambda_d838e472a86289f86eb0de5f3333b8bf_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        CBrokeredLauncher::CLaunchHelper *this,
        HSTRING__ *correlationId,
        unsigned int processId,
        const wchar_t *pszAppId,
        PROCESS_UICONTEXT callerUIContext,
        bool fCallerHasIntranetCapability,
        void *hCallerToken,
        IDisableWindow *pDisableWindow,
        Windows::System::ILauncherOptions *pOptions,
        Windows::System::IFolderLauncherOptions *pFolderOptions,
        bool callerUsesCoreWindow,
        bool isCallerLowIL,
        bool fSuppressForegroundPolicyCheck)
{
  this->_pDisableWindow = pDisableWindow;
  this->_correlationId = correlationId;
  this->_processId = processId;
  this->_pszAppId = pszAppId;
  this->_pOptions.ptr_ = pOptions;
  if ( pOptions )
    pOptions->AddRef(pOptions);
  this->_callerWindow = 0LL;
  this->_pFolderOptions = pFolderOptions;
  this->_hCallerToken = hCallerToken;
  this->_callerUIContext = callerUIContext;
  this->_spFallbackUri.ptr_ = 0LL;
  *(_WORD *)&this->_fDisplayApplicationPicker = 0;
  this->_avspSource = AVSP_DEFAULT;
  this->_fCallerHasIntranetCapability = fCallerHasIntranetCapability;
  this->_callerUsesCoreWindow = callerUsesCoreWindow;
  this->_isCallerLowIL = isCallerLowIL;
  this->_fSuppressForegroundPolicyCheck = fSuppressForegroundPolicyCheck;
}
