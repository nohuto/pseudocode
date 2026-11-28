/*
 * XREFs of CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___ @ 0x18039AAEC
 * Callers:
 *     ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x18039C880 (-SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___(
        CCrashDetector *hwndMonitor,
        HWND__ *fn,
        CCrashDetector::CHandler_vtbl **a3)
{
  CCrashDetector::CHandler *v6; // rax
  CCrashDetector::CHandler *v7; // r8

  v6 = (CCrashDetector::CHandler *)operator new(0x10uLL, &std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6->__vftable = (CCrashDetector::CHandler_vtbl *)CCrashDetector::CLambdaHandler__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___::_vftable_;
    v6[1].__vftable = *a3;
  }
  else
  {
    v7 = 0LL;
  }
  return CCrashDetector::_StartMonitoringThreadOfWindow(hwndMonitor, fn, v7);
}
