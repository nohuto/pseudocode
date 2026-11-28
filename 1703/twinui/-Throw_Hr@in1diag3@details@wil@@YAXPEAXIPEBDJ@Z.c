/*
 * XREFs of ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801D78C0
 * Callers:
 *     ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1801D6440 (-Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?ValidateScheme@@YAXPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801FD2EC (-ValidateScheme@@YAXPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802D0D48 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802D1064 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1803042E0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180049930 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::in1diag3::Throw_Hr(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        HRESULT hr)
{
  void *returnAddress; // [rsp+48h] [rbp+0h]

  if ( wil::details::g_pfnOriginateCallback )
    wil::details::g_pfnOriginateCallback(Exception, hr);
  wil::details::ReportFailure_Hr(callerReturnAddress, lineNumber, fileName, 0LL, 0LL, returnAddress, Exception, hr);
}
