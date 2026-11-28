/*
 * XREFs of ?TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18006BFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006BFFC (-UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18006C360 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?RequestStateCapture@COsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x1800EB9F0 (-RequestStateCapture@COsEvents@Diagnostics@Microsoft@@CA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::COsEvents::TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::COsEvents *a2,
        PTP_TIMER a3)
{
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // [rsp+38h] [rbp-30h] BYREF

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
    if ( (unsigned int)hProvider > 2 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9CB0, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)&v6);
    }
  }
}
