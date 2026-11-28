/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180164478
 * Callers:
 *     ?StopActivity@ViewEvent@CUITelemetry@@MEAAXXZ @ 0x1800074B0 (-StopActivity@ViewEvent@CUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@WindowReadyForPresentation@CUITelemetry@@MEAAXXZ @ 0x1800076C0 (-StopActivity@WindowReadyForPresentation@CUITelemetry@@MEAAXXZ.c)
 *     ?GetDesktopBrokerProcessHandle@ComponentUIPlugin@@UEAAJPEAPEAX@Z @ 0x1800118A0 (-GetDesktopBrokerProcessHandle@ComponentUIPlugin@@UEAAJPEAPEAX@Z.c)
 *     ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x18002DA10 (-StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ.c)
 *     ?GetHostViewInstanceId@ComponentUIPlugin@@UEAAJIPEAI@Z @ 0x18007B370 (-GetHostViewInstanceId@ComponentUIPlugin@@UEAAJIPEAI@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800CC110 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x1800CCB10 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x180164360 (-Invoke@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ?GetTrayRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x180233370 (-GetTrayRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180243540 (-OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _lambda_05d91f74b5ede77de7d082105d7f406a_::operator() @ 0x18025EA40 (_lambda_05d91f74b5ede77de7d082105d7f406a_--operator().c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1802626D4 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     _lambda_50480b72107e79803bd9de45e538a971_::operator() @ 0x18029ADA0 (_lambda_50480b72107e79803bd9de45e538a971_--operator().c)
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x1802D6F8C (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUICh.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1802D8FA4 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 *     _lambda_b30f0579e5b43121a5bf9f77321b7b37_::operator() @ 0x180317DD4 (_lambda_b30f0579e5b43121a5bf9f77321b7b37_--operator().c)
 *     ?_WaitForWindowReadyForPresentation@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180339430 (-_WaitForWindowReadyForPresentation@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18007BFB4 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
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
