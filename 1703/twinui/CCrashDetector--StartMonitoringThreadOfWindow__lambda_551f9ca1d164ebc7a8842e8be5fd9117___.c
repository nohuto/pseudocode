/*
 * XREFs of CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x180406290
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804075A0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___(
        CCrashDetector *hwndMonitor,
        FlowUIBase::InitializeUI::__l11::<lambda_551f9ca1d164ebc7a8842e8be5fd9117> *fn,
        CCrashDetector::CHandler_vtbl **a3)
{
  CCrashDetector::CHandler *v6; // rax

  v6 = (CCrashDetector::CHandler *)operator new(0x10uLL, &std::nothrow);
  if ( v6 )
  {
    v6->__vftable = (CCrashDetector::CHandler_vtbl *)CCrashDetector::CLambdaHandler__lambda_551f9ca1d164ebc7a8842e8be5fd9117___::_vftable_;
    v6[1].__vftable = *a3;
  }
  return CCrashDetector::_StartMonitoringThreadOfWindow(hwndMonitor, (HWND)fn, v6);
}
