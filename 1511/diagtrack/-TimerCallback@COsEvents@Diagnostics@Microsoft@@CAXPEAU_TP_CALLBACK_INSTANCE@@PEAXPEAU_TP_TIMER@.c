/*
 * XREFs of ?TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180085380
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x180008A8C (-UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800853D4 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?RequestStateCapture@COsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x1800CA5F8 (-RequestStateCapture@COsEvents@Diagnostics@Microsoft@@CA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::COsEvents::TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::COsEvents *a2,
        PTP_TIMER a3)
{
  __int64 v4; // [rsp+38h] [rbp-30h] BYREF

  try
  {
    if ( a3 == *((PTP_TIMER *)a2 + 1) )
    {
      Microsoft::Diagnostics::COsEvents::RequestStateCapture();
      Microsoft::Diagnostics::COsEvents::UpdateStateCaptureAbsoluteTimer(a2);
    }
    else if ( a3 == *((PTP_TIMER *)a2 + 2) )
    {
      Microsoft::Diagnostics::COsEvents::PerformAbnormalShutdownCheck();
    }
  }
  catch ( ... )
  {
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A834, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&v4);
    }
  }
}
