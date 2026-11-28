/*
 * XREFs of ?TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180037750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180035478 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x180037560 (-RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ.c)
 *     ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037808 (-UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::OsEvents *a2,
        PTP_TIMER a3)
{
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // [rsp+38h] [rbp-30h] BYREF

  try
  {
    if ( a3 == *((PTP_TIMER *)a2 + 1) )
    {
      Microsoft::Diagnostics::OsEvents::RequestStateCapture();
      Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(a2);
    }
    else if ( a3 == *((PTP_TIMER *)a2 + 2) )
    {
      Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck();
    }
  }
  catch ( ... )
  {
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD67F, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)&v6);
    }
  }
}
