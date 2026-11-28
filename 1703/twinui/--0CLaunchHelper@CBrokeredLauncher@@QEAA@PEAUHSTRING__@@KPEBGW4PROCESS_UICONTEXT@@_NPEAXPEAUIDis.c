/*
 * XREFs of ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33@Z @ 0x1801C2C48
 * Callers:
 *     _lambda_122af858cc2621823f08b8bdcc255416_::operator() @ 0x1801C4150 (_lambda_122af858cc2621823f08b8bdcc255416_--operator().c)
 *     _lambda_1cee751240d47cf64d575ab2c44c9828_::operator() @ 0x1801C452C (_lambda_1cee751240d47cf64d575ab2c44c9828_--operator().c)
 *     _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::operator() @ 0x1801C4990 (_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--operator().c)
 *     _lambda_728d5297bcc969e7d53bc56e0e6c11ce_::operator() @ 0x1801C4B10 (_lambda_728d5297bcc969e7d53bc56e0e6c11ce_--operator().c)
 *     _lambda_74260a41db067705653f506b2f99db63_::operator() @ 0x1801C4DAC (_lambda_74260a41db067705653f506b2f99db63_--operator().c)
 *     _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::operator() @ 0x1801C4F18 (_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
        bool fIsCallerAppContainer,
        bool fSuppressForegroundPolicyCheck)
{
  this->_pDisableWindow = pDisableWindow;
  this->_correlationId = correlationId;
  this->_processId = processId;
  this->_pszAppId = pszAppId;
  this->_pOptions.ptr_ = pOptions;
  if ( pOptions )
    pOptions->AddRef(pOptions);
  this->_pFolderOptions = pFolderOptions;
  this->_hCallerToken = hCallerToken;
  this->_callerUIContext = callerUIContext;
  this->_spFallbackUri.ptr_ = 0LL;
  *(_WORD *)&this->_fDisplayApplicationPicker = 0;
  this->_avspSource = AVSP_DEFAULT;
  this->_fCallerHasIntranetCapability = fCallerHasIntranetCapability;
  this->_fIsCallerAppContainer = fIsCallerAppContainer;
  this->_fSuppressForegroundPolicyCheck = fSuppressForegroundPolicyCheck;
}
