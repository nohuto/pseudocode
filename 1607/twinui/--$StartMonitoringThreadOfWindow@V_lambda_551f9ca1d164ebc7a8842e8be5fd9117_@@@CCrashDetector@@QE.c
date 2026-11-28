/*
 * XREFs of ??$StartMonitoringThreadOfWindow@V_lambda_551f9ca1d164ebc7a8842e8be5fd9117_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_551f9ca1d164ebc7a8842e8be5fd9117_@@@Z @ 0x1804EF14C
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804F0580 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCrashDetector::StartMonitoringThreadOfWindow<_lambda_551f9ca1d164ebc7a8842e8be5fd9117_>(
        char *pv,
        HWND hWnd,
        _QWORD *a3)
{
  struct CCrashDetector::CHandler *v6; // rax

  v6 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *(_QWORD *)v6 = &CCrashDetector::CLambdaHandler<_lambda_551f9ca1d164ebc7a8842e8be5fd9117_>::`vftable';
    *((_QWORD *)v6 + 1) = *a3;
  }
  return CCrashDetector::_StartMonitoringThreadOfWindow(pv, hWnd, v6);
}
