/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018D274
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180010E2C (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     _lambda_00be1f95221eb842538ce67e0fb4e246_::operator() @ 0x1800117C0 (_lambda_00be1f95221eb842538ce67e0fb4e246_--operator().c)
 *     ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x18004EC30 (-StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x18018D1D0 (-Invoke@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ?GetTrayRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x180250220 (-GetTrayRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180262E00 (-OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _lambda_0de923447574f31e3bedcd2b86fea3f8_::operator() @ 0x1802C52AC (_lambda_0de923447574f31e3bedcd2b86fea3f8_--operator().c)
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x180302B6C (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUICh.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x180304B38 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 *     _lambda_c85cd24ea563450abcd8c9b052d659e7_::operator() @ 0x18034562C (_lambda_c85cd24ea563450abcd8c9b052d659e7_--operator().c)
 *     ?_WaitForWindowReadyForPresentation@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180366F5C (-_WaitForWindowReadyForPresentation@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180429954 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     _lambda_b779afd378c092c5f4a266c8bd9e00ae_::operator() @ 0x1804CE470 (_lambda_b779afd378c092c5f4a266c8bd9e00ae_--operator().c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180049930 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        unsigned int hr)
{
  void *returnAddress; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(callerReturnAddress, lineNumber, fileName, 0LL, 0LL, returnAddress, Log, hr);
  return hr;
}
